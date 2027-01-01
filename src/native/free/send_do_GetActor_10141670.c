/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141670 */
#define XI_TYPED
#include "send_do_GetActor_10141670.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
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
void send_do_GetActor(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_10141070_v8 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = ((struct o_10141070_v8 *)XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    if (((struct o_10141070_v8 *)eax) == 0)
    {
        goto L_101416ab;
    }
    t4 = ((struct o_10141070_v8 *)eax)->f_70->f_170;
    if (t4 == 1u)
    {
        eax = (uintptr_t)((struct o_10141070_v8 *)eax)->f_70;
        goto L_10141699;
    }
    eax = (uintptr_t)((struct o_10141070_v8 *)eax)->f_70;
    t5 = XI_CALL_AT(0, (uintptr_t)c_101347b0, 0x7u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)edx, 3u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10141699:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = ((uint32_t)CTkInputCtrl_SetTargetActionCallBack(-12, g_1057876c, (uintptr_t)c_101416b0, 0x20u, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101416ab:;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef XiActorHandle_GetActor
#undef CTkInputCtrl_SetTargetActionCallBack

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_do_GetActor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) send_do_GetActor((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
