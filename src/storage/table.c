#include <stdlib.h>
#include "table.h"
#include "row.h"

Table *table_open(const char *path){
	Table *table = malloc(sizeof(Table));

	Pager *pager = pager_open(path);
	table->pager = pager;
	table->total_num_rows = (((pager->file_size) / PAGE_SIZE)*ROW_MAX_PER_PAGE);

	return table;
}

void table_close(Table *table){
	pager_flush(table -> pager);
	
	free(table -> pager);
	free(table);
}
