CC = gcc
CFLAGS = -Wall -Wextra -Werror -pedantic

TARGET = countchr_test

SRCS = countchr.c main.c testlib.c
OBJS = $(SRCS:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJS) 
	$(CC) $(CFLAGS) $(OBJS) -o $(TARGET)

%.o: %.c 
	$(CC) $(CFLAGS) -c $< -o $@

run: $(TARGET) 
	./$(TARGET)

clean: 
	rm -f $(OBJS) $(TARGET)

re: 
	clean all

.PHONY: all run clean re
