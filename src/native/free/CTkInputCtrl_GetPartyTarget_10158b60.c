/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158b60 */
#define XI_TYPED
#include "CTkInputCtrl_GetPartyTarget_10158b60.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "YkWndPartyList_fn_102034e0_102034e0.h"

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
/* not converted yet: YkWndPartyList_ActiveCtrl */
#ifdef XI_JUDGE32
#include "YkWndPartyList_ActiveCtrl_10203920.h"
#ifdef XI_STACK
#define YkWndPartyList_ActiveCtrl(sp, a0, a1, a2, a4, a5, a6, a7) (YkWndPartyList_ActiveCtrl)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define YkWndPartyList_ActiveCtrl(sp, a0, a1, a2, a4, a5, a6, a7) (YkWndPartyList_ActiveCtrl)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void YkWndPartyList_ActiveCtrl(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndPartyList_ActiveCtrl(sp, ...) (YkWndPartyList_ActiveCtrl)(__VA_ARGS__)
#endif
uintptr_t CTkInputCtrl_GetPartyTarget(uintptr_t self, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_4;
    struct o_10065f00_1 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self != 0)
    {
        t1 = ((struct o_10065f00_1 *)CKaTarget_GetTargetCharID(self, out_edx));
        t2 = (*out_edx);
        edx = t2;
        ebx = (uintptr_t)t1;
    }
    else
    {
        edx = in_edx;
        ebx = 0u;
    }
    if (((uint32_t)((struct o_10158b60_0 *)self)->f_60_4 & 4u) == 0u)
    {
        esi = 0u;
        loc_4 = self;
    }
    else
    {
        eax = ((struct o_10158b60_0 *)self)->f_60_4;
        if (((struct o_10063b80_v85 *)ebx) == 0)
        {
            esi = 0u;
            loc_4 = self;
        }
        else
        {
            if (((uint32_t)eax & 8u) == 0u)
            {
                loc_4 = ((uint32_t)self & 0xffffff00u) | 1u;
            }
            else
            {
                loc_4 = (uint32_t)self & 0xffffff00u;
            }
            *out_edx = edx;
            (YkWndPartyList_ActiveCtrl(-24, g_106643a8, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            t3 = (*out_edx);
            t4 = ((struct o_10063b80_v85 *)ebx)->f_4;
            *out_ebx = (uintptr_t)((struct o_10063b80_v85 *)ebx);
            *out_edx = t3;
            t5 = YkPartyListBase_IsParty(t4, loc_4, 1u, t4, out_edx);
            t6 = (*out_edx);
            if (((uint8_t)t5) != 1u)
            {
                edx = t6;
                esi = 0u;
            }
            else
            {
                eax = t5;
                edx = t6;
                ebp = loc_4;
                *out_eax = eax;
                *out_edx = edx;
                t7 = (uint32_t)YkWndPartyList_fn_102034e0(ebp, (*out_eax), out_ecx, out_edx);
                t8 = (*out_edx);
                edx = t8;
                esi = t7;
            }
        }
    }
    if ((((uint32_t)((struct o_10158b60_0 *)self)->f_60_4 >> 8u) & 2u) != 0u)
    {
        eax = ((struct o_10158b60_0 *)self)->f_60_4;
        goto L_10158c20;
    }
    *out_edx = edx;
    t9 = XiActorHandle_GetActor(-24, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
    t10 = (*out_edx);
    if (esi != t9)
    {
        goto L_10158c35;
    }
    eax = t9;
    edx = t10;
    if ((((struct o_10158b60_0 *)self)->f_60_1 & 8u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10158b60_0 *)self)->f_60_1;
        loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10158b60_0 *)self)->f_60_1;
        loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | 1u;
        loc_4 = ((uint32_t)loc_4) & 0xffffff00u;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = (YkWndPartyList_ActiveCtrl(-24, g_106643a8, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)YkWndPartyList_fn_102034e0(loc_4, (*out_eax), out_ecx, out_edx);
    t14 = (*out_edx);
    t15 = XiActorHandle_GetActor(-24, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
    if (t13 != t15)
    {
        esi = t13;
        goto L_10158c35;
    }
    *out_ebx = in_ebx;
    return 0u;
L_10158c20:;
    if (esi != 0u)
    {
        goto L_10158c35;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return XiActorHandle_GetActor(0, (uintptr_t)(&g_1047d600), edx, reg_esi, &pnx_callee_eax, out_edx);
L_10158c35:;
    *out_ebx = in_ebx;
    return esi;
}

#undef XiActorHandle_GetActor
#undef YkWndPartyList_ActiveCtrl

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_GetPartyTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkInputCtrl_GetPartyTarget((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
