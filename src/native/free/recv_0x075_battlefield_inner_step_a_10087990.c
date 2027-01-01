/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087990 */
#define XI_TYPED
#include "recv_0x075_battlefield_inner_step_a_10087990.h"
#include "Acter_ReleaseTenSlots_wrapper_1009adb0.h"
#include "XiActor_clear_flag_indirect_1009add0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void recv_0x075_battlefield_inner_step_a(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    struct o_10087990_v7 *ecx;
    uint32_t edx;
    struct o_10087990_v7 *t1;
    uint32_t t2;
    g_10480810 = arg2;
    g_10480814 = arg3;
    g_10480818 = arg4;
    g_1048081c = arg5;
    *((uint8_t *)((unsigned char *)&g_10480824.f_0_4 + 1)) = (uint8_t)((uint8_t)arg1);
    *out_edx = arg5;
    t1 = ((struct o_10087990_v7 *)menu_fulllog_fn_101cc4f0());
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_100879db;
    }
    eax = (uintptr_t)t1;
    ecx = t1;
    edx = t2;
    if (arg4 != 0u)
    {
        goto L_100879d6;
    }
    *out_edx = edx;
    XiActor_clear_flag_indirect((struct o_1009adb0_0 *)ecx);
    return;
L_100879d6:;
    *out_edx = edx;
    {
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        (XI_AT(0) Acter_ReleaseTenSlots_wrapper((struct o_1009adb0_0 *)ecx, eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    return;
L_100879db:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x075_battlefield_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) recv_0x075_battlefield_inner_step_a((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
