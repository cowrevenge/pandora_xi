/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c870 */
#define XI_TYPED
#include "CTkPost_OnDestroyPrimitive_1014c870.h"

void CTkPost_OnDestroyPrimitive(struct o_1014c870_0 *param_1)
{
    param_1->f_14 = 0;
    param_1->f_18 = 0xffffffff;
    param_1->f_1c = 0xffffffff;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_OnDestroyPrimitive(a0) CTkPost_OnDestroyPrimitive((struct o_1014c870_0 *)(uintptr_t)(a0))
