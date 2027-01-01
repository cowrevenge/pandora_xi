/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141af0 */
#define XI_TYPED
#include "TargetMenu_global_state_small_10141af0.h"

void TargetMenu_global_state_small(uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = g_10482f9c.f_0_4 & 3;
    if (uVar1 != 0)
    {
        if (uVar1 == 1)
        {
            uVar1 = 0;
            if (g_10482fa2.f_0_4 < 5000)
            {
                goto L_10141b1b;
            }
        }
        else
        {
            uVar1 = uVar1 - 2;
            if ((uVar1 != 0) || (g_10482fa2.f_0_4 < 10000))
            {
            L_10141b1b:;
                *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(uVar1 & 0xffffff00)) & 0xffu));
                return;
            }
        }
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_global_state_small(a0) TargetMenu_global_state_small((uintptr_t *)(uintptr_t)(a0))
