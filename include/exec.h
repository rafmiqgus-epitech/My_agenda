/*
** EPITECH PROJECT, 2026
** exec.h
** File description:
** Header file for command execution managing
*/

#ifndef EXEC_H_
    #define EXEC_H_

    #include <stdbool.h>

    #include "agenda.h"
    #include "shell.h"

typedef struct {
    char *name;
    bool (*handler)(agenda_t *agenda, char **args);
} command_t;

extern const command_t G_COMMANDS[];

shell_status_t exec_command(shell_t *shell);

#endif // !EXEC_H_
