#ifndef PAGE_H
#define PAGE_H

#include <stdint.h>

#include "config.h"


typedef struct {	
	char data[PAGE_SIZE];
	uint32_t page_number;
	uint8_t is_dirty;
} Page; // Should Sum up to 

void page_init(Page *page, uint32_t page_number);
void page_zero(Page *page);

#endif
