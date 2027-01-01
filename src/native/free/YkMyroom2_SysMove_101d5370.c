/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5370 */
#define XI_TYPED
#include "YkMyroom2_SysMove_101d5370.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"
#include "gcMyroomJobChangeSet_100f0f30.h"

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
void YkMyroom2_SysMove(uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_101d5370_0 *)self)->f_0_1 == 0u)
    {
        goto L_101d5402;
    }
    *out_eax = in_eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (uint32_t)YkMyroom_fn_100a0080((*out_eax), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint16_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101d53ef;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    t4 = g_10480af0.a_0[(uint16_t)((uint32_t)eax)];
    t5 = ((struct o_10077cf0_v12 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)])->f_a0;
    t6 = XiActorHandle_GetActor(-12, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t5 == 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_101d53d9;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = t5;
    if (eax == 0)
    {
        goto L_101d53d9;
    }
    *out_edx = edx;
    t9 = (XI_AT(-28) YmScheduler_IsLoadedSchedulerMoving((struct o_10004eb0_0 *)ecx, eax, 0x6e69616du, (struct o_10056ef0_1 *)edi, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0x13aeu, &pnx_callee_eax, out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        goto L_101d5402;
    }
    ecx = t10;
    edx = t11;
    t12 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101d5370_0 *)self)->f_2_1;
    t13 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101d5370_0 *)self)->f_1_1;
    gcMyroomJobChangeSet((void *)(*out_ecx), t13, t12, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    ((struct o_101d5370_0 *)self)->f_0_1 = (uint8_t)0u;
    return;
L_101d53d9:;
    t14 = ((uint32_t)eax & 0xffffff00u) | ((struct o_101d5370_0 *)self)->f_2_1;
    t15 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101d5370_0 *)self)->f_1_1;
    gcMyroomJobChangeSet((void *)(*out_ecx), t15, t14, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    ((struct o_101d5370_0 *)self)->f_0_1 = (uint8_t)0u;
    return;
L_101d53ef:;
    t16 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101d5370_0 *)self)->f_2_1;
    t17 = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101d5370_0 *)self)->f_1_1;
    gcMyroomJobChangeSet((void *)(*out_ecx), t17, t16, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    ((struct o_101d5370_0 *)self)->f_0_1 = (uint8_t)0u;
L_101d5402:;
    return;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom2_SysMove(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkMyroom2_SysMove((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
