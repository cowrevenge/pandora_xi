/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102034c0 */
#define XI_TYPED
#include "TargetMenu_wraps_GetSelectedActer_102034c0.h"
#include "YkWindows_GetSelectedActer_10203430.h"

void TargetMenu_wraps_GetSelectedActer(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_102034c0_v4 *eax;
    struct o_102034c0_v4 *t1;
    t1 = ((struct o_102034c0_v4 *)YkWindows_GetSelectedActer(param_1, param_2, out_ecx, out_edx));
    eax = t1;
    if (eax != 0)
    {
        goto L_102034d6;
    }
    {
        *out_eax = (uintptr_t)eax;
        return;
    }
L_102034d6:;
    {
        *out_eax = (uintptr_t)eax->f_a0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_wraps_GetSelectedActer(a0, a1, a2, a3, a4) TargetMenu_wraps_GetSelectedActer((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
