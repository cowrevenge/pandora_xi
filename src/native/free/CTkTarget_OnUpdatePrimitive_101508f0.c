/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101508f0 */
#define XI_TYPED
#include "CTkTarget_OnUpdatePrimitive_101508f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uintptr_t CTkTarget_OnUpdatePrimitive(struct o_101508f0_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t v_eax;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = edx;
    t1 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, reg_edi, (*out_esi), (uintptr_t)(&self->p_4c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = (*out_edx);
    v_eax = t1;
    v_edx = t2;
    *out_edx = v_edx;
    t3 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, reg_edi, (*out_esi), (uintptr_t)(&self->p_54), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t4 = (*out_edx);
    v_eax = t3;
    v_edx = t4;
    *out_esi = esi;
    *out_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkTarget_OnUpdatePrimitive((struct o_101508f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
