CC = gcc
CFLAGS = -Wall -Wextra -Werror -lm -fsanitize=leak
BUILD_DIR = ../build
C_LANG = clang-format -i *.c *.h
ADD = git add .
TIME = $(shell date)
COMMIT = git commit -m "Commiting at $(TIME)"
PUSH = git push origin develop

all:
	@echo "===============Building in process==============="
	$(CC) $(CFLAGS) calculate.c draw.c stack.c parse.c graph.c -o $(BUILD_DIR)/graph
	@echo "===========Building has been completed==========="

clean: 
	rm $(BUILD_DIR)/graph
	@echo "Everything has been wiped out"

rebuild:
	clean all
	@echo "Rebuilding process has finished"

git: 
	$(C_LANG)
	$(ADD)
	$(COMMIT)
	$(PUSH)
	@echo "Current push occured at $(TIME)"

.PHONY: all clean rebuild 