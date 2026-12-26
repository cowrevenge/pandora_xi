/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163eb0 */
#define XI_TYPED
#include "CIwPatchSub2_OnInitialUpdatePrimitive_10163eb0.h"

void CIwPatchSub2_OnInitialUpdatePrimitive(struct o_10163eb0_0 *param_1)
{
    param_1->f_8->f_85 = (uint8_t)0;
    param_1->f_8->f_86 = (uint8_t)0;
    param_1->f_8->f_84 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub2_OnInitialUpdatePrimitive(a0) CIwPatchSub2_OnInitialUpdatePrimitive((struct o_10163eb0_0 *)(uintptr_t)(a0))
