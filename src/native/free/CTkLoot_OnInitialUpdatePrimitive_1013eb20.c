/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013eb20 */
#define XI_TYPED
#include "CTkLoot_OnInitialUpdatePrimitive_1013eb20.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "TargetMenu_DockWindowLeft_1013e4f0.h"

void CTkLoot_OnInitialUpdatePrimitive(struct o_1013eb20_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)param_1->f_8, reg_edi, (*out_esi), (uintptr_t)(&param_1->p_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_15c = (uint16_t)0u;
    param_1->f_15e = (uint16_t)0xffffu;
    param_1->f_160 = (uint8_t)0u;
    {
        *out_edx = edx;
        t3 = (XI_AT(-24) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 0u, 1u, 0u, reg_ebx, reg_edi, (*out_esi), 0u, &pnx_callee_eax, out_edx));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    t5 = (XI_AT(-8) TargetMenu_DockWindowLeft((struct o_1013e4f0_0 *)g_10578204, (*out_eax), out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    param_1->f_8->f_85 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkLoot_OnInitialUpdatePrimitive((struct o_1013eb20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
