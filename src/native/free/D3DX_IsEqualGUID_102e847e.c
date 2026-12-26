/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e847e */
#define XI_TYPED
#include "D3DX_IsEqualGUID_102e847e.h"

uint32_t D3DX_IsEqualGUID(uintptr_t src, uintptr_t dst, uint32_t eax, uint32_t edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uintptr_t esi = src;
    uintptr_t edi = dst;
    uint32_t ecx = 4u;
    uint32_t zf = 1u;
    while (ecx != 0u)
    {
        uint32_t a = *((uint32_t *)esi);
        uint32_t b = *((uint32_t *)edi);
        uint32_t r = (uint32_t)(a - b);
        zf = (r == 0u) ? 1u : 0u;
        esi += 4u;
        edi += 4u;
        ecx--;
        if (zf == 0u)
        {
            break;
        }
    }
    *out_edx = *out_edx;
    *out_ecx = ecx;
    return zf ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_IsEqualGUID(a0, a1, a2, a3, a4, a5) D3DX_IsEqualGUID((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5))
