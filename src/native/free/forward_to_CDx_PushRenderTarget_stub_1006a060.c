/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a060 */
#define XI_TYPED
#include "forward_to_CDx_PushRenderTarget_stub_1006a060.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"

void forward_to_CDx_PushRenderTarget_stub(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    (XI_AT(0) KO_MapLocation_fn_10009e20(((struct o_10009e20_0 *)(*out_ecx)), ((struct o_100035b0_v27 **)(*out_edx)), in_eax, arg_0x4, &pnx_callee_eax, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_CDx_PushRenderTarget_stub(a0, a1, a2, a3, a4) (XI_SP(a1) forward_to_CDx_PushRenderTarget_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
