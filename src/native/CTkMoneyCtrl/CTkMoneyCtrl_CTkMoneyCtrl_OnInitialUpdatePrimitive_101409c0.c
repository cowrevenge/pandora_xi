/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101409c0 */
#define XI_TYPED
#include "CTkMoneyCtrl_CTkMoneyCtrl_OnInitialUpdatePrimitive_101409c0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uintptr_t CTkMoneyCtrl_CTkMoneyCtrl_OnInitialUpdatePrimitive(struct o_101409c0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    self->f_1c = (uint16_t)0u;
    self->f_20 = 1u;
    self->f_1e = (uint16_t)0x3cu;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, reg_edi, reg_esi, (uintptr_t)(&self->p_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMoneyCtrl_CTkMoneyCtrl_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMoneyCtrl_CTkMoneyCtrl_OnInitialUpdatePrimitive((struct o_101409c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
