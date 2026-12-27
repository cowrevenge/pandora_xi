/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102254b0 */
#define XI_TYPED
#include "KaMenuAbility_global_state_small_102254b0.h"

uintptr_t KaMenuAbility_global_state_small(struct o_10101360_v20 *param, uintptr_t *out_edx)
{
    g_10667168 = param->f_4;
    uint16_t w = (uint16_t)param->f_8;
    *out_edx = (((uint32_t)(*out_edx)) & 0xFFFF0000u) | ((uint32_t)w);
    g_1066716c.f_0_2 = (uint16_t)w;
    return (uintptr_t)param;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbility_global_state_small(a0, a1) ((uint32_t)(uintptr_t)KaMenuAbility_global_state_small((struct o_10101360_v20 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
