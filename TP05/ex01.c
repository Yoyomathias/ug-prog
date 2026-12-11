int ft_recursive_factorial(int nbre)
{
    int i = nbre;
    int recursive = 1;

    if (nbre < 0)
        return 0;

    if (nbre <= 1)
        return 1;

    if (i > 1)
        recursive = ft_recursive_factorial(i - 1);
    return recursive * i;
}
