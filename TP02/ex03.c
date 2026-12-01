
#include <stdio.h>
int  ft_cumulative(int number){
    int result = 0;
    int calc = 0;
    while (result < number){
        result += 1;
        calc += result;
        }
    return calc;
    }