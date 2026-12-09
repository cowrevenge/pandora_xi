/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026be32.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_queue_advance_head_1026be32.h"

void nt_queue_advance_head(uint32_t arg1, uint32_t arg2)
{
uint32_t loc_8;
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(t1));
    if (t1 != 0u)
    {
        loc_8 = t1;
        xi_st32(XI_PTR(unsigned char *, loc_8) + (20), (uint32_t)(arg2));
    }
    return;
}
