/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102924b0 */
#define XI_TYPED
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"

uint32_t SqNibbleSwap_SwapNibblesXor(uintptr_t arg1, uintptr_t arg2, uint32_t in_eax, uintptr_t in_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 == 0)
    {
        eax = in_eax;
    }
    else
    {
        eax = in_eax;
        ecx = 0u;
        edx = in_edx;
    L_102924c0:;
        t1 = *(uint8_t *)(arg1 + ecx);
        t2 = g_103bb0c8;
        *(uint8_t *)(arg1 + ecx) = (uint8_t)((uint8_t)(((t1 ^ t2) >> 4u) ^ ((t1 ^ t2) << 4u)));
        if (((uint32_t)ecx + 1u) < (uint32_t)arg2)
        {
            eax = (eax & 0xffffff00u) | ((uint8_t)((t1 ^ t2) << 4u));
            ecx = (uint32_t)ecx + 1u;
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((t1 ^ t2) >> 4u) ^ ((t1 ^ t2) << 4u)));
            goto L_102924c0;
        }
        eax = (eax & 0xffffff00u) | ((uint8_t)((t1 ^ t2) << 4u));
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqNibbleSwap_SwapNibblesXor(a0, a1, a2, a3) SqNibbleSwap_SwapNibblesXor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
