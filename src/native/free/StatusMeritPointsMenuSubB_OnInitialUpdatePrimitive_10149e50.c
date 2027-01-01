/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149e50 */
#define XI_TYPED
#include "StatusMeritPointsMenuSubB_OnInitialUpdatePrimitive_10149e50.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uintptr_t StatusMeritPointsMenuSubB_OnInitialUpdatePrimitive(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10149e50_2 *in0_ecx = ((struct o_10149e50_2 *)(*out_ecx));
    struct o_10149e50_2 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, reg_edi, reg_esi, (uintptr_t)(&self->p_1c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StatusMeritPointsMenuSubB_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) StatusMeritPointsMenuSubB_OnInitialUpdatePrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
