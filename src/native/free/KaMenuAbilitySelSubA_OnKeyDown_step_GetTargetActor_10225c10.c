/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225c10 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor_10225c10.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

/* not converted yet: CTkInputCtrl_SetTarget_P10CTkXiActorc */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"
#ifdef XI_STACK
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetTarget_P10CTkXiActorc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetTarget_P10CTkXiActorc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t CTkInputCtrl_SetTarget_P10CTkXiActorc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, ...) (CTkInputCtrl_SetTarget_P10CTkXiActorc)(__VA_ARGS__)
#endif
/* not converted yet: CTkInputCtrl_SetTargetActionCallBack */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#ifdef XI_STACK
#define CTkInputCtrl_SetTargetActionCallBack(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetTargetActionCallBack)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CTkInputCtrl_SetTargetActionCallBack(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetTargetActionCallBack)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CTkInputCtrl_SetTargetActionCallBack(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_SetTargetActionCallBack(sp, ...) (CTkInputCtrl_SetTargetActionCallBack)(__VA_ARGS__)
#endif
void KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10158590_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_1057876c != 0)
    {
        ecx = g_1057876c;
        *out_edx = in_edx;
        t1 = ((struct o_10158590_v3 *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)ecx, (*out_edx), out_edx));
        t2 = (*out_edx);
        ecx = g_1057876c;
        edx = t2;
        esi = (uintptr_t)t1;
    }
    else
    {
        ecx = g_1057876c;
        edx = in_edx;
        esi = 0u;
    }
    *out_edx = edx;
    ((uint32_t)CTkInputCtrl_SetTargetActionCallBack(-16, ecx, (uintptr_t)c_10225c50, 0x7fu, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    if (((struct o_1007a600_v12 *)esi) != 0)
    {
        edx = t3;
        ((uint32_t)CTkInputCtrl_SetTarget_P10CTkXiActorc(-20, g_1057876c, (uintptr_t)((struct o_1007a600_v12 *)esi), 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

#undef CTkInputCtrl_SetTarget_P10CTkXiActorc
#undef CTkInputCtrl_SetTargetActionCallBack

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor(a0, a1, a2, a3) (XI_SP(a2) KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
