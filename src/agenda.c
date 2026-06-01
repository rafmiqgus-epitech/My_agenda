/*
** EPITECH PROJECT, 2026
** agenda.c
** File description:
** Source file for agenda structure managing
*/

#include <stdio.h>
#include <stdbool.h>

#include "agenda.h"

bool init_agenda(agenda_t *agenda)
{
    if (agenda == NULL) {
        fprintf(stderr, "Something went wrong...");
        return false;
    }
    agenda->events = NULL;
    agenda->count = 0;
    return true;
}
