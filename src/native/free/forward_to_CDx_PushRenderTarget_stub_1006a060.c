/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a060 */
#define XI_TYPED
#include "forward_to_CDx_PushRenderTarget_stub_1006a060.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"

uintptr_t forward_to_CDx_PushRenderTarget_stub(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x8, uintptr_t arg_0xc)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    struct o_1006a060_3 *in0_ecx = ((struct o_1006a060_3 *)(*out_ecx));
    struct o_1006a060_3 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        return (XI_AT(0) KO_MapLocation_fn_10009e20(self->f_dc8, arg_0x4, arg_0x8, arg_0xc, &pnx_callee_eax, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_CDx_PushRenderTarget_stub(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) forward_to_CDx_PushRenderTarget_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
