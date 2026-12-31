/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210be0 */
#define XI_TYPED
#include "YkWndShopMain_OnKeyDown_10210be0.h"
#include "YkWndShop_Open_102107d0.h"
#include "gcShopCloseSet_100f8ac0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#ifdef XI_STACK
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
/* not converted yet: YkWndShop_Close */
#ifdef XI_JUDGE32
#include "YkWndShop_Close_10210840.h"
#ifdef XI_STACK
#define YkWndShop_Close(sp, a0, a2, a3, a4, a5) (YkWndShop_Close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkWndShop_Close(sp, a0, a2, a3, a4, a5) (YkWndShop_Close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkWndShop_Close(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndShop_Close(sp, ...) (YkWndShop_Close)(__VA_ARGS__)
#endif
uintptr_t YkWndShopMain_OnKeyDown(struct o_10019240_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10210260_v10 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1020fdb0_t3 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10210c34;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_10210c66;
    }
    *out_edx = in_edx;
    t1 = g_10664508;
    *out_eax = (YkWndShop_Close(-12, t1, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (g_1066451c->f_14 == 0)
    {
        eax = (uintptr_t)g_1066451c->f_14;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)g_1066451c->f_14;
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)(&g_1066451c->f_14);
        *out_eax = eax;
        t4 = (uint32_t)(XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        *((uintptr_t *)esi) = 0u;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    *out_edx = edx;
    t7 = (gcShopCloseSet(out_eax), (*out_eax));
    t8 = (*out_edx);
    t9 = self->f_8;
    *out_edx = t8;
    t10 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-20, (uintptr_t)(&g_10621838), t9, 1u, t7, (*out_edx), out_eax, out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_10210c34:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_10210c55;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_10210c66;
    }
    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
    t12 = g_1066451c;
    t13 = ((XI_AT(-12) YkWndShop_Open((struct o_102107d0_0 *)g_10664508, (uintptr_t)t12, 0u, 0u, esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_10210c55:;
    *out_eax = (uintptr_t)g_10664518;
    t15 = g_10664518;
    t16 = ((XI_AT(-12) YkWndShop_Open((struct o_102107d0_0 *)g_10664508, (uintptr_t)t15, 0u, 0u, esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_10210c66:;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac
#undef YkWndShop_Close

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopMain_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndShopMain_OnKeyDown((struct o_10019240_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
