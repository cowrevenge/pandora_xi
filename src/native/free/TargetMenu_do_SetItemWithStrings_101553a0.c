/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101553a0 */
#define XI_TYPED
#include "TargetMenu_do_SetItemWithStrings_101553a0.h"
#include "TargetMenuSubG_compute_indirect_101569a0.h"
#include "TargetMenu_SetItemWithStrings_10155400.h"

void TargetMenu_do_SetItemWithStrings(struct o_101553a0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, struct o_10001520_v178 *param_5, struct o_10001520_v178 *param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t param_9, struct o_10001520_v178 *param_10, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    param_1->f_0 = (struct o_1000d400_0 *)c_103350ec;
    param_1->f_4 = 0u;
    TargetMenuSubG_compute_indirect((struct o_10156970_0 *)(&param_1->a_8[1]));
    param_1->f_0 = (struct o_1000d400_0 *)c_10335168;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
        *out_edx = param_2;
        (XI_AT(-44) TargetMenu_SetItemWithStrings(0u, (struct o_10155400_1 *)param_1, param_6, param_7, param_8, param_9, param_10, param_3, param_4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (struct o_10155400_1 *)reg_ebx, reg_edi, (struct o_10001520_v178 *)(*out_esi), param_2, (uintptr_t)param_5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
#define TargetMenu_do_SetItemWithStrings(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a18) TargetMenu_do_SetItemWithStrings((struct o_101553a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10001520_v178 *)(uintptr_t)(a4), (struct o_10001520_v178 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10001520_v178 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
