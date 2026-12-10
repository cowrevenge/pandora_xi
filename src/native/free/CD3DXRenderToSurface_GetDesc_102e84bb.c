/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e84bb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToSurface_GetDesc_102e84bb.h"

uint32_t CD3DXRenderToSurface_GetDesc(uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    if (arg2 != 0u)
    {
        esi = arg1 + 0xcu;
        edi = arg2;
        ecx = 5u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        eax = 0u;
    }
    else
    {
        eax = 0x8876086cu;
    }
    return eax;
    return eax;
}
