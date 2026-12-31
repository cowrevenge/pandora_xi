/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_small_d_1026f5e0.h"

uint32_t Mdl_global_state_small_d(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xb8u))) + (32));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xb8u));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
        eax = t2;
        edx = t1;
    }
    *out_edx = edx;
    return eax;
}
