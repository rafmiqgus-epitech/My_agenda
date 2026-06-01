/*
** EPITECH PROJECT, 2026
** agenda.h
** File description:
** Header file for managing agenda structure
*/

#ifndef AGENDA_H_
    #define AGENDA_H_

    #include <time.h>
    #include <stddef.h>
    #include <stdbool.h>

    #include "event.h"

typedef struct {
    event_t *events;
    size_t count;
} agenda_t;

bool init_agenda(agenda_t *agenda);
void cleanup_agenda(agenda_t *agenda);

#endif // !AGENDA_H_

