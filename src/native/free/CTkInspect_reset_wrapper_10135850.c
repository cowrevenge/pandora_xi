/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135850 */
#define XI_TYPED
#include "CTkInspect_reset_wrapper_10135850.h"

/* not converted yet: CTkInspect_CTkInspect_reset */
#ifdef XI_JUDGE32
#include "CTkInspect_CTkInspect_reset_10131530.h"
#define CTkInspect_CTkInspect_reset(a0, a1, a2, a3, a4) (CTkInspect_CTkInspect_reset)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkInspect_CTkInspect_reset(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkInspect_reset_wrapper(struct o_10135850_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    {
        pnx_callee_esi = (*out_esi);
        (CTkInspect_CTkInspect_reset((uintptr_t)param_1, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    param_1->f_0 = (struct o_101315c0_v9 *)c_10333898;
    param_1->a_34[16].f_0 = 0u;
    param_1->f_b8 = 0u;
    param_1->f_bc = 0u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef CTkInspect_CTkInspect_reset

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_reset_wrapper(a0, a1, a2, a3, a4) CTkInspect_reset_wrapper((struct o_10135850_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
