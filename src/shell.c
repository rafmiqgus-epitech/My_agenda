/*
** EPITECH PROJECT, 2026
** shell.c
** File description:
** Source file for managing shell
*/

#include "shell.h"
#include "agenda.h"

bool init_shell(shell_t *shell, agenda_t *agenda)
{
    if (shell == NULL || agenda == NULL)
        return false;
    shell->running = true;
    shell->line = NULL;
    shell->agenda = agenda;
    shell->nread = 0;
    shell->len = 0;
    return true;
}
