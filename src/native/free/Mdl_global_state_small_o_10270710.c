/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_small_o_10270710.h"

uint32_t Mdl_global_state_small_o(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax = in_eax;
    uint32_t t1;

    if (arg3 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x14u + xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa4u))));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
        eax = t1;
    }
    *out_edx = arg3;
    return (uint32_t)(eax);
}
