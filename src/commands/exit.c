/*
** EPITECH PROJECT, 2026
** exit.c
** File description:
** shell exit command
*/

#include "shell.h"

shell_status_t handle_exit(__attribute__((unused)) agenda_t *agenda,
    __attribute__((unused)) char **args)
{
    return SHELL_EXIT;
}
