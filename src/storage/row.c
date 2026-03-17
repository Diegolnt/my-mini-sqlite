#include "row.h"
#include <string.h>

// memcpy(destino, origen, cantidad_bytes) 

// Dinamico
void serialize_row(Row *row, void *dest){
	memcpy(dest, &row -> id, sizeof((row -> id)));
	memcpy(dest + sizeof((row -> id)), &row -> value, sizeof((row -> value))); // Esto se puede hacer gracias a gcc
}

void deserealize_row(Row *row, void *src){
	memcpy(&row -> id, src, sizeof(row -> id));
	memcpy(&row -> value, src + sizeof((row -> id)), sizeof(row -> value));
}
