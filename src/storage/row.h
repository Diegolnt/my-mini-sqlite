#ifndef ROW_H
#define ROW_H

#include <stdint.h>
#include "config.h"

typedef struct {
	uint32_t id;
	char value[100];
} Row;

#define ROW_SIZE (sizeof(Row))
#define ROW_MAX_PER_PAGE (PAGE_SIZE / ROW_SIZE)
#define TABLE_MAX_ROWS (ROW_MAX_PER_PAGE * MAX_PAGES)

void serialize_row(Row *row, void *dest);
void deserealize_row(Row *row, void *src);

#endif
