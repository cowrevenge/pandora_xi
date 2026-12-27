/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177030 */
#define XI_TYPED
#include "YmResource_fn_10177030_10177030.h"
#include "VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource_10181ba0.h"

void YmResource_fn_10177030(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_10631f24;
    ((XI_AT(-8) VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10177030(a0, a1, a2, a3, a4) (XI_SP(a2) YmResource_fn_10177030((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
