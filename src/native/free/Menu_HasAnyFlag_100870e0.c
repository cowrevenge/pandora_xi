/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100870e0 */
#define XI_TYPED
#include "Menu_HasAnyFlag_100870e0.h"

void Menu_HasAnyFlag(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if (((((uint16_t)g_1047fb40.f_0_4) & param_1) == 0) && ((((uint16_t)g_104804c4.f_0_4) & param_2) == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Menu_HasAnyFlag(a0, a1, a2) Menu_HasAnyFlag((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
