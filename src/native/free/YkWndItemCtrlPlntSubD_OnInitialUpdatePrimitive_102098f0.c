/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102098f0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubD_OnInitialUpdatePrimitive_102098f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "send_0x09B_chocobo_race_req_b_100ec0e0.h"

void YkWndItemCtrlPlntSubD_OnInitialUpdatePrimitive(struct o_102098f0_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1012bf60_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    t1 = param_1->f_8;
    param_1->f_24 = 0u;
    param_1->f_20 = 0u;
    *out_edx = in_edx;
    t2 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, (*out_esi), (uintptr_t)(&param_1->p_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    t4 = (uint32_t)((int8_t)param_1->f_1c);
    *out_eax = eax;
    *out_edx = edx;
    t5 = send_0x09B_chocobo_race_req_b(t4, (uintptr_t)c_102098d0, (uintptr_t)param_1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubD_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YkWndItemCtrlPlntSubD_OnInitialUpdatePrimitive((struct o_102098f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
