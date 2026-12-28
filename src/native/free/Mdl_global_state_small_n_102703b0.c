/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102703b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_small_n_102703b0.h"

uint32_t Mdl_global_state_small_n(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax = in_eax;
    uint32_t t1;
    uint32_t t2;

    if (arg2 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0x88u));
        t2 = (XI_GLOBAL(uint32_t, 0x1099aed0u));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
        eax = t2;
    }
    *out_edx = arg2;
    return (uint32_t)(eax);
}
