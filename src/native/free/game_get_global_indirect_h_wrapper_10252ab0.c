/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252ab0 */
#define XI_TYPED
#include "game_get_global_indirect_h_wrapper_10252ab0.h"
#include "game_get_global_indirect_h_1026ecd0.h"

/* not converted yet: game_get_global_indirect_h_wrapper_inner_step */
#ifdef XI_JUDGE32
#include "game_get_global_indirect_h_wrapper_inner_step_10270080.h"
#ifdef XI_STACK
#define game_get_global_indirect_h_wrapper_inner_step(sp, a0, a2, a3, a4) (game_get_global_indirect_h_wrapper_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define game_get_global_indirect_h_wrapper_inner_step(sp, a0, a2, a3, a4) (game_get_global_indirect_h_wrapper_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void game_get_global_indirect_h_wrapper_inner_step(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_get_global_indirect_h_wrapper_inner_step(sp, ...) (game_get_global_indirect_h_wrapper_inner_step)(__VA_ARGS__)
#endif
void game_get_global_indirect_h_wrapper(struct o_10252ab0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    uint32_t iVar1;
    uintptr_t iVar2;
    if (((param_1 != 0) && ((param_1->f_0 & 8) != 0)) && (iVar1 = param_1->f_8, (-1) < iVar1))
    {
        iVar2 = (game_get_global_indirect_h(out_eax), (*out_eax));
        if (iVar1 < (uint32_t)iVar2)
        {
            (game_get_global_indirect_h_wrapper_inner_step(-12, iVar1, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        }
    }
    *out_eax = 0xffffffff;
    return;
}

#undef game_get_global_indirect_h_wrapper_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_get_global_indirect_h_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) game_get_global_indirect_h_wrapper((struct o_10252ab0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
