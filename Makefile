CC = gcc
CFLAGS = -Wall -Wextra -std=c11

TARGET = sort
SRC = main.c \
			bubble_sort.c \
			select_sort.c \
			insertion_sort.c \
			random_values.c \
			show_values.c 

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)
