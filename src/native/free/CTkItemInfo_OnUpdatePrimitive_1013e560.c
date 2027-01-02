/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e560 */
#define XI_TYPED
#include "CTkItemInfo_OnUpdatePrimitive_1013e560.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void CTkItemInfo_OnUpdatePrimitive(struct o_1013e560_0 *param_1, struct o_100033c0_v18 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t in_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)param_1->f_8, reg_edi, reg_esi, (uintptr_t)(&param_1->f_34e), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t1 = param_1->f_34e;
    param_2->f_0 = t1;
    t2 = param_1->f_352;
    param_2->f_4 = t2;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkItemInfo_OnUpdatePrimitive((struct o_1013e560_0 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
