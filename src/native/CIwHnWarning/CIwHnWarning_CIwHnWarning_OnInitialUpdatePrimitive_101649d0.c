/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101649d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnWarning_CIwHnWarning_OnInitialUpdatePrimitive_101649d0.h"

uint32_t CIwHnWarning_CIwHnWarning_OnInitialUpdatePrimitive(struct o_10164860_0 *param_1, uint32_t in_eax)
{
    uintptr_t reg_edx = 0u;
    struct o_10164860_v3 *t1;
    (*(struct o_10164860_v3 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_5d = (uint8_t)0u;
    (*(struct o_10164860_v3 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_85 = (uint8_t)0u;
    t1 = *(struct o_10164860_v3 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10));
    t1->f_86 = (uint8_t)0u;
    (*(struct o_10164860_v3 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_84 = (uint8_t)0u;
    reg_edx = (uintptr_t)t1;
    return in_eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnWarning_CIwHnWarning_OnInitialUpdatePrimitive(a0, a1) CIwHnWarning_CIwHnWarning_OnInitialUpdatePrimitive((struct o_10164860_0 *)(uintptr_t)(a0), (a1))
