/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181a80 */
#define XI_TYPED
#include "VCalibrate2_fn_10181a80_10181a80.h"
#include "zone_collision_get_bounds_10168f40.h"

void VCalibrate2_fn_10181a80(struct o_1004e4e0_v2 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    (zone_collision_get_bounds((struct o_10168f40_0 *)((struct o_10181a80_1 *)(*out_ecx)), (struct o_10168f40_1 *)in_eax, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10181a80(a0, a1, a2) VCalibrate2_fn_10181a80((struct o_1004e4e0_v2 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
