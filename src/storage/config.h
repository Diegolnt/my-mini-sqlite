#ifndef CONFIG_H // Include guard: evitar que se incluya dos veces
#define CONFIG_H

#define PAGE_SIZE 		4096
#define MAX_PAGES 		100
#define PAGE_HEADER_SIZE  	8

// PagHeader offsets - need to update if theres any change in PageHeader defnition
#define OFFSET_PAGE_TYPE        0
#define OFFSET_NUM_CELLS        sizeof(PageType)  // This could vary depending on OS because of enum
#define OFFSET_CELL_CONTENT     OFFSET_NUM_CELLS + sizeof(uint16_t) // This one and so on, do not vary
#define OFFSET_FIRST_FREEBLOCK  OFFSET_CELL_CONTENT + sizeof(uint16_t)
#define OFFSET_FRAGMENTED_BYTES OFFSET_FIRST_FREEBLOCK + sizeof(uint16_t)

#endif

