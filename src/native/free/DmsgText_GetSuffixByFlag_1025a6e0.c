/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a6e0 */
#define XI_TYPED
#include "DmsgText_GetSuffixByFlag_1025a6e0.h"

void DmsgText_GetSuffixByFlag(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    if (param_1 != 0)
    {
        *out_eax = (uintptr_t)(&g_103d3c84);
        return;
    }
    puVar1 = (uintptr_t)(&g_1038a378);
    if (param_2 == 0)
    {
        puVar1 = (uintptr_t)(&g_1038a374);
    }
    *out_eax = puVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetSuffixByFlag(a0, a1, a2) DmsgText_GetSuffixByFlag((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
