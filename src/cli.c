#include "types.h"
#include <stdio.h>
#include <time.h>
#include <stdint.h>

/**
 * @brief Prints selection menu to console.
 */
void print_menu(void){
    printf("\n======= INVENTORY MANAGER =======\n");
    printf("%d. Add Item\n", ADD_ITEM);
    printf("%d. View Inventory\n", VIEW_INV);
    printf("%d. Find by ID\n", FIND_ID);
    printf("%d. Update Item\n", UPDATE_ITEM);
    printf("%d. Remove Item\n", REMOVE_ITEM);
    printf("%d. Exit\n", EXIT);
}

