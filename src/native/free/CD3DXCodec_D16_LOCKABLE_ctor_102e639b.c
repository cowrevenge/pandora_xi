/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e639b */
#define XI_TYPED
#include "CD3DXCodec_D16_LOCKABLE_ctor_102e639b.h"
#include "CD3DXCodec_ctor_102e2047.h"

void CD3DXCodec_D16_LOCKABLE_ctor(struct o_102e53e6_0 *param_1, struct o_102e53e6_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    (XI_AT(-20) CD3DXCodec_ctor((struct o_102e2047_0 *)param_1, (struct o_102e2047_1 *)param_2, 1, 1, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, 0x10, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx));
    param_1->f_0 = (struct o_10025260_v42 *)c_10346360;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_D16_LOCKABLE_ctor(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXCodec_D16_LOCKABLE_ctor((struct o_102e53e6_0 *)(uintptr_t)(a0), (struct o_102e53e6_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
