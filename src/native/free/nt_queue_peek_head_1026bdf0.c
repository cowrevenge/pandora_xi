/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026bdf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_queue_peek_head_1026bdf0.h"

void nt_queue_peek_head(uint32_t arg1)
{
uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(t2));
    if (t2 != 0u)
    {
        loc_c = t1;
        loc_8 = t2;
        xi_st32(XI_PTR(unsigned char *, loc_8) + (20), (uint32_t)(loc_c));
    }
    return;
}
