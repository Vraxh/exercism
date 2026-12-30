#include "grains.h"

uint64_t square(uint8_t index)
{
    if (index == 0 || index > 64) {
        return 0;
    }


    uint64_t num = 1;
    uint64_t squares [64] = {0};
    squares[0] = num;

    for (int i = 1; i < 64; i++)
        {
            squares[i] = num * 2;
            num = squares[i];
        }
    index -= 1;
    return squares[index];
}

uint64_t total(void)
{
    uint64_t num = 1;
    uint64_t squares [64] = {0};
    squares[0] = num;
    uint64_t total = 0;

    for (int i = 1; i < 64; i++)
    {
        squares[i] = num * 2;
        num = squares[i];
    }
    for (int i = 0; i < 64; i++)
    {
        total += squares[i];
    }


    return total;
    
}
