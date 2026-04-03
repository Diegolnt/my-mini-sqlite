CC = gcc # Compilator
CFLAGS = -Wall -g

## Paths

SRC_PATH = src/storage/
TEST_PATH = test/
SOURCES = $(SRC_PATH)page.c $(SRC_PATH)pager.c $(SRC_PATH)row.c $(TEST_PATH)test.c
all: $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) -o test_file -I $(SRC_PATH)

clean:
	rm -f test_file
