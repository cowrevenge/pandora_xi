/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163e60 */
#define XI_TYPED
#include "CIwPatchSub1_OnInitialUpdatePrimitive_10163e60.h"

uint32_t CIwPatchSub1_OnInitialUpdatePrimitive(struct o_10163e60_0 *param_1, uint32_t in_eax)
{
    uintptr_t reg_edx = 0u;
    struct o_10163e60_v2 *t1;
    param_1->f_8->f_85 = (uint8_t)0u;
    t1 = param_1->f_8;
    t1->f_86 = (uint8_t)0u;
    param_1->f_8->f_84 = (uint8_t)0u;
    reg_edx = (uintptr_t)t1;
    return in_eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub1_OnInitialUpdatePrimitive(a0, a1) CIwPatchSub1_OnInitialUpdatePrimitive((struct o_10163e60_0 *)(uintptr_t)(a0), (a1))
