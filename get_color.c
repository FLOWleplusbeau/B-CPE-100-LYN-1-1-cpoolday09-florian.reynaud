/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday09-florian.reynaud
** File description:
** get_color
*/
#include "include/my.h"

int get_color(unsigned char red, unsigned char green, unsigned char blue)
{
    return (red << 16) | (green << 8) | blue;
}
