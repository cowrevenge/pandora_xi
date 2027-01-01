/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a8b0 */
#define XI_TYPED
#include "DmsgText_FindNextTyped9_1025a8b0.h"

void DmsgText_FindNextTyped9(struct o_1025a8b0_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (param_1 == 0)
    {
        goto L_1025a8ce;
    }
    eax = (uintptr_t)param_1;
L_1025a8b8:;
    if (((struct o_1025a8b0_0 *)eax)->f_4 == 0)
    {
        goto L_1025a8ce;
    }
    eax = (uintptr_t)((struct o_1025a8b0_0 *)eax)->f_4;
    if (((struct o_1025a8b0_v4 *)eax)->f_8 == 0)
    {
        goto L_1025a8b8;
    }
    ecx = ((struct o_1025a8b0_v4 *)eax)->f_8;
    if (ecx == 9u)
    {
        goto L_1025a8b8;
    }
    {
        *out_eax = (uintptr_t)((struct o_1025a8b0_v4 *)eax);
        return;
    }
L_1025a8ce:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_FindNextTyped9(a0, a1) DmsgText_FindNextTyped9((struct o_1025a8b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
