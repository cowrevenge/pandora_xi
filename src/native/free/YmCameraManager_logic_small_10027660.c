/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027660 */
#define XI_TYPED
#include "YmCameraManager_logic_small_10027660.h"
#include "vec3_float_math_small_n_100275a0.h"

void YmCameraManager_logic_small(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_2;
    *out_ecx = param_1;
    (XI_AT(-12) vec3_float_math_small_n((*out_ecx), (*out_eax), pnx_callee_st, &pnx_callee_top, 0u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_logic_small(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmCameraManager_logic_small((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
