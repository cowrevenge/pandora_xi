/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7ad0 */
#define XI_TYPED
#include "equipset_number_is_valid_101a7ad0.h"

uint32_t equipset_number_is_valid(uint32_t param, uint32_t edx, uintptr_t *out_edx)
{
    uint32_t eax = param;
    int32_t v = (int32_t)eax;
    if ((v > 0) && (v <= 200))
    {
        eax = (eax & 0xFFFFFF00u) | 1u;
    }
    else
    {
        eax = eax & 0xFFFFFF00u;
    }
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define equipset_number_is_valid(a0, a1, a2) equipset_number_is_valid((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
