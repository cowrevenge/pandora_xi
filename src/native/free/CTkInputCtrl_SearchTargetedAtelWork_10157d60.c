/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157d60 */
#define XI_TYPED
#include "CTkInputCtrl_SearchTargetedAtelWork_10157d60.h"
#include "Acter_IsBytes1FFBothIn89NotEqual_1008e8d0.h"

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
void CTkInputCtrl_SearchTargetedAtelWork(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10057c20_v82 *edi;
    uintptr_t edx;
    uint32_t esi;
    struct o_10056f70_1 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((struct o_10056f70_1 *)XiActorHandle_GetActor(-12, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((struct o_10056f70_1 *)eax) == 0)
    {
        goto L_10157e0a;
    }
    if (((struct o_10056f70_1 *)eax)->f_70 == 0)
    {
        goto L_10157e0a;
    }
    edi = ((struct o_10056f70_1 *)eax)->f_70;
    esi = 0u;
L_10157d81:;
    if (g_10480af0.a_0[(int32_t)esi] == 0)
    {
        goto L_10157dfd;
    }
    eax = g_10480af0.a_0[(int32_t)esi];
    if (((uint32_t)((struct o_10077cf0_v12 *)eax)->f_120_4 >> 0xdu) & 1u)
    {
        ecx = (uint32_t)((struct o_10077cf0_v12 *)eax)->f_120_4 >> 0xdu;
        goto L_10157daa;
    }
    t3 = (uint32_t)Acter_IsBytes1FFBothIn89NotEqual((uintptr_t)edi, (struct o_1008e8d0_1 *)eax, eax);
    t4 = (*out_ecx);
    eax = t3;
    ecx = t4;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_10157daa;
    }
    ecx = (uint32_t)ecx & 0xffffff00u;
L_10157dac:;
    if (edi->f_78 != ((struct o_10077cf0_v12 *)g_10480af0.a_0[(int32_t)esi])->f_188)
    {
        edx = edi->f_78;
        goto L_10157dfd;
    }
    eax = g_10480af0.a_0[(int32_t)esi];
    edx = edi->f_78;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_10157dfd;
    }
    if (((uint32_t)((struct o_10077cf0_v12 *)eax)->f_130 >> 7u) & 1u)
    {
        goto L_10157dfd;
    }
    if (((uint32_t)((struct o_10077cf0_v12 *)eax)->f_128 >> 4u) & 1u)
    {
        edx = (uint32_t)((struct o_10077cf0_v12 *)eax)->f_128 >> 4u;
        goto L_10157dfd;
    }
    edx = (uint32_t)((struct o_10077cf0_v12 *)eax)->f_128 >> 4u;
    if (((struct o_10077cf0_v12 *)eax)->f_170 == 2u)
    {
        goto L_10157dfd;
    }
    ecx = ((struct o_10077cf0_v12 *)eax)->f_170;
    if (ecx == 3u)
    {
        goto L_10157dfd;
    }
    if ((((uint32_t)((struct o_10077cf0_v12 *)eax)->f_120_4 >> 9u) & 1u) == 1u)
    {
        goto L_10157e0f;
    }
L_10157dfd:;
    if (((int32_t)(esi + 1u)) < 2305)
    {
        esi = esi + 1u;
        goto L_10157d81;
    }
L_10157e0a:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0u;
        return;
    }
L_10157daa:;
    ecx = ((uint32_t)ecx & 0xffffff00u) | 1u;
    goto L_10157dac;
L_10157e0f:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = g_10480af0.a_0[(int32_t)esi];
        return;
    }
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SearchTargetedAtelWork(a0, a1, a2, a3) (XI_SP(a0) CTkInputCtrl_SearchTargetedAtelWork((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
