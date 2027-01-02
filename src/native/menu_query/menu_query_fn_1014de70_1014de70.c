/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014de70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_query_fn_1014de70_1014de70.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void menu_query_fn_1014de70(struct o_1014de70_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_1014de70_v4 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if ((*(struct o_1014de70_v4 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10))) == 0)
    {
        eax = (uintptr_t)param_1;
        edx = in_edx;
    }
    else
    {
        ecx = *(struct o_1014de70_v4 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10));
        *out_edx = in_edx;
        t1 = (XI_AT(-8) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)ecx, reg_edi, reg_esi, (uintptr_t)(&param_1->p_540), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014de70(a0, a1, a2, a3, a4) (XI_SP(a1) menu_query_fn_1014de70((struct o_1014de70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
