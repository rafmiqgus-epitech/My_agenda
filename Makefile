##
## EPITECH PROJECT, 2026
## agenda
## File description:
## project Makefile
##

NAME = my_agenda
CC = clang
CFLAGS = -Wall -Wextra -Iinclude -g3
LDFLAGS =

SRCS_DIR = src
SRCS =	$(SRCS_DIR)/main.c \
		$(SRCS_DIR)/agenda.c \
		$(SRCS_DIR)/event.c \
		$(SRCS_DIR)/shell.c \
		$(SRCS_DIR)/exec.c \
		$(SRCS_DIR)/commands/exit.c

BUILD_DIR = build
OBJS_DIR = $(BUILD_DIR)/obj
DEPS_DIR = $(BUILD_DIR)/dep
BIN_DIR = $(BUILD_DIR)/bin
TARGET = $(BIN_DIR)/$(NAME)
OBJS = $(SRCS:$(SRCS_DIR)/%.c=$(OBJS_DIR)/%.o)
DEPS = $(SRCS:$(SRCS_DIR)/%.c=$(DEPS_DIR)/%.d)

all: $(NAME)

$(NAME): $(TARGET)
	ln -sf $(TARGET) $(NAME)

$(TARGET): $(OBJS)
	@mkdir -p $(BIN_DIR)
	$(CC) -o $(TARGET) $(OBJS) $(LDFLAGS)

$(OBJS_DIR)/%.o: $(SRCS_DIR)/%.c include/*.h
	@mkdir -p $(dir $@)
	@mkdir -p $(dir $(DEPS_DIR)/$*.d)
	$(CC) $(CFLAGS) -MMD -MP -MF $(DEPS_DIR)/$*.d -MT $@ -c $< -o $@

clean:
	rm -rf $(BUILD_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

tests_run: all
	$(MAKE) -C tests re
	./tests/$(NAME)_tests

compdb:
	@mkdir -p $(BUILD_DIR)
	bear --output $(BUILD_DIR)/compile_commands.json -- $(MAKE) -B $(OBJS)

recompdb: fclean compdb all

-include $(DEPS)

.PHONY: all clean fclean re tests_run compdb recompdb
