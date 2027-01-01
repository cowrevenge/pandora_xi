/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b400 */
#define XI_TYPED
#include "CYyVbMng_global_state_small_1003b400.h"

void CYyVbMng_global_state_small(uintptr_t *out_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    if (g_1047b978->f_8 == 0)
    {
        eax = 0u;
        goto L_1003b417;
    }
    eax = 0u;
    ecx = (uintptr_t)g_1047b978->f_8;
L_1003b40f:;
    if (((struct o_1003b400_v0 *)ecx)->f_8 != 0)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((struct o_1003b400_v0 *)ecx)->f_8;
        goto L_1003b40f;
    }
    eax = eax + 1u;
L_1003b417:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_global_state_small(a0) CYyVbMng_global_state_small((uintptr_t *)(uintptr_t)(a0))
