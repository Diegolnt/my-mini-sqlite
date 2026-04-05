#ifndef TABLE_H
#define TABLE_H

#include "pager.h"

typedef struct {
	Pager *pager;
	uint16_t total_num_rows;
} Table;

Table *table_open(const char *path);
void table_close(Table *table);

#endif
