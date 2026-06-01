/*
** EPITECH PROJECT, 2026
** exec.h
** File description:
** Header file for command execution managing
*/

#ifndef EXEC_H_
    #define EXEC_H_

    #include "agenda.h"
#include <stdbool.h>

typedef struct {
    char *name;
    bool (*handler)(agenda_t *agenda, char **args);
} command_t;

const command_t G_COMMANDS[] = {
    {NULL, NULL}
};

#endif // !EXEC_H_
