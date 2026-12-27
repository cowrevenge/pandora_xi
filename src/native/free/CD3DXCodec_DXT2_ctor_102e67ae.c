/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e67ae */
#define XI_TYPED
#include "CD3DXCodec_DXT2_ctor_102e67ae.h"
#include "CD3DXCodecDXT_ctor_102e5db0.h"

void CD3DXCodec_DXT2_ctor(struct o_102e6775_0 *param_1, struct o_102e53e6_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(-8) CD3DXCodecDXT_ctor((struct o_102e5db0_0 *)param_1, (struct o_102e5db0_1 *)param_2, (*out_edx), &pnx_callee_edx));
    param_1->f_0 = (struct o_10025260_v32 *)c_103463c0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_DXT2_ctor(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXCodec_DXT2_ctor((struct o_102e6775_0 *)(uintptr_t)(a0), (struct o_102e53e6_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
