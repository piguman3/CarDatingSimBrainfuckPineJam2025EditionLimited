CC = ../brainfuckOS/c2bf/c2bf.native
CPP = cpp
PROCESSED = preprocessed.c

PROJECT_SOURCE_FILES ?= game.c

RESULTS = $(patsubst %.c, out/%.bf, $(PROJECT_SOURCE_FILES))

out/%.bf: %.c
    # Call preprocessor because c2bf doesn't have one
	$(CPP) $< -o $(PROCESSED) -P
	$(CC) -o $@ $(PROCESSED)

all: $(RESULTS)

clean:
	rm $(PROCESSED)
	rm $(RESULTS)

