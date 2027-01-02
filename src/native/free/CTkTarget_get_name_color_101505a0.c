/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101505a0 */
#define XI_TYPED
#include "CTkTarget_get_name_color_101505a0.h"
#include "CTkInputCtrl_CTkInputCtrl_get_ptr_TargetLock_101577c0.h"
#include "CTkSubWindow_call_helper_for_DrawPet_shared_step_101cc520.h"
#include "CTkTarget_get_name_color_step_GetPositionIfValid_10150610.h"

uint32_t CTkTarget_get_name_color(uint32_t arg4, uint32_t arg5, struct o_101505a0_2 *arg1, struct o_101505a0_2 *arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_101505a0_t3 *ebx;
    struct o_101505a0_v5 *edi;
    uintptr_t edx;
    struct o_101505a0_v5 *esi;
    struct o_101505a0_v5 *t1;
    struct o_101505a0_v5 *t2;
    struct o_101505a0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    if (arg1 == 0)
    {
        goto L_101505fb;
    }
    if (arg2 == 0)
    {
        goto L_101505fb;
    }
    t1 = arg1->f_70;
    *out_edx = in_edx;
    t2 = arg2->f_70;
    t3 = (CTkSubWindow_call_helper_for_DrawPet_shared_step((struct o_100875d0_v2 *)t1, &pnx_callee_eax), ((struct o_101505a0_t3 *)pnx_callee_eax));
    t4 = (*out_edx);
    if (t1 == 0)
    {
        goto L_101505fb;
    }
    edx = t4;
    ebx = t3;
    esi = t1;
    edi = t2;
    if (edi == 0)
    {
        goto L_101505fb;
    }
    t5 = (CTkInputCtrl_CTkInputCtrl_get_ptr_TargetLock(g_1057876c, &pnx_callee_eax), pnx_callee_eax);
    t6 = (XI_AT(-48) CTkTarget_get_name_color_step_GetPositionIfValid(arg4, arg5, (struct o_10150610_2 *)ebx, (uint32_t)t5, (uintptr_t)edi, arg4, (uintptr_t)esi, 0u, (uintptr_t)esi, (uintptr_t)edi, t5, arg3, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t6;
L_101505fb:;
    return arg3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_get_name_color(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) CTkTarget_get_name_color((a0), (a1), (struct o_101505a0_2 *)(uintptr_t)(a2), (struct o_101505a0_2 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
