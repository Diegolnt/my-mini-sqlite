#ifndef PAGER_H
#define PAGER_H

#include <stdint.h>

#include "config.h"
#include "page.h"

typedef struct {
	int fd;
	uint32_t file_size;
	Page *pages[MAX_PAGES];
	uint32_t used_pages;
} Pager;

Pager *pager_open(const char *path);
Page *pager_get_page(Pager *page, uint32_t page_number);
void pager_flush(Pager *pager);


#endif
