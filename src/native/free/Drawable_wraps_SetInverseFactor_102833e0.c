/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102833e0 */
#define XI_TYPED
#include "Drawable_wraps_SetInverseFactor_102833e0.h"
#include "SqgxContext_SetInverseFactor_10283f40.h"

void Drawable_wraps_SetInverseFactor(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    t1 = g_1099d200;
    ((struct o_1024d2e0_v104 *)t1)->f_774 = param_3;
    SqgxContext_SetInverseFactor(xi_as_f32((uint32_t)param_2), pnx_callee_st, &pnx_callee_top, 0x27fu);
    g_109a2720 = 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Drawable_wraps_SetInverseFactor(a0, a1, a2, a3, a4, a5) Drawable_wraps_SetInverseFactor((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
