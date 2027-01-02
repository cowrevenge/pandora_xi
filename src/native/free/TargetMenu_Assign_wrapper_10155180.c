/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155180 */
#define XI_TYPED
#include "TargetMenu_Assign_wrapper_10155180.h"
#include "TargetMenu_Assign_101551c0.h"
#include "TargetMenu_Assign_wrapper_shared_step_10154f60.h"

void TargetMenu_Assign_wrapper(struct o_10155180_0 *param_1, uint32_t param_2, struct o_10007ef0_v99 *param_3, struct o_10007ef0_v99 *param_4, struct o_10007ef0_v99 *param_5, uintptr_t param_6, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t edx;
    uintptr_t t1;
    param_1->f_4 = 0u;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100186c0_v21 *)(*out_eax));
        (TargetMenu_Assign_wrapper_shared_step((struct o_10154f60_0 *)(&param_1->a_8[3]), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    param_1->f_0 = (struct o_1000d400_0 *)c_1033515c;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100186c0_v21 *)(*out_eax));
        *out_edx = (uintptr_t)param_4;
        (XI_AT(-28) TargetMenu_Assign(0u, (struct o_101551c0_1 *)param_1, param_5, param_6, param_2, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101551c0_1 *)reg_ebp, reg_ebx, reg_edi, (struct o_10007ef0_v99 *)(*out_esi), (uintptr_t)param_3, (uintptr_t)param_4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    edx = t1;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_Assign_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a14) TargetMenu_Assign_wrapper((struct o_10155180_0 *)(uintptr_t)(a0), (a1), (struct o_10007ef0_v99 *)(uintptr_t)(a2), (struct o_10007ef0_v99 *)(uintptr_t)(a3), (struct o_10007ef0_v99 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
