/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a5a0 */
#define XI_TYPED
#include "DmsgText_IsTypeTwoZero_1025a5a0.h"

void DmsgText_IsTypeTwoZero(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if ((param_1 == 1) || (param_1 != 2))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(param_2 == 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_IsTypeTwoZero(a0, a1, a2) DmsgText_IsTypeTwoZero((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
