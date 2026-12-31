/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141ec0 */
#define XI_TYPED
#include "CTkMenuWind_forward_indirect_a_10141ec0.h"

/* not converted yet: CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b */
#ifdef XI_JUDGE32
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_100fd4f0.h"
#define CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(a0) ((uintptr_t)(uint32_t)(CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(uintptr_t);
#endif
void CTkMenuWind_forward_indirect_a(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    extern void pnx_tail_100fd4f0_10141ec0(uint32_t);
    pnx_tail_100fd4f0_10141ec0(param_1);
    return;
    return;
}

#undef CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_forward_indirect_a(a0, a1, a2, a3) CTkMenuWind_forward_indirect_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
