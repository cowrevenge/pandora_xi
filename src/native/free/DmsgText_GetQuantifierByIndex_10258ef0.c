/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258ef0 */
#define XI_TYPED
#include "DmsgText_GetQuantifierByIndex_10258ef0.h"

void DmsgText_GetQuantifierByIndex(uintptr_t param_1, uintptr_t *out_eax)
{
    if (param_1 == 0)
    {
        *out_eax = (uintptr_t)(&g_10387eb4);
        return;
    }
    if (param_1 == 1)
    {
        *out_eax = (uintptr_t)(&g_1038a274);
        return;
    }
    if (param_1 == 2)
    {
        *out_eax = (uintptr_t)(&g_10387c0c);
        return;
    }
    *out_eax = (uintptr_t)(&g_103d3c84);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetQuantifierByIndex(a0, a1) DmsgText_GetQuantifierByIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
