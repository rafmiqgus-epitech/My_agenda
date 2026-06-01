/*
** EPITECH PROJECT, 2025
** main.c
** File description:
** main file for my_organized
*/

#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

#include "agenda.h"
#include "shell.h"
#include "exec.h"

int main(void)
{
    agenda_t agenda = {0};
    shell_t shell = {0};
    shell_status_t status = SHELL_CONTINUE;

    if (!init_agenda(&agenda) || !init_shell(&shell, &agenda))
        return EXIT_FAILURE;
    while (status == SHELL_CONTINUE) {
        printf("%s", PROMPT);
        if ((shell.nread = getline(&shell.line, &shell.len, stdin)) == -1) {
            fprintf(stderr, "Error: Couldn't retreive input.\n");
            continue;
        }
        status = exec_command(&shell);
    }
    cleanup_shell(&shell);
    return EXIT_SUCCESS;
}
