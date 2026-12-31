/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5dd0 */
#define XI_TYPED
#include "XiTextInputContext_resetDrawPoint_101c5dd0.h"

void XiTextInputContext_resetDrawPoint(struct o_101c5dd0_0 *param_1, uintptr_t *out_eax)
{
    param_1->f_6a0 = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_resetDrawPoint(a0, a1) XiTextInputContext_resetDrawPoint((struct o_101c5dd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
