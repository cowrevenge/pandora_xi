/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291200 */
#define XI_TYPED
#include "sqrdCamera_Apply_10291200.h"
#include "SqgxContext_SetPerspective_10283c30.h"

void sqrdCamera_Apply(struct o_10291200_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = param_1->f_1c;
    t2 = param_1->f_18;
    t3 = param_1->f_14;
    SqgxContext_SetPerspective(xi_as_f32((uint32_t)t3), xi_as_f32((uint32_t)t2), xi_as_f32((uint32_t)t1), pnx_callee_st, &pnx_callee_top, 0x27fu);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdCamera_Apply(a0, a1, a2, a3) sqrdCamera_Apply((struct o_10291200_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
