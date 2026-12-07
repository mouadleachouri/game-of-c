SRC_FILES := $(wildcard src/*.c)
OBJ_FILES := $(patsubst src/%.c, build/%.o, $(SRC_FILES))

bin/main : $(OBJ_FILES)
	gcc $^ -o $@

build/main.o : src/main.c $(wildcard include/*.h)
	gcc -Wall -c $< -o $@

build/%.o : src/%.c include/%.h
	gcc -Wall -c $< -o $@

clean :
	rm -rf $(OBJ_FILES) bin/main