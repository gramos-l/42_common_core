# pipex

Reproduce en C la tubería de la shell `< infile cmd1 | cmd2 > outfile` con `pipe`, `fork`, `dup2` y `execve`. Busca cada comando en el `PATH` del entorno.

```bash
make
./pipex infile "grep hola" "wc -l" outfile   # equivale a: < infile grep hola | wc -l > outfile
```

## El bug del descriptor reutilizado

El padre cerraba `fds[1]` antes de crear el segundo hijo, así que `open(outfile)` en ese hijo recibía justo ese número de descriptor libre. El `close(fd[1])` que venía después cerraba entonces el archivo de salida y `dup2` fallaba con `EBADF`. El arreglo consiste en quitar ese `close` del segundo hijo (commit `fix: no cierra el archivo de salida…`).

Diferencia conocida con la shell: si `infile` no existe, pipex termina con error sin ejecutar `cmd2`, mientras que la shell sí lo ejecuta.
