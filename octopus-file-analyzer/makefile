CC = gcc
CFLAGS = -Wall -Wextra

TARGET = octopus_file_analyzer

SRCS = main.c func.c cmdline_set.c
OBJS = $(SRCS:.c=.o)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f $(OBJS) $(TARGET)