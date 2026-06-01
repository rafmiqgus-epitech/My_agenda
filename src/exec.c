/*
** EPITECH PROJECT, 2026
** exec.c
** File description:
** File for managing command execution 
*/

#include "exec.h"
#include "shell.h"

const command_t G_COMMANDS[] = {
    {NULL, NULL}
};

shell_status_t exec_command(shell_t *shell)
{
    (void)shell;
    return SHELL_EXIT;
}
