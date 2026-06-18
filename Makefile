CC      = gcc
CFLAGS  = -Wall -Wextra -std=c99
TARGET  = bibliotheque
SRCS    = main.c livre.c sauvegardelivre.c emprunt_rendre.c
OBJS    = $(SRCS:.c=.o)

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c livre.h
	$(CC) $(CFLAGS) -c $<

run: $(TARGET)
	./$(TARGET).exe

clean:
	rm -f $(OBJS) $(TARGET).exe $(TARGET)
