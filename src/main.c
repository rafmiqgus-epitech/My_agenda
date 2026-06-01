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

int main(void)
{
    agenda_t agenda = {0};
    shell_t shell = {0};

    if (!init_agenda(&agenda) || !init_shell(&shell, &agenda))
        return EXIT_FAILURE;
    while (shell.running) {
        printf("%s", PROMPT);
        if ((shell.nread = getline(&shell.line, &shell.len, stdin)) == -1) {
            fprintf(stderr, "Error: Couldn't retreive input.\n");
            continue;
        }
        exec_command(shell.line);
    }
    return EXIT_SUCCESS;
}
