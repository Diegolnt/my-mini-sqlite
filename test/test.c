#include <stdio.h>
#include "config.h"  // ← Desde test/ hacia src/storage/
#include "page.h"
#include "pager.h"
#include "row.h"

int main() {
	// Test n1 create row with data (serialize row)
	Pager *pager = pager_open("test.db");
	Page *page = pager_get_page(pager, 0);
	Row r1 = {2, "Primer registro de prueba"};
	serialize_row(&r1, page -> data + PAGE_HEADER_SIZE);
	page->is_dirty = 1;
	pager_flush(pager);

	// Test n2 extract row with data (deserialize row)
	Row r2;
	deserealize_row(&r2, page -> data + PAGE_HEADER_SIZE);
	printf("ID: %d, Data: %s\n", r2.id, r2.value);

	// Test n3 page header write
	PageHeader header = {PAGE_TYPE_INTERNAL, 100, 0, 0, 0};
	page_header_write(&header, page -> data);

	// Test n4 page header read
	PageHeader header2;
	page_header_read(&header2, page -> data);
	printf("Result page_header_read(): %d, %d, %d, %d, %d", header2.page_type, header2.cell_content_offset, header2.num_cells, header2.first_freeblock, header2.fragmented_bytes);


	return 0;
}

