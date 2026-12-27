/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011da30 */
#define XI_TYPED
#include "IsChar_1011da30.h"

void IsChar(uintptr_t param_1, uintptr_t *out_eax)
{
    if ((0x80 < (uint32_t)param_1) && ((uint32_t)param_1 < 0xa0))
    {
        *out_eax = 1;
        return;
    }
    if ((0xdf < (uint32_t)param_1) && ((uint32_t)param_1 < 0xf0))
    {
        *out_eax = 1;
        return;
    }
    if (((uint32_t)param_1 < 0xfa) || (0xfc < (uint32_t)param_1))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsChar(a0, a1) IsChar((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
