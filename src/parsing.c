/*
** EPITECH PROJECT, 2026
** zgf
** File description:
** gz
*/

#include "struct.h"
#include <stdlib.h>
#include <string.h>
static int dash(int i, char **av, tic_t *tic)
{
    if (strcmp(av[i], "-p1") == 0) {
        if (av[i + 1] == NULL || strlen(av[i + 1]) != 1)
            return 1;
        tic->player_un = av[i + 1][0];
    }
    if (strcmp(av[i], "-p2") == 0) {
        if (av[i + 1] == NULL || strlen(av[i + 1]) != 1)
            return 1;
        tic->player_de = av[i + 1][0];
    }
    if (strcmp(av[i], "-s") == 0) {
        if (av[i + 1] == NULL || atoi(av[i + 1]) < 3)
            return 1;
        tic->grid_size = atoi(av[i + 1]);
    }
    return 0;
}

int parsing(int ac, char **av, tic_t *tic)
{
    if (ac < 1) {
        return 0;
    }
    for (int i = 1; av[i]; i++) {
      if (dash(i, av, tic) == 1)
          return 84;
    }
    return 0;
}
