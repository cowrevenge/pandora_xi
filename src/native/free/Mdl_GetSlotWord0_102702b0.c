/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102702b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_GetSlotWord0_102702b0.h"

uint32_t Mdl_GetSlotWord0(uint32_t param_1, uint32_t param_2, uint32_t in_eax)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (param_2 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, param_1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u))));
        t2 = (XI_GLOBAL(uint32_t, 0x1099aed0u));
        xi_st32(XI_PTR(unsigned char *, param_2), (uint32_t)(t1));
        eax = t2;
    }
    return eax;
}
