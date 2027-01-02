/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10146fb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersona_OnUpdatePrimitive_10146fb0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uintptr_t CTkPersona_OnUpdatePrimitive(struct o_101408a0_0 *self, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    if (self->a_0[0].f_10_1 == 0u)
    {
        v_eax = (eax & 0xffffff00u) | self->a_0[0].f_10_1;
        v_edx = edx;
    }
    else
    {
        *out_edx = edx;
        t1 = (XI_AT(-8) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), reg_edi, reg_esi, (uintptr_t)(&self->a_0[0].f_14_4), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t2 = (*out_edx);
        v_eax = t1;
        v_edx = t2;
    }
    *out_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkPersona_OnUpdatePrimitive((struct o_101408a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
