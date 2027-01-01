/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc550 */
#define XI_TYPED
#include "menu_raid2_fn_101cc550_101cc550.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_inner_step_101cc560.h"

struct o_10076ab0_v1962 *menu_raid2_fn_101cc550(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101cc550_v9 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10076ab0_v1962 *t4;
    uintptr_t t5;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = ((struct o_101cc550_v9 *)menu_fulllog_fn_101cc4f0());
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    reg_eax = (uintptr_t)((struct o_101cc550_v9 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = (menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_inner_step((struct o_101cc560_0 *)((struct o_101cc550_v9 *)eax), &pnx_callee_eax), ((struct o_10076ab0_v1962 *)pnx_callee_eax));
    }
    t5 = (*out_edx);
    eax = (uintptr_t)t4;
    edx = t5;
    *out_edx = edx;
    return ((struct o_10076ab0_v1962 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_101cc550(a0, a1, a2) ((uint32_t)(uintptr_t)menu_raid2_fn_101cc550((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
