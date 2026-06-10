/*
** EPITECH PROJECT, 2026
** ti
** File description:
** ctac
*/

#include "struct.h"
#include <stdlib.h>

static int do_side(int *line, int *curr, char **gridrr, int size)
{
    gridrr[*line][*curr] = '|';
    (*curr)++;
    for (; *curr < size; (*curr)++)
        gridrr[*line][*curr] = ' ';
    gridrr[*line][*curr] = '|';
    if (gridrr[line + 1] != NULL)
        (*line)++;
    (*curr) = 0;
    return 0;
}

static int do_topbot(int *line, int *curr, char **gridrr, int size)
{
    gridrr[*line][*curr] = '+';
    (*curr)++  ;
    for (; *curr < size; (*curr)++)
        gridrr[*line][*curr] = '-';
    gridrr[*line][*curr] = '+';
    if (gridrr[line + 1] != NULL)
        (*line)++;
    (*curr) = 0;    
    return 0;
}

char **do_da_grid(tic_t *tic)
{
    char **gridrr = (char **)malloc(sizeof(char **) * (tic->grid_size + 2));
    int curr = 0;
    int line = 0;
    for (int i = 0; gridrr[i]; i++)
        gridrr[i] = (char *)malloc(sizeof(char *) * (tic->grid_size + 2));
    do_topbot(&line, &curr, gridrr, tic->grid_size);
    for (unsigned i = 0; i < tic->grid_size; i++)
        do_side(&line, &curr, gridrr, tic->grid_size);
    do_topbot(&line, &curr, gridrr, tic->grid_size);
    return gridrr;
}
