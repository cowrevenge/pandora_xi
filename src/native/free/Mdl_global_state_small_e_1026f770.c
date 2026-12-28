/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_small_e_1026f770.h"

uint32_t Mdl_global_state_small_e(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = in_eax;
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
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0x9cu));
        t2 = (XI_GLOBAL(uint32_t, 0x1099aedcu));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
