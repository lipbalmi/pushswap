void	Err() {
	write(2, "Error\n", 6);
	return ;
}

int main(int argc, char **argv)
{
	int	a[];
	int b[];

	if (argc < 2)
		return (NULL);
	
	b = NULL;
	a = malloc((argc - 1) * sizeof(int));
	
	free(a);
