/*
** EPITECH PROJECT, 2026
** event.h
** File description:
** Header file for event structure managing
*/

#ifndef EVENT_H_
    #define EVENT_H_

    #include <time.h>
    #include <stddef.h>

typedef struct event_s {
    char *title;
    time_t start;
    time_t end;
    struct event_s *next;
} event_t;

#endif // !EVENT_H_
