/*
** EPITECH PROJECT, 2026
** agenda.h
** File description:
** Main header file for custom Agenda
*/

#ifndef SHELL_H_
    #define SHELL_H_
#define PROMPT "> "

    #include <sys/types.h>
    #include <stdbool.h>

    #include "agenda.h"

typedef enum {
    SHELL_CONTINUE,
    SHELL_EXIT
} shell_status_t;

typedef struct {
    char *line;
    agenda_t *agenda;
    ssize_t nread;
    size_t len;
} shell_t;

bool init_shell(shell_t *shell, agenda_t *agenda);
void cleanup_shell(shell_t *shell);

#endif // !SHELL_H_
