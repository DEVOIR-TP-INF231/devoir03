# === Variables ===
CC = gcc
CFLAGS = -Wall -Wextra -std=c11
OBJ = main.o operation.o ppm.o
TARGET = image_tool

# === Règle principale ===
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

# === Compilation des fichiers .o ===
main.o: main.c operation.h ppm.h
	$(CC) $(CFLAGS) -c main.c

operation.o: operation.c operation.h ppm.h
	$(CC) $(CFLAGS) -c operation.c

ppm.o: ppm.c ppm.h
	$(CC) $(CFLAGS) -c ppm.c

# === Nettoyage ===

clean:
	rm -f *.o $(TARGET)

# === Exécution rapide ===
run: $(TARGET)
	./$(TARGET)
