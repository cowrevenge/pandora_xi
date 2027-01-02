/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101630c0 */
#define XI_TYPED
#include "CTkMenuMng_wraps_NoOpE_101630c0.h"
#include "CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped_1019ead0.h"
#include "TargetMenu_NoOpE_10163380.h"

void CTkMenuMng_wraps_NoOpE(struct o_101630c0_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if (self->f_c == 0)
    {
        return;
    }
    (TargetMenu_NoOpE(), 0u);
    struct o_101630c0_v0 *arg = self->f_c;
    (XI_AT(-4) CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped((struct o_1019ead0_0 *)arg, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_wraps_NoOpE(a0, a1) (XI_SP(a1) CTkMenuMng_wraps_NoOpE((struct o_101630c0_0 *)(uintptr_t)(a0)))
