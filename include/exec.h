/*
** EPITECH PROJECT, 2026
** exec.h
** File description:
** Header file for command execution managing
*/

#ifndef EXEC_H_
    #define EXEC_H_

    #include "agenda.h"
    #include "shell.h"

typedef struct {
    char *name;
    shell_status_t (*handler)(agenda_t *agenda, char **args);
} command_t;

extern const command_t G_COMMANDS[];

shell_status_t exec_command(shell_t *shell);

shell_status_t handle_exit(__attribute__((unused)) agenda_t *agenda,
    __attribute__((unused)) char **args);

#endif // !EXEC_H_
