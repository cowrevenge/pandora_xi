/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252ab0 */
#define XI_TYPED
#include "game_get_global_indirect_h_wrapper_10252ab0.h"
#include "game_get_global_indirect_h_1026ecd0.h"
#include "game_get_global_indirect_h_wrapper_inner_step_10270080.h"

void game_get_global_indirect_h_wrapper(struct o_10252ab0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    int32_t iVar1;
    uintptr_t iVar2;
    if (((param_1 != 0) && ((param_1->f_0 & 8) != 0)) && (iVar1 = param_1->f_8, (-1) < iVar1))
    {
        iVar2 = (game_get_global_indirect_h(out_eax), (*out_eax));
        if (iVar1 < (uint32_t)iVar2)
        {
            (game_get_global_indirect_h_wrapper_inner_step(iVar1, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        }
    }
    *out_eax = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_get_global_indirect_h_wrapper(a0, a1, a2, a3, a4) game_get_global_indirect_h_wrapper((struct o_10252ab0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
