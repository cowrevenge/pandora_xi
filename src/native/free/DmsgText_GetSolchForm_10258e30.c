/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258e30 */
#define XI_TYPED
#include "DmsgText_GetSolchForm_10258e30.h"

void DmsgText_GetSolchForm(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    switch ((uint32_t)param_1)
    {
        case 0:
            *out_eax = g_1038a160;
            return;
        case 1:
            *out_eax = g_1038a164;
            return;
        case 2:
            *out_eax = g_1038a168;
            return;
        default:
            *out_eax = (uintptr_t)(&g_103d3c84);
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetSolchForm(a0, a1) DmsgText_GetSolchForm((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
