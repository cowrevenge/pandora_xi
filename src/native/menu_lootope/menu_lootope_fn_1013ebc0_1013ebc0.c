/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013ebc0 */
#define XI_TYPED
#include "menu_lootope_fn_1013ebc0_1013ebc0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uintptr_t menu_lootope_fn_1013ebc0(struct o_1013ebc0_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t v_eax;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_10 == 0u)
    {
        v_eax = (eax & 0xffffff00u) | self->f_10;
        v_edx = edx;
    }
    else
    {
        *out_edx = edx;
        t1 = (XI_AT(-8) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, reg_edi, reg_esi, (uintptr_t)(&self->p_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t2 = (*out_edx);
        v_eax = t1;
        v_edx = t2;
    }
    *out_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lootope_fn_1013ebc0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_lootope_fn_1013ebc0((struct o_1013ebc0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
