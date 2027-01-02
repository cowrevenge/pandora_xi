/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013ac50 */
#define XI_TYPED
#include "menu_itemyinf_fn_1013ac50_1013ac50.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkItemCtrl_UpdateItemInfoLines_1013cba0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "menu_itemyinf_fn_1013ad50_1013ad50.h"

uint32_t menu_itemyinf_fn_1013ac50(struct o_1013ac50_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    {
        l_8.f_0 = arg1;
        t1 = ((XI_AT(-12) CTkItemCtrl_UpdateItemInfoLines((struct o_1013cba0_0 *)self, 0u, 0u, 0u, arg1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-8) menu_itemyinf_fn_1013ad50((uintptr_t)self, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    if ((self->f_3a8 & 3u) == 0u)
    {
        eax = self->f_3a8 & 3u;
        edx = t4;
        goto L_1013acc5;
    }
    eax = self->f_3a8 & 3u;
    edx = t4;
    if (((uint32_t)eax) == 1u)
    {
        goto L_1013ac9e;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_1013ad34;
    }
    eax = ((uint32_t)eax) - 1u;
    t5 = self->f_8;
    *out_edx = edx;
    t6 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    t8 = self->f_3a8;
    self->f_3a8 = (uint8_t)(t8 & 0xfcu);
    *out_edx = t7;
    return ((uint32_t)t6 & 0xffffff00u) | (t8 & 0xfcu);
L_1013ac9e:;
    t9 = (uint32_t)((struct o_1013ac50_v39 *)self->f_8)->f_34 | 1u;
    t10 = self->f_8;
    ((struct o_1013ac50_v39 *)t10)->f_34 = t9;
    t11 = self->f_3a8;
    self->f_3a8 = (uint8_t)((uint8_t)((((t11 + 1u) ^ t11) & 3u) ^ t11));
    *out_edx = ((uint32_t)t9 & 0xffffff00u) | ((((t11 + 1u) ^ t11) & 3u) ^ t11);
    return ((uint32_t)t10 & 0xffffff00u) | t11;
L_1013acc5:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t12 = (CTkMenuMng_CTkMenuMng_IsHideMode((struct o_1015dce0_3 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((uint8_t)t12) != 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_1013ad02;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t15 = (XI_AT(-24) CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), 0x76u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((uint8_t)t15) != 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1013acfe;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t18 = (XI_AT(-24) CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), 0x89u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_1013ad02;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
L_1013acfe:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_1013ad04:;
    t21 = self->f_3a9;
    self->f_3a9 = (uint8_t)((uint8_t)((uint32_t)eax));
    if (((uint8_t)t21) != ((uint8_t)((uint32_t)eax)))
    {
        ecx = (((uint32_t)ecx | t21) & 0xffffff00u) | (((uint8_t)t21) != ((uint8_t)((uint32_t)eax)));
        if (((uint8_t)((uint32_t)eax)) != 0u)
        {
            t22 = self->f_3a8;
            self->f_3a8 = (uint8_t)((uint8_t)((((t22 + 1u) ^ t22) & 3u) ^ t22));
            eax = (((uint32_t)eax) & 0xffffff00u) | t22;
        }
    }
L_1013ad34:;
    *out_edx = edx;
    return (uint32_t)eax;
L_1013ad02:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_1013ad04;
    return 0u;
}

#undef l_14
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemyinf_fn_1013ac50(a0, a1, a2, a3, a4, a5) (XI_SP(a3) menu_itemyinf_fn_1013ac50((struct o_1013ac50_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
