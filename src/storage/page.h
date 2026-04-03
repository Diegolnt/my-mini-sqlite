#ifndef PAGE_H
#define PAGE_H

#include <stdint.h>
#include <string.h>

#include "config.h"

typedef enum {
	PAGE_TYPE_LEAF = 1,
	PAGE_TYPE_INTERNAL = 2 
} PageType;

typedef struct {
	PageType page_type;
	uint16_t num_cells;
	uint16_t cell_content_offset;
	uint16_t first_freeblock; // Reserved for later (DELETE)
	uint8_t  fragmented_bytes; // Reserved for later (DELETE)
} PageHeader;

typedef struct {	
	char data[PAGE_SIZE];
	uint32_t page_number;
	uint8_t is_dirty;
} Page; // Should Sum up to 

void page_init(Page *page, uint32_t page_number);
void page_zero(Page *page);
void page_header_write(PageHeader *header, void *dest);
void page_header_read(PageHeader *header, void *src);
#endif
