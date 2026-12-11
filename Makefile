CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = programme
SRC = src/main.c

all: $(TARGET)

$(TARGET): $(SRC) include/operations.h
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET) $(TARGET).exe