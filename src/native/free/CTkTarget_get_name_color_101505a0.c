/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101505a0 */
#define XI_TYPED
#include "CTkTarget_get_name_color_101505a0.h"
#include "CTkInputCtrl_CTkInputCtrl_get_ptr_TargetLock_101577c0.h"
#include "CTkSubWindow_call_helper_for_DrawPet_shared_step_101cc520.h"

/* not converted yet: CTkTarget_get_name_color_step_GetPositionIfValid */
#ifdef XI_JUDGE32
#include "CTkTarget_get_name_color_step_GetPositionIfValid_10150610.h"
#ifdef XI_STACK
#define CTkTarget_get_name_color_step_GetPositionIfValid(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(CTkTarget_get_name_color_step_GetPositionIfValid)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define CTkTarget_get_name_color_step_GetPositionIfValid(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(CTkTarget_get_name_color_step_GetPositionIfValid)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t CTkTarget_get_name_color_step_GetPositionIfValid(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkTarget_get_name_color_step_GetPositionIfValid(sp, ...) (CTkTarget_get_name_color_step_GetPositionIfValid)(__VA_ARGS__)
#endif
uint32_t CTkTarget_get_name_color(uintptr_t arg4, uintptr_t arg5, struct o_101505a0_2 *arg1, struct o_101505a0_2 *arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    struct o_101505a0_t3 *ebx;
    struct o_101505a0_v5 *edi;
    uintptr_t edx;
    struct o_101505a0_v5 *esi;
    struct o_101505a0_v5 *t1;
    struct o_101505a0_v5 *t2;
    struct o_101505a0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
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
    t3 = (CTkSubWindow_call_helper_for_DrawPet_shared_step((struct o_101cc520_0 *)t1, &pnx_callee_eax), ((struct o_101505a0_t3 *)pnx_callee_eax));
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
    t5 = (CTkInputCtrl_CTkInputCtrl_get_ptr_TargetLock(g_1057876c, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t6 = ((uint32_t)CTkTarget_get_name_color_step_GetPositionIfValid(-48, (uintptr_t)esi, (uintptr_t)edi, (uintptr_t)ebx, t5, arg3, arg4, arg5, 0u, (uintptr_t)esi, (uintptr_t)edi, t5, arg3, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)esi, (uintptr_t)edi, (uintptr_t)ebx, t5, arg3, (uintptr_t)esi, (uintptr_t)edi));
    return t6;
L_101505fb:;
    return arg3;
    return 0u;
}

#undef CTkTarget_get_name_color_step_GetPositionIfValid

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_get_name_color(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) CTkTarget_get_name_color((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101505a0_2 *)(uintptr_t)(a2), (struct o_101505a0_2 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
