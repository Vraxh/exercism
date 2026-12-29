#include "difference_of_squares.h"

unsigned int sum_of_squares(unsigned int number)
{
    unsigned int aux = 0;
    unsigned int sqr = 0;
    for (unsigned int i = 1; i <= number; i++)
    {
        sqr = (i * i);
        aux = aux + sqr; 
    }
    return aux;

}
unsigned int square_of_sum(unsigned int number)
{
    unsigned int aux = 0;
    unsigned int sqr = 0;
    for (unsigned int i = 1; i <= number; i++)
    {
        aux = aux + i;
    }

    sqr = (aux * aux);
    return sqr;

}
unsigned int difference_of_squares(unsigned int number)
{
    unsigned int aux = square_of_sum(number) - sum_of_squares(number); 
    return aux; 

}
