CC = gcc
MAIN = main.c
OUTPUT = dev_version
NAME = knight
SRCS = main.c $(wildcard src/*.c) $(wildcard src/**/*.c) $(wildcard src/**/**/*.c)

build:
	$(CC) $(SRCS) -o $(OUTPUT)
	clear
	./$(OUTPUT)

production_delete:
	$(CC) $(SRCS) -o $(NAME)
	sudo rm -rf /usr/bin/knight 
	sudo mv $(NAME) /usr/bin/

production:
	$(CC) $(SRCS) -o $(NAME)
	sudo mv $(NAME) /usr/bin/

clear:
	rm -rf ./$(OUTPUT)
