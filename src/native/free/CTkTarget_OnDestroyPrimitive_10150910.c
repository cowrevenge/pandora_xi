/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150910 */
#define XI_TYPED
#include "CTkTarget_OnDestroyPrimitive_10150910.h"

void CTkTarget_OnDestroyPrimitive(struct o_10150910_0 *param_1)
{
    param_1->f_8->f_30 = (uint8_t)(param_1->f_8->f_30 | 4);
    param_1->f_65 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_OnDestroyPrimitive(a0) CTkTarget_OnDestroyPrimitive((struct o_10150910_0 *)(uintptr_t)(a0))
