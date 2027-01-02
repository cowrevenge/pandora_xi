/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c870 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_OnDestroyPrimitive_1014c870.h"

uint32_t CTkPost_OnDestroyPrimitive(struct o_1014c870_0 *param_1)
{
    uint32_t reg_edx = 0u;
    param_1->a_0[0].f_14_4 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0xffffffffu;
    param_1->a_0[0].f_1c_4 = 0xffffffffu;
    param_1->a_0[0].f_20_4 = 0u;
    param_1->a_0[0].f_24_4 = 0u;
    reg_edx = 0xffffffffu;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_OnDestroyPrimitive(a0) CTkPost_OnDestroyPrimitive((struct o_1014c870_0 *)(uintptr_t)(a0))
