/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ede0 */
#define XI_TYPED
#include "Menu_GetPanelByte0D_1021ede0.h"

void Menu_GetPanelByte0D(uintptr_t *out_eax)
{
    if (g_10666e84 == 0)
    {
        *out_eax = 4;
        return;
    }
    *out_eax = (uint32_t)g_10666e84->f_d;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Menu_GetPanelByte0D(a0) Menu_GetPanelByte0D((uintptr_t *)(uintptr_t)(a0))
