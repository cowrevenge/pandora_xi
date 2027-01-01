/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e750 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetWindowLocate_wrapper_a_1013e750.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uintptr_t CTkMenuCtrlData_GetWindowLocate_wrapper_a(struct o_1012aa30_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)param_1->f_8, reg_edi, (*out_esi), (uintptr_t)(&param_1->p_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_1c = (uint16_t)0xdu;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetWindowLocate_wrapper_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMenuCtrlData_GetWindowLocate_wrapper_a((struct o_1012aa30_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
