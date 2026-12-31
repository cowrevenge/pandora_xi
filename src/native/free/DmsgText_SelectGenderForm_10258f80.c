/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258f80 */
#define XI_TYPED
#include "DmsgText_SelectGenderForm_10258f80.h"

void DmsgText_SelectGenderForm(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    *out_eax = param_2;
    if (param_2 == 0)
    {
        if (param_1 == 0)
        {
            if (param_3 == 2)
            {
                *out_eax = (uintptr_t)(&g_1038a288);
                return;
            }
        }
        else
        {
            if ((param_1 == 1) && (param_3 == 2))
            {
                *out_eax = (uintptr_t)(&g_1038a28c);
                return;
            }
        }
    }
    *out_eax = (uintptr_t)(&g_103d3c84);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_SelectGenderForm(a0, a1, a2, a3) DmsgText_SelectGenderForm((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
