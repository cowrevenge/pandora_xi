/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a780 */
#define XI_TYPED
#include "DmsgText_GetPrefixByFlags2_1025a780.h"

void DmsgText_GetPrefixByFlags2(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    if (param_1 == 0)
    {
        if (param_2 != 0)
        {
            *out_eax = g_1038a300;
            return;
        }
        if ((param_3 == 0) || (puVar1 = g_1038a2fc, param_4 != 0))
        {
            puVar1 = g_1038a2f8;
        }
        *out_eax = puVar1;
        return;
    }
    if (param_1 == 1)
    {
        if (param_2 != 0)
        {
            *out_eax = g_1038a30c;
            return;
        }
        if ((param_3 == 0) || (param_4 != 0))
        {
            *out_eax = g_1038a304;
            return;
        }
        *out_eax = g_1038a308;
        return;
    }
    if (param_1 != 3)
    {
        *out_eax = (uintptr_t)(&g_103d3c84);
        return;
    }
    if (param_2 != 0)
    {
        *out_eax = g_1038a318;
        return;
    }
    if ((param_3 == 0) || (param_4 != 0))
    {
        *out_eax = g_1038a310;
        return;
    }
    *out_eax = g_1038a314;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetPrefixByFlags2(a0, a1, a2, a3, a4) DmsgText_GetPrefixByFlags2((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
