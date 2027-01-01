/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157e20 */
#define XI_TYPED
#include "CTkInputCtrl_InputModeCtrl_10157e20.h"
#include "CTkMenuMng_CTkMenuMng_ResetCurMCD_1015e830.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_SetCurMCD_1015e850.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMenuMng_fn_10123ea0_10123ea0.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"
#include "YmSePlayWindowSelect_10037e90.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
/* not converted yet: Menu_IsFocusNotInList */
#ifdef XI_JUDGE32
#include "Menu_IsFocusNotInList_10157d20.h"
#define Menu_IsFocusNotInList() ((uintptr_t)(uint32_t)(Menu_IsFocusNotInList)())
#else
extern uintptr_t Menu_IsFocusNotInList(void);
#endif
/* not converted yet: CTkMenuMng_CTkMenuMng_IsPropertyWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsPropertyWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsPropertyWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_IsPropertyWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, ...) (CTkMenuMng_CTkMenuMng_IsPropertyWindow)(__VA_ARGS__)
#endif
void CTkInputCtrl_InputModeCtrl(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157e2e;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157e3b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157e42;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157e59;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157e70;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157e77;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157e80;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157e8e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157e96;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157eae;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157ec0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157ecc;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157ee7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157ef2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157f00;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157f14;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157f24;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157f2a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157f33;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157f36;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157f44;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157f59;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157f6e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157f75;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10157f91;
        default:
            break;
    }
    if (((struct o_10157e20_1 *)self)->f_54 != 0u)
    {
        goto L_10157f91;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10157e20_1 *)self)->f_54;
E_10157e2e:;
    if (g_10482f18.f_0_1 != 0u)
    {
        goto L_10157f91;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10482f18.f_0_1;
E_10157e3b:;
    if (((struct o_10157e20_1 *)self)->f_68 != 0u)
    {
        ecx = self;
        edx = in_edx;
        goto L_10157e77;
    }
E_10157e42:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = ((uint32_t)CTkMenuMng_CTkMenuMng_IsPropertyWindow(-12, (uintptr_t)(&g_10621838), 0x20000u, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_10157f91;
    }
    eax = t1;
    edx = t2;
E_10157e59:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(-12, (uintptr_t)(&g_10621838), 0x20000000u, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        goto L_10157f91;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_10157e70:;
    if (((struct o_10157e20_1 *)self)->f_68 == 0u)
    {
        goto L_10157e96;
    }
L_10157e77:;
E_10157e77:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = ((uint32_t)Menu_IsFocusNotInList());
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        goto L_10157e8e;
    }
    eax = t6;
    edx = t7;
E_10157e80:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_10157e96;
    }
L_10157e8e:;
E_10157e8e:;
    ((struct o_10157e20_1 *)self)->f_68 = (uint16_t)0u;
    *out_esi = in_esi;
    return;
L_10157e96:;
E_10157e96:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t11 = CTkInputCtrl_fn_10123a70(-24, 1u, eax, reg_ebx, (*out_edx), 0xfu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    if (((uint8_t)t11) == 1u)
    {
        eax = t11;
        edx = t13;
        goto L_10157f6e;
    }
    eax = t11;
    ecx = (uintptr_t)t12;
    edx = t13;
E_10157eae:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t14 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        eax = t14;
        edx = t16;
        goto L_10157f6e;
    }
    ecx = t15;
    edx = t16;
E_10157ec0:;
    if (((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4e == 0u)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4e;
        goto L_10157ee7;
    }
    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4e;
E_10157ecc:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t17 = ((uint32_t)CTkInputCtrl_fn_10123a70(-24, 1u, eax, reg_ebx, (*out_edx), 0x8cu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) == 1u)
    {
        eax = t17;
        edx = t19;
        goto L_10157f6e;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
L_10157ee7:;
E_10157ee7:;
    if (((struct o_10157e20_1 *)self)->f_59 != 0u)
    {
        goto L_10157f91;
    }
E_10157ef2:;
    if (((struct o_10157e20_1 *)self)->f_c4 != 0)
    {
        goto L_10157f91;
    }
    eax = ((struct o_10157e20_1 *)self)->f_c4;
E_10157f00:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t20 = ((uint32_t)CTkInputCtrl_fn_10123a70(-24, 0u, eax, reg_ebx, (*out_edx), 0x78u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (((uint8_t)t20) != 1u)
    {
        goto L_10157f91;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
E_10157f14:;
    *out_edx = edx;
    (XI_AT(-8) YmSePlayWindowSelect((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t23 = (*out_edx);
    ((struct o_10157e20_1 *)self)->f_68 = (uint16_t)((uint16_t)(((struct o_10157e20_1 *)self)->f_68 + 1u));
    if (((struct o_10157e20_1 *)self)->f_68 < 3u)
    {
        edx = t23;
    }
    else
    {
        edx = t23;
    E_10157f24:;
        ((struct o_10157e20_1 *)self)->f_68 = (uint16_t)0u;
    }
E_10157f2a:;
    if (((struct o_10157e20_1 *)self)->f_68 == 1u)
    {
        eax = ((struct o_10157e20_1 *)self)->f_68 - 1u;
        goto L_10157f59;
    }
    eax = ((struct o_10157e20_1 *)self)->f_68 - 1u;
E_10157f33:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10157f44;
    }
    eax = (uint32_t)eax - 1u;
E_10157f36:;
    ((XI_AT(-12) CTkMenuMng_SetCurMCD((struct o_1015e850_0 *)(&g_10621838), 0, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    *out_esi = in_esi;
    return;
L_10157f44:;
E_10157f44:;
    TargetMenu_MenuForwardItem8((struct o_1015dbb0_0 *)(&g_10621838), (uintptr_t)(*(&g_106671a4.f_14)), 1u, out_edx);
    *out_esi = in_esi;
    return;
L_10157f59:;
E_10157f59:;
    TargetMenu_MenuForwardItem8((struct o_1015dbb0_0 *)(&g_10621838), g_1062193c, 1u, out_edx);
    *out_esi = in_esi;
    return;
L_10157f6e:;
E_10157f6e:;
    if (((struct o_10157e20_1 *)self)->f_68 != 0u)
    {
    E_10157f75:;
        ((struct o_10157e20_1 *)self)->f_68 = (uint16_t)0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_8.f_0 = 0u;
            t24 = (XI_AT(-12) CTkMenuMng_CTkMenuMng_ResetCurMCD((struct o_1015dbb0_0 *)(&g_10621838), (*out_eax), (uintptr_t)(&g_10621838), &pnx_callee_eax));
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        CTkMenuMng_fn_10123ea0();
    }
L_10157f91:;
E_10157f91:;
    *out_esi = in_esi;
    return;
}

#undef CTkInputCtrl_fn_10123a70
#undef Menu_IsFocusNotInList
#undef CTkMenuMng_CTkMenuMng_IsPropertyWindow
#undef l_14
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_InputModeCtrl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CTkInputCtrl_InputModeCtrl(((a0) == 0x10157e2eu ? 1u : (a0) == 0x10157e3bu ? 2u : (a0) == 0x10157e42u ? 3u : (a0) == 0x10157e59u ? 4u : (a0) == 0x10157e70u ? 5u : (a0) == 0x10157e77u ? 6u : (a0) == 0x10157e80u ? 7u : (a0) == 0x10157e8eu ? 8u : (a0) == 0x10157e96u ? 9u : (a0) == 0x10157eaeu ? 10u : (a0) == 0x10157ec0u ? 11u : (a0) == 0x10157eccu ? 12u : (a0) == 0x10157ee7u ? 13u : (a0) == 0x10157ef2u ? 14u : (a0) == 0x10157f00u ? 15u : (a0) == 0x10157f14u ? 16u : (a0) == 0x10157f24u ? 17u : (a0) == 0x10157f2au ? 18u : (a0) == 0x10157f33u ? 19u : (a0) == 0x10157f36u ? 20u : (a0) == 0x10157f44u ? 21u : (a0) == 0x10157f59u ? 22u : (a0) == 0x10157f6eu ? 23u : (a0) == 0x10157f75u ? 24u : (a0) == 0x10157f91u ? 25u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
