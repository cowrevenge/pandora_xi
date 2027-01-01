/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292ba0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_Create_wrapper_10292ba0.h"
#include "SqmoPlaybackChannel_Create_10292510.h"
#include "SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b_10292bd0.h"

void SqmoPlaybackChannel_Create_wrapper(uint32_t param_1, uintptr_t param_2, uint32_t param_3, struct o_10001e70_v187 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    struct o_10292ba0_v4 *eax;
    uintptr_t esi;
    struct o_10292ba0_v4 *t1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-8) SqmoPlaybackChannel_Create(0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10292ba0_v4 *)pnx_callee_eax));
    }
    eax = t1;
    ((XI_AT(-28) SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b((struct o_10292bd0_0 *)eax, param_1, param_2, param_3, param_4, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    esi = (uintptr_t)eax;
    reg_esi = in_esi;
    {
        *out_eax = esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_Create_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SqmoPlaybackChannel_Create_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10001e70_v187 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
