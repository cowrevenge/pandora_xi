/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a730 */
#define XI_TYPED
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_1011a790.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_a_1011a770.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void CIwConfirm_wraps_GetWindowLocate(struct o_1011a730_0 *self, struct o_10117020_2 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    (XI_AT(-20) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self, reg_edi, reg_esi, (uintptr_t)arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t1 = (*out_edx);
    *out_edx = t1;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (uintptr_t)self;
        t2 = ((XI_AT(-16) CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_a(&pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (uintptr_t)self;
        t4 = ((XI_AT(-16) CTkMenuCtrlData_GetDrawCtrlFrame_wrapper(&pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    arg1->f_0_2 = (uint16_t)((uint16_t)(arg1->f_0_2 + ((uint16_t)t2)));
    arg1->f_4_2 = (uint16_t)((uint16_t)(((uint16_t)t2) + arg1->f_4_2));
    arg1->f_2_2 = (uint16_t)((uint16_t)(((uint16_t)t4) + arg1->f_2_2));
    arg1->f_6_2 = (uint16_t)((uint16_t)(((uint16_t)t4) + arg1->f_6_2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwConfirm_wraps_GetWindowLocate(a0, a1, a2, a3, a4, a5) (XI_SP(a4) CIwConfirm_wraps_GetWindowLocate((struct o_1011a730_0 *)(uintptr_t)(a0), (struct o_10117020_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
