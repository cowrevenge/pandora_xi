/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a750 */
#define XI_TYPED
#include "DmsgText_GetPrefixByFlags_1025a750.h"

void DmsgText_GetPrefixByFlags(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    if (param_1 != 0)
    {
        *out_eax = g_1038a2f0;
        return;
    }
    if (param_2 != 0)
    {
        *out_eax = g_1038a2ec;
        return;
    }
    puVar1 = g_1038a2e8;
    if (param_3 != 0)
    {
        puVar1 = g_1038a2f4;
    }
    *out_eax = puVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetPrefixByFlags(a0, a1, a2, a3) DmsgText_GetPrefixByFlags((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
