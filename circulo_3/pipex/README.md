# pipex

Reproduce en C la tubería de la shell `< infile cmd1 | cmd2 > outfile` con `pipe`, `fork`, `dup2` y `execve`. Busca cada comando en el `PATH` del entorno.

```bash
make
./pipex infile "grep hola" "wc -l" outfile   # equivale a: < infile grep hola | wc -l > outfile
```

## El bug del descriptor reutilizado

El padre cerraba `fds[1]` antes de crear el segundo hijo, así que `open(outfile)` en ese hijo recibía justo ese número de descriptor libre. El `close(fd[1])` que venía después cerraba entonces el archivo de salida y `dup2` fallaba con `EBADF`. El arreglo consiste en quitar ese `close` del segundo hijo (commit `fix: no cierra el archivo de salida…`).

Si `infile` no existe, pipex se comporta como la shell: muestra el error de `open` con el nombre del archivo, ejecuta igualmente `cmd2` y termina con su código de salida (commit `fix: ejecuta el segundo comando aunque falte el infile…`).

Limitación conocida: si no se puede abrir `outfile` (por ejemplo, por falta de permisos), el código de salida es 1, como en la shell, pero el mensaje es `dup2 failed: Bad file descriptor` en lugar del error de `open` (`Permission denied`).
