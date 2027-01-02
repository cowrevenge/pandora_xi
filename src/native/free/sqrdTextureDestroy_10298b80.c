/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298b80 */
#define XI_TYPED
#include "sqrdTextureDestroy_10298b80.h"
#include "SqgxTexture_FreeSlot_wrapper_10298bf0.h"
#include "sqMemFree_10276110.h"

void sqrdTextureDestroy(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = *out_ecx;
    *out_eax = ((XI_AT(-12) SqgxTexture_FreeSlot_wrapper((struct o_10298bf0_0 *)((struct o_10298b80_2 *)(*param_1)), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = (XI_AT(-24) sqMemFree(*param_1, (uintptr_t)(&g_103bbde4), 0x40, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdTextureDestroy(a0, a1, a2, a3, a4) (XI_SP(a1) sqrdTextureDestroy((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
