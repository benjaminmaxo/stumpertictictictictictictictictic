/*
** EPITECH PROJECT, 2026
** tictactoe
** File description:
** main
*/

#include "struct.h"
#include <stdio.h>
#include <stdlib.h>

static void struct_init(tic_t *tic)
{
    tic->grid_size = 3;
    tic->player_un = 'X';
    tic->player_de = 'O';
}

int main(int ac, char **av)
{
    tic_t tic;
    char **gride = NULL;

    struct_init(&tic);
    if (parsing(ac, av, &tic) == 84)
        return 84;
    printf("P1 = %c\nP2 = %c\nGS = %i\n", tic.player_un, tic.player_de,
           tic.grid_size);
    gride = do_da_grid(&tic);
    if (gride == NULL)
      return 84;
    
}
