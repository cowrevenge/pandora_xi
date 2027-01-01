/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157660 */
#define XI_TYPED
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_SendKeyEvent_10159420.h"
#include "CTkInputCtrl_fn_101576f0_101576f0.h"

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
uintptr_t CTkInputCtrl_FreeNotice(struct o_10157660_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)self->f_5c & 3u) == arg1)
    {
        eax = (uint32_t)self->f_5c & 3u;
    }
    else
    {
        if (arg1 == 0u)
        {
            goto L_101576dc;
        }
        if (arg1 == 1u)
        {
            goto L_101576d8;
        }
        if (arg1 != 2u)
        {
            eax = arg1 - 2u;
            goto L_101576d1;
        }
        eax = arg1 - 2u;
        ebx = 4u;
    L_10157686:;
        if (self->f_20 == 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | self->f_20;
            goto L_101576d1;
        }
        *out_edx = in_edx;
        t1 = (XI_AT(-20) CTkInputCtrl_fn_101576f0());
        t2 = (*out_edx);
        if (((uint8_t)t1) == 1u)
        {
            eax = t1;
            goto L_101576d1;
        }
        eax = t1;
        edx = t2;
        if (self->f_22 == 1u)
        {
            goto L_101576d1;
        }
        *out_edx = edx;
        t3 = XiActorHandle_GetActor(-20, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t3 == 0)
        {
            eax = t5;
            goto L_101576d1;
        }
        eax = t5;
        ecx = t6;
        edx = t7;
        edi = t3;
        if (edi == eax)
        {
            goto L_101576d1;
        }
    L_101576b7:;
        {
            pnx_callee_eax = reg_eax;
            (XI_AT(-28) CTkInputCtrl_SendKeyEvent(0u, ebx, 0u, &pnx_callee_eax));
        }
        t8 = self->f_5c;
        t9 = (((uint32_t)t8 ^ arg1) & 3u) ^ (uint32_t)t8;
        self->f_5c = t9;
        eax = t8;
    }
L_101576d1:;
    return eax;
L_101576d8:;
    eax = arg1 - 1u;
    ebx = 0u;
    goto L_10157686;
L_101576dc:;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 1u;
    goto L_101576b7;
    return 0u;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_FreeNotice(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
