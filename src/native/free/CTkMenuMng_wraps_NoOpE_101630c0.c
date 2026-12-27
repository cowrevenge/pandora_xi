/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101630c0 */
#define XI_TYPED
#include "CTkMenuMng_wraps_NoOpE_101630c0.h"
#include "TargetMenu_NoOpE_10163380.h"

/* not converted yet: CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped */
#ifdef XI_JUDGE32
#include "CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped_1019ead0.h"
#define CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped(a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkMenuMng_wraps_NoOpE(struct o_101630c0_0 *self)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    if (self->f_c == 0)
    {
        return;
    }
    (TargetMenu_NoOpE(), 0u);
    struct o_101630c0_v0 *arg = self->f_c;
    ((uint32_t)CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped((uintptr_t)arg, 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_wraps_NoOpE(a0, a1) CTkMenuMng_wraps_NoOpE((struct o_101630c0_0 *)(uintptr_t)(a0))
