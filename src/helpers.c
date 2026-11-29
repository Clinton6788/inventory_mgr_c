#include "helpers.h"
#include <time.h>
#include <stdint.h>


int64_t generate_id(void){
    struct timespec ts;

    timespec_get(&ts, TIME_UTC);
    
    return (int64_t)ts.tv_nsec;
}

InvItem create_inv_item(
    const int64_t *id,
    const unsigned int *qty,
    const float *price,
    const char *name[40]
){
    InvItem out;

    out.id = (id != NULL) ? *id : generate_id();
    out.qty = (qty != NULL) ? *qty : 0;
    out.price = (price != NULL) ? *price : 0.0;
    
    if (name != NULL)
}