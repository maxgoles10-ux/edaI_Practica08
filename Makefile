# Compilador
CC = gcc

# Bandera de compilaciom
CFLAGS = -Wall -Wextra -Iinclude

# Archivos a complicar
SRC=src/*.c main.c

# Nombre dek ejecutable
TARGET=lista_ligada

# Rgela principal para comnpilar
all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

# Regla para ejecutar
run: all
	./$(TARGET)

# Regla para borrar los archivos generados al compilar
clean:
	rm -f $(TARGET)		