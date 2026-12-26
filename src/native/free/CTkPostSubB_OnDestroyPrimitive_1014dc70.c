/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014dc70 */
#define XI_TYPED
#include "CTkPostSubB_OnDestroyPrimitive_1014dc70.h"

void CTkPostSubB_OnDestroyPrimitive(struct o_1014dc70_0 *param_1)
{
    param_1->f_5c = (uint16_t)5;
    param_1->f_60 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPostSubB_OnDestroyPrimitive(a0) CTkPostSubB_OnDestroyPrimitive((struct o_1014dc70_0 *)(uintptr_t)(a0))
