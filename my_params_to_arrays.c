/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday09-florian.reynaud
** File description:
** my_params_to_arrays
*/
#include "include/my.h"
#include <stdlib.h>
#include <stdio.h>

struct info_param
{
    int length; // parameter 's length
    char *str; // parameter 's address
    char *copy; // parameter 's copy
    char **word_array; // the result of my_str_to_word_array ( str )
};

struct info_param new_param(char *str)
{
    struct info_param param;

    param.length = my_strlen(str);
    param.str = str;
    param.copy = malloc(sizeof(char) * my_strlen(str) + 1);
    param.copy = my_strcpy(param.copy, str);
    param.word_array = my_str_to_word_array(str);
    return param;
}

struct info_param *my_params_to_array(int ac, char **av)
{
    struct info_param *array;
    int i = 0;

    array = malloc(sizeof(struct info_param *) * ac + 1);
    for (i = 0; av[i] != NULL; i++){
        array[i] = new_param(av[i]);
    }
    return array;
}
