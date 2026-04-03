#include <stdio.h>
#include "config.h"  // ← Desde test/ hacia src/storage/
#include "pager.h"
#include "row.h"

int main() {
	// Test n1 create row with data (serialize row)
	Pager *pager = pager_open("test.db");
	Page *page = pager_get_page(pager, 0);
	Row r1 = {2, "Primer registro de prueba"};
	serialize_row(&r1, page -> data);
	page->is_dirty = 1;
	pager_flush(pager);

	// Test n2 extract row with data (deserialize row)
	Row r2;
	deserealize_row(&r2, &page -> data);
	printf("ID: %d, Data: %s\n", r2.id, r2.value);


	return 0;
}

