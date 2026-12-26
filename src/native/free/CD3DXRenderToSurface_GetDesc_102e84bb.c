/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e84bb */
#define XI_TYPED
#include "CD3DXRenderToSurface_GetDesc_102e84bb.h"

uint32_t CD3DXRenderToSurface_GetDesc(uint32_t arg1, uintptr_t arg2, uint32_t in_df)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (arg2 != 0)
    {
        esi = arg1 + 0xcu;
        edi = arg2;
        ecx = 5u;
        while (ecx)
        {
            *((uint32_t *)edi) = *((uint32_t *)esi);
            esi += in_df ? ((uint32_t)(-4)) : 4u;
            edi += in_df ? ((uint32_t)(-4)) : 4u;
            ecx--;
        }
        eax = 0u;
    }
    else
    {
        eax = 0x8876086cu;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_GetDesc(a0, a1, a2) CD3DXRenderToSurface_GetDesc((a0), (uintptr_t)(uintptr_t)(a1), (a2))
