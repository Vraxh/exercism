#include "resistor_color.h"



uint16_t color_code(resistor_band_t color)
{
    // uint16_t num = color;
    return (uint16_t)color;

}

const resistor_band_t* colors(void)
{
    static const resistor_band_t list[10] = {
    BLACK,   // 0
    BROWN,   // 1
    RED,     // 2
    ORANGE,  // 3
    YELLOW,  // 4
    GREEN,   // 5
    BLUE,    // 6
    VIOLET,  // 7
    GREY,    // 8
    WHITE    // 9
    };
    return list;

}
