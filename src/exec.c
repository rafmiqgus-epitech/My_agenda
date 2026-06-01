/*
** EPITECH PROJECT, 2026
** exec.c
** File description:
** File for managing command execution 
*/

#include <stdlib.h>
#include <string.h>
#include <stdio.h>

#include "exec.h"
#include "shell.h"

const command_t G_COMMANDS[] = {
    {"exit", &handle_exit},
    {NULL, NULL}
};

static size_t count_tokens(const char *str)
{
    size_t count = 0;
    char *dup = strdup(str);
    char *token = strtok(dup, " \t\n");

    while (token != NULL) {
        count++;
        token = strtok(NULL, " \t\n");
    }
    free(dup);
    return count;
}

static char **split_line(const char *line)
{
    size_t count = count_tokens(line);
    char **args = malloc(sizeof(char *) * (count + 1));
    char *dup = NULL;
    char *token = NULL;

    if (args == NULL)
        return NULL;
    args[0] = NULL;
    if (count == 0)
        return args;
    dup = strdup(line);
    if (dup == NULL)
        return NULL;
    token = strtok(dup, " \t\n");
    for (size_t i = 0; token != NULL; i++) {
        args[i] = strdup(token);
        token = strtok(NULL, " \t\n");
    }
    args[count] = NULL;
    free(dup);
    return args;
}

static void free_args(char **args)
{
    for (size_t i = 0; args[i] != NULL; i++)
        free(args[i]);
    free(args);
}

shell_status_t exec_command(shell_t *shell)
{
    char **args = NULL;
    shell_status_t status = SHELL_CONTINUE;

    if (shell == NULL)
        return SHELL_EXIT;
    args = split_line(shell->line);
    if (args == NULL) {
        fprintf(stderr, "Error: failed to allocate memory.\n");
        return SHELL_EXIT;
    }
    if (args[0] == NULL) {
        free(args);
        return SHELL_CONTINUE;
    }
    for (size_t i = 0; G_COMMANDS[i].name != NULL; ++i) {
        if (strcmp(args[0], G_COMMANDS[i].name) == 0) {
            status = G_COMMANDS[i].handler(shell->agenda, args + 1);
            free_args(args);
            return status;
        }
    }
    fprintf(stderr, "%s: command not found.\n", args[0]);
    free_args(args);
    return SHELL_CONTINUE;
}
