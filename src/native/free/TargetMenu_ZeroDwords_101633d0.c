/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101633d0 */
#define XI_TYPED
#include "TargetMenu_ZeroDwords_101633d0.h"

void TargetMenu_ZeroDwords(struct o_1000d950_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = in_ecx;
    *out_eax = 0u;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ZeroDwords(a0, a1, a2, a3) TargetMenu_ZeroDwords((struct o_1000d950_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
