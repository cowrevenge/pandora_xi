/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226b70 */
#define XI_TYPED
#include "KaMenuAbilitySel_fn_10226b70_10226b70.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_abisortw_DrawStr_shared_step_10226e50.h"
#include "menu_abisortw_fn_102265e0_102265e0.h"
#include "menu_abisortw_fn_10226620_10226620.h"

uintptr_t KaMenuAbilitySel_fn_10226b70(struct o_10226b70_0 *self, uint32_t arg1, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100013c0_v172 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    t1 = self->f_30;
    l_18.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (menu_abisortw_fn_10226620((struct o_102240b0_0 *)self, t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    l_18.f_0 = t2;
    *out_edx = t3;
    t4 = menu_abisortw_DrawStr_shared_step((struct o_10226e50_0 *)(&g_10667044), t2, 0u, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t5 = (*out_edx);
    t6 = g_10578474;
    ((struct o_1012ccd0_v68 *)t6)->f_24 = t4;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)t4 & 0xffffff00u) | ((uint8_t)arg1);
        edx = t5;
        loc_c = in_esi;
    }
    else
    {
        ecx = t6;
        edx = t5;
        if (self->f_64 == 0)
        {
            goto L_10226bd7;
        }
        eax = self->f_64;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
            goto L_10226bc4;
        }
        eax = (uint32_t)eax - 1u;
        if (((uint32_t)eax) != 1u)
        {
            loc_c = in_esi;
            goto L_10226c10;
        }
        eax = ((uint32_t)eax) - 1u;
        l_10.f_0 = 2u;
        l_14.f_0 = 0x3e7u;
        l_18.f_0 = 0xeu;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t7 = StringPageDestroyAll(((void *)reg_ecx), 0x3e7u, (*out_edx), 0xeu, 0x3e7u, &pnx_callee_eax, &reg_ecx, out_edx);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    L_10226c04:;
        l_14.f_0 = eax;
        *out_edx = edx;
        {
            reg_ecx = g_105781f8;
            (XI_AT(-24) CTkHelp_SetHelpString((*out_eax), eax, 2u, &reg_ecx, out_edx));
        }
        t14 = (*out_edx);
        edx = t14;
        loc_c = l_c.f_0;
    L_10226c10:;
        if (((struct o_10222ad0_v25 *)g_10667144)->f_8 == 0)
        {
            eax = g_10667144;
        }
        else
        {
            eax = g_10667144;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t15 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
            }
            t16 = (*out_edx);
            if (((uint8_t)t15) == 0u)
            {
                eax = t15;
                edx = t16;
                loc_c = l_c.f_0;
            }
            else
            {
                edx = t16;
                l_8.f_0 = 0u;
                l_4.f_0 = 0u;
                if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                    t17 = ((struct o_100016c0_v725 *)eax)->f_4;
                    l_8.f_0 = t17;
                    t18 = ((struct o_100016c0_v725 *)eax)->f_8;
                    l_4.f_0 = t18;
                    edx = t18;
                }
                l_10.f_0 = (uintptr_t)(&l_8);
                *out_eax = (uintptr_t)(&l_8);
                *out_edx = edx;
                t19 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)((struct o_10222ad0_v25 *)g_10667144)->f_8, (struct o_10056160_v50 *)(&l_8));
                t20 = (*out_edx);
                if (((uint8_t)t19) == 0u)
                {
                    eax = t19;
                    edx = t20;
                    loc_c = l_c.f_0;
                }
                else
                {
                    eax = t19;
                    l_10.f_0 = 0u;
                    l_14.f_0 = 8u;
                    *out_eax = eax;
                    *out_edx = (uintptr_t)self->f_0;
                    t21 = self->f_0;
                    t22 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t21 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                    t23 = (*out_edx);
                    eax = t22;
                    edx = t23;
                    loc_c = l_c.f_0;
                }
            }
        }
    }
    *out_esi = loc_c;
    *out_edx = edx;
    return eax;
L_10226bc4:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0x3e6u;
    l_18.f_0 = 0xeu;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t9 = StringPageDestroyAll(((void *)reg_ecx), 0x3e6u, (*out_edx), 0xeu, 0x3e6u, &pnx_callee_eax, &reg_ecx, out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    goto L_10226c04;
L_10226bd7:;
    if (((int32_t)self->f_40) <= 0)
    {
        loc_c = in_esi;
        goto L_10226c10;
    }
    if (((int32_t)self->f_30) < 0)
    {
        loc_c = in_esi;
        goto L_10226c10;
    }
    eax = self->f_30;
    if (((int32_t)eax) >= ((int32_t)self->f_44))
    {
        loc_c = in_esi;
        goto L_10226c10;
    }
    if ((((uint32_t)eax * 8u) + (uint32_t)self->f_20) == 0u)
    {
        edx = self->f_20;
        loc_c = in_esi;
        goto L_10226c10;
    }
    eax = ((uint32_t)eax * 8u) + (uint32_t)self->f_20;
    edx = self->f_20;
    l_10.f_0 = *((uintptr_t *)eax);
    *out_eax = *((uintptr_t *)eax);
    t11 = *((uintptr_t *)eax);
    t12 = (XI_AT(-20) menu_abisortw_fn_102265e0((void *)self, t11, edx, out_edx));
    t13 = (*out_edx);
    if (t12 == 0)
    {
        edx = t13;
        loc_c = in_esi;
        goto L_10226c10;
    }
    eax = t12;
    edx = t13;
    l_10.f_0 = 2u;
    goto L_10226c04;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_fn_10226b70(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) KaMenuAbilitySel_fn_10226b70((struct o_10226b70_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
