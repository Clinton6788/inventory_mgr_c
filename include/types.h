#ifndef TYPES_H
#define TYPES_H

#include <stdbool.h>

typedef struct {
    unsigned int id;
    unsigned int qty;
    float price;
    char name[40];
} InvItem;

typedef struct {
    InvItem* items;
    size_t count;
    size_t capacity;
} Inventory;

typedef enum {
    ADD_ITEM,
    VIEW_INV,
    FIND_ID,
    UPDATE_ITEM,
    REMOVE_ITEM,
    EXIT
} ESelection;

typedef struct{
    ESelection selection;
    InvItem item_fields;
} UserInput;

typedef struct{
    bool is_success;
    InvItem inv_item;
} UserOutput;

#endif