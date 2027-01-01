/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a4f0 */
#define XI_TYPED
#include "CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive_1013a4f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uintptr_t CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive(struct o_1013a4f0_0 *self, uint32_t edx_after, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    self->f_1c = (uint16_t)0u;
    self->f_1e = (uint16_t)0x3cu;
    *out_edx = edx_after;
    t1 = (XI_AT(-8) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, reg_edi, reg_esi, (uintptr_t)(&self->p_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive((struct o_1013a4f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
