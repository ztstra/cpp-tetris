#include "colors.h"

const Color darkGrey = {227, 211, 228, 255};
const Color green = {85, 214, 190, 255};
const Color red = {164, 14, 76, 255};
const Color pink = {254, 74, 73, 255};
const Color yellow = {249, 200, 14, 255};
const Color purple = {94, 35, 157, 255};
const Color cyan = {79, 31, 255, 255};
const Color blue = {64, 86, 244, 255};

std::vector<Color> GetCellColors()
{
    return {darkGrey, green, red, pink, yellow, purple, cyan, blue};
}