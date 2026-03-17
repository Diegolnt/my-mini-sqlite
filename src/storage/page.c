#include <stdint.h>
#include <string.h>
#include "page.h"

void page_zero(Page *page){
	memset(page -> data, 0, PAGE_SIZE);
}

void page_init(Page *page, uint32_t page_number){
	page -> page_number = page_number;
	page -> is_dirty = 0;
	page_zero(page);
}


