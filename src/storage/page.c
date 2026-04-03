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

void page_header_write(PageHeader *header, void *dest){
	memcpy(dest + OFFSET_PAGE_TYPE, &header->page_type, sizeof(header->page_type));
	memcpy(dest + OFFSET_NUM_CELLS, &header->num_cells, sizeof(header->num_cells));
	memcpy(dest + OFFSET_CELL_CONTENT,&header->cell_content_offset, sizeof(header->cell_content_offset));
	memcpy(dest + OFFSET_FIRST_FREEBLOCK,&header->first_freeblock, sizeof(header->first_freeblock));
	memcpy(dest + OFFSET_FRAGMENTED_BYTES, &header->fragmented_bytes, sizeof(header->fragmented_bytes));
}

void page_header_read(PageHeader *header, void *src){
	memcpy(&header->page_type, src + OFFSET_PAGE_TYPE, sizeof(header->page_type));
	memcpy(&header->num_cells, src + OFFSET_NUM_CELLS, sizeof(header->num_cells));
	memcpy(&header->cell_content_offset, src + OFFSET_CELL_CONTENT, sizeof(header->cell_content_offset));
	memcpy(&header->first_freeblock, src + OFFSET_FIRST_FREEBLOCK, sizeof(header->first_freeblock));
	memcpy(&header->fragmented_bytes, src + OFFSET_FRAGMENTED_BYTES, sizeof(header->fragmented_bytes));
}

