int ft_fibonacci(int index)
{
    int nombre_un;
    int nombre_deux;

    if (index < 0)
        return -1;
    else if (index == 0)
        return 0;
    else if (index == 1)
        return 1;

    nombre_un = ft_fibonacci(index - 1);
    nombre_deux = ft_fibonacci(index - 2);

    return nombre_un + nombre_deux;
}
