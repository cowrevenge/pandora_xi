/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_global_state_small_a_10245fe0.h"

void LobbyThread_global_state_small_a(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if ((int32_t)(arg1 & 0x80000003u) >= 0)
    {
        eax = arg1 & 0x80000003u;
    }
    else
    {
        eax = ((arg1 & 0x80000003u) - 1u | 0xfffffffcu) + 1u;
    }
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10669104u))), (uint32_t)(0xffffffffu));
    if (arg2 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10669104u))), (uint32_t)(t1));
        edx = t1;
    }
    *out_edx = edx;
    return;
}
