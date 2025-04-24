
/*Recorre la pila nodo por nodo desde el principio.
Libera la memoria de cada nodo (free).
Evita fugas de memoria, limpiando completamente la estructura.
Deja el puntero de la pila limpio.*/
void	free_stack(t_stack **stack)
{
	t_stack	*tmp;

	while (*stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
}


/*Recorre la pila desde el principio comparando cada nodo con el siguiente.
Comprueba si los valores están en orden ascendente.
Devuelve 1 (true) si la pila ya está ordenada.
Devuelve 0 (false) si encuentra un valor mayor que el siguiente.*/
int	is_sorted(t_stack *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}
