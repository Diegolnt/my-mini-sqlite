#include <stdio.h>
#include "../src/storage/config.h"  // ← Desde test/ hacia src/storage/

int main() {
    printf("PAGE_SIZE: %d bytes\n", PAGE_SIZE);
    printf("MAX_PAGES: %d\n", MAX_PAGES);
    printf("Setup correcto!\n");
    return 0;
}
