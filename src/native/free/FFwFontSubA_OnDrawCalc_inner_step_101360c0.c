/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101360c0 */
#define XI_TYPED
#include "FFwFontSubA_OnDrawCalc_inner_step_101360c0.h"

uint32_t FFwFontSubA_OnDrawCalc_inner_step(struct o_101360c0_0 *self)
{
    uintptr_t eax;
    if (self->a_0[0].f_8 == 0)
    {
        eax = self->a_0[0].f_8;
        goto L_101360da;
    }
    if (g_10663740 == 0)
    {
        eax = g_10663740;
        goto L_101360da;
    }
    eax = g_10663740;
    if (((struct o_10130a80_v322 *)eax)->f_8 == 0)
    {
        goto L_101360da;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101360da:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_OnDrawCalc_inner_step(a0) FFwFontSubA_OnDrawCalc_inner_step((struct o_101360c0_0 *)(uintptr_t)(a0))
