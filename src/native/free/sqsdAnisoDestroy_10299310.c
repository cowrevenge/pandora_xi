/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299310 */
#define XI_TYPED
#include "sqsdAnisoDestroy_10299310.h"
#include "sqMemFree_10276110.h"
#include "sqrdTextureDestroy_wrapper_10299390.h"

void sqsdAnisoDestroy(struct o_10005a40_v6732 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (XI_AT(-12) sqrdTextureDestroy_wrapper((uintptr_t)((struct o_10299310_2 *)(param_1->f_0)), (uintptr_t)((struct o_10299310_2 *)(param_1->f_0))));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103bbf60), 0x3b, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdAnisoDestroy(a0, a1, a2, a3, a4) (XI_SP(a1) sqsdAnisoDestroy((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
