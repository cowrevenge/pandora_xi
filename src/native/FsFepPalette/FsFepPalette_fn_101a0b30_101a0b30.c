/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0b30 */
#define XI_TYPED
#include "FsFepPalette_fn_101a0b30_101a0b30.h"
#include "FsErrorQueueSubA_deleting_dtor_inner_step_101a0bb0.h"
#include "operator_delete_10311bf0.h"

void FsFepPalette_fn_101a0b30(struct o_101a0b30_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-4) FsErrorQueueSubA_deleting_dtor_inner_step((struct o_101a0bb0_0 *)param_1, (uint32_t)(*out_eax), out_eax)), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFepPalette_fn_101a0b30(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsFepPalette_fn_101a0b30((struct o_101a0b30_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
