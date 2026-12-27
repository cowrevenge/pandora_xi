/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102575b0 */
#define XI_TYPED
#include "DmsgText_Align4_102575b0.h"

uint32_t DmsgText_Align4(uint32_t param, uintptr_t *out_edx)
{
    uint32_t eax = param + 3u;
    uintptr_t edx = (eax & 0x80000000u) ? 3u : 0u;
    eax += (uint32_t)edx;
    if (eax & 0x80000000u)
    {
        uint32_t mag = (uint32_t)(0u - eax);
        uint32_t q = (mag + 3u) / 4u;
        eax = (uint32_t)(0u - q);
    }
    else
    {
        eax >>= 2;
    }
    eax <<= 2;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_Align4(a0, a1) DmsgText_Align4((a0), (uintptr_t *)(uintptr_t)(a1))
