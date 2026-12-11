int ft_iterative_factorial(int nbre)
{
    int result = 1;

    if (nbre < 0)
        return 0;
    while (nbre > 1)
    {
        result *= nbre;
        nbre--;
    }
    return result;
}
