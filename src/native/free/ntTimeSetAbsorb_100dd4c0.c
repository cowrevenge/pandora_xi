/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd4c0 */
#define XI_TYPED
#include "ntTimeSetAbsorb_100dd4c0.h"

uint32_t ntTimeSetAbsorb(uintptr_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (((int32_t)arg2) <= 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        eax = 0u;
        ecx = 0u;
    L_100dd4d2:;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)arg2))
        {
            eax = eax + (*(uint8_t *)(arg1 + ecx));
            ecx = (uint32_t)ecx + 1u;
            goto L_100dd4d2;
        }
        eax = eax + (*(uint8_t *)(arg1 + ecx));
        edx = *(uint8_t *)(arg1 + ecx);
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeSetAbsorb(a0, a1, a2, a3) ntTimeSetAbsorb((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
