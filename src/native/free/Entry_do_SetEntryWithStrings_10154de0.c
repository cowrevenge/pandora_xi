/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154de0 */
#define XI_TYPED
#include "Entry_do_SetEntryWithStrings_10154de0.h"
#include "Entry_do_SetEntryWithStrings_shared_step_10154ab0.h"
#include "TargetMenu_SetEntryWithStrings_10154e30.h"

void Entry_do_SetEntryWithStrings(struct o_10154de0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, struct x_XiDateTime *param_5, struct o_10001520_v178 *param_6, uintptr_t param_7, struct o_10001520_v178 *param_8, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t edx;
    uint32_t t1;
    param_1->f_4 = 0u;
    Entry_do_SetEntryWithStrings_shared_step((struct o_10154ab0_0 *)(&param_1->f_10));
    param_1->f_0 = (struct o_1000d400_0 *)c_1033512c;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100186c0_v21 *)(*out_eax));
        *out_edx = param_3;
        (XI_AT(-36) TargetMenu_SetEntryWithStrings(0u, (struct o_10154e30_1 *)param_1, param_6, param_7, param_8, param_3, param_4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (struct o_10154e30_1 *)reg_ebx, reg_edi, (struct x_XiDateTime *)(*out_esi), param_2, (uintptr_t)param_5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_do_SetEntryWithStrings(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a16) Entry_do_SetEntryWithStrings((struct o_10154de0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct x_XiDateTime *)(uintptr_t)(a4), (struct o_10001520_v178 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
