/*
** EPITECH PROJECT, 2026
** tictactoe
** File description:
** struct
*/

#ifndef STRUCT_H_
    #define STRUCT_H_

typedef struct tic {
    char player_un;
    char player_de;
    unsigned grid_size;
} tic_t;

int parsing(int ac, char **av, tic_t *tic);
char **do_da_grid(tic_t *tic);

#endif /* struct_h_ */
