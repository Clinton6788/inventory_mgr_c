#ifndef HELPERS_H
#define HELPERS_H

#include "types.h"

/// @brief Returns a full InvItem with created ID if not supplied. May contain NULL Ptrs.
/// @param id - If NULL, creates and assigns ID
/// @param qty - Quantity of Item
/// @param price - Price of Item
/// @param name - Name of Item (Max 40 Char)
/// @return - InvItem Struct. 
InvItem create_inv_item(
    unsigned int *id,
    unsigned int *qty,
    float *price,
    char *name[40]
);

#endif