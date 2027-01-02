/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b1e0 */
#define XI_TYPED
#include "BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper_1015b1e0.h"

uintptr_t BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper(struct o_100fcc50_v187 *self, uint32_t param)
{
    return (uint32_t)((int32_t)((int8_t)self->a_4[(int32_t)param]));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper(a0, a1) ((uint32_t)(uintptr_t)BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper((struct o_100fcc50_v187 *)(uintptr_t)(a0), (a1)))
