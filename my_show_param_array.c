/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday09-florian.reynaud
** File description:
** my_show_param_array
*/
#include "include/my.h"
#include <stdlib.h>

int my_show_param_array(struct info_param const *par)
{
    for (int i = 0; par[i].str != NULL; i++){
        my_put_nbr(par[i].length);
        my_putchar('\n');
        my_putstr(par[i].str);
        my_putchar('\n');
        my_putstr(par[i].copy);
        my_putchar('\n');
        my_show_word_array(par[i].word_array);
    }
}
