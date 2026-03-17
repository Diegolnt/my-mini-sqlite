#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

#include "pager.h"
#include "config.h"
#include "page.h"


Pager *pager_open(const char *path) {
	int fd = open(path, O_RDWR | O_CREAT, 0644);

	if (fd == -1) {
		// Manejar Error
		perror("Error al abrir el archivo");
	}

	Pager *pager = malloc(sizeof(Pager));
	pager -> fd = fd;
	pager -> file_size = lseek(fd, 0, SEEK_END);
	pager -> used_pages = 0;

	for (int i = 0; i < MAX_PAGES; i++) {
		pager -> pages[i] = NULL;
	}

	return pager;
}

Page *pager_get_page(Pager *pager, uint32_t page_number) {

	
	if (pager -> pages[page_number] != NULL){
		return pager -> pages[page_number];
	} else {

		Page *page_data = malloc(sizeof(Page));
		page_init(page_data, page_number);

		lseek(pager -> fd, page_number * PAGE_SIZE, SEEK_SET);

		read(pager -> fd, page_data -> data, PAGE_SIZE);

		pager -> pages[page_number] = page_data;
	}
	
	return pager -> pages[page_number];
}

void pager_flush(Pager *pager){

	for (uint32_t i = 0; i< MAX_PAGES; i++) {
		if(pager -> pages[i] != NULL){
			if (pager -> pages[i] -> is_dirty == 1){
				lseek(pager -> fd, i * PAGE_SIZE, SEEK_SET);
				write(pager -> fd, pager -> pages[i] -> data, PAGE_SIZE);
				pager -> pages[i] -> is_dirty = 0;
			}

		}
	}
}
