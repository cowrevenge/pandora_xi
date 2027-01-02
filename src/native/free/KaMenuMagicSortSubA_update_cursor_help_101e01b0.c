/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e01b0 */
#define XI_TYPED
#include "KaMenuMagicSortSubA_update_cursor_help_101e01b0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "KaMenuMagicSortSubA_update_cursor_help_shared_step_101df180.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndList_SetCurPos_101f7080.h"

uintptr_t KaMenuMagicSortSubA_update_cursor_help(struct o_101e01b0_0 *self, struct o_101e01b0_1 *arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, struct o_1014a460_v6 *in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    struct o_1014a460_v6 *reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10005a40_v7194 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t3;
    struct o_101df730_v294 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = (uintptr_t)in_edi;
    l_8.f_0 = (uintptr_t)self;
    if (self->f_18 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ebp = (uint32_t)self->f_18;
        if (((int32_t)self->f_8) <= 0)
        {
            eax = 0u;
            edx = in_edx;
        }
        else
        {
            esi = self->f_8;
            t1 = arg1->f_38;
            eax = 0u;
            edx = t1;
            edi = t1;
        L_101e01d6:;
            if (edi == 0)
            {
                goto L_101e01eb;
            }
            if (((int32_t)eax) >= ((int16_t)arg1->f_20))
            {
                goto L_101e01eb;
            }
            if (((struct o_101e01b0_v17 *)edx) == 0)
            {
                goto L_101e01eb;
            }
            ecx = ((struct o_101e01b0_v17 *)edx)->f_48;
        L_101e01ed:;
            if ((ecx - 1u) == ebp)
            {
                goto L_101e01fc;
            }
            if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)esi))
            {
                eax = (uint32_t)eax + 1u;
                edx = (uintptr_t)((((struct o_101e01b0_v17 *)edx) + (1)));
                goto L_101e01d6;
            }
            eax = (uint32_t)eax + 1u;
            edx = (uintptr_t)((((struct o_101e01b0_v17 *)edx) + (1)));
        L_101e0211:;
        }
    }
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_eax = (uint32_t)eax;
        t3 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)arg1, (*out_eax), (uintptr_t)arg1, (*out_edx), &reg_ecx);
        if (arg1->f_38 == 0)
        {
            edx = arg1->f_38;
            goto L_101e0251;
        }
        eax = t3;
        edx = arg1->f_38;
        if (((int32_t)((uint32_t)eax)) >= ((int16_t)arg1->f_20))
        {
            goto L_101e0251;
        }
        if (((((uint32_t)eax) * 0x54u) + (uint32_t)edx) == 0u)
        {
            goto L_101e0251;
        }
        eax = (((uint32_t)eax) * 0x54u) + (uint32_t)edx;
        eax = ((struct o_10142dd0_v121 *)eax)->f_48;
    L_101e0253:;
        if (((int32_t)((uint32_t)eax - 1u)) <= 0)
        {
            goto L_101e02c8;
        }
        esi = (uint32_t)eax - 1u;
        if (g_1066349c == 0)
        {
            goto L_101e02c8;
        }
        l_1c.f_0 = esi;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t4 = ((XI_AT(-32) CTkMenuResource_get_entry((struct o_101c8020_0 *)g_106631e8, esi, reg_ebp, reg_ebx, (uintptr_t)reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), ((struct o_101df730_v294 *)pnx_callee_eax));
        }
        t5 = (*out_edx);
        if (t4 == 0)
        {
            edx = t5;
            goto L_101e02d3;
        }
        eax = (uintptr_t)t4;
        edx = t5;
        t6 = ((struct o_101df730_v294 *)eax)->f_2_1 - 1u;
        l_1c.f_0 = t6;
        *out_eax = (uintptr_t)((struct o_101df730_v294 *)eax);
        *out_edx = edx;
        t7 = (XI_AT(-32) KaMenuMagicSortSubA_update_cursor_help_shared_step((struct o_101df180_0 *)g_1066349c, reg_ebp, reg_ebx, (uintptr_t)reg_edi, reg_esi, t6));
        t8 = (*out_edx);
        if (t7 == 0)
        {
            eax = t7;
            edx = t8;
            goto L_101e02c8;
        }
        eax = t7;
        l_1c.f_0 = eax;
        ((struct o_10142170_v36 *)g_106636a0)->f_2a = (uint16_t)0xcu;
        t9 = g_106636a0;
        ((struct o_10142170_v36 *)t9)->f_30 = (uintptr_t)c_101dfc80;
        ((struct o_10142170_v36 *)t9)->f_38 = (uint32_t)((uint32_t)esi + 0x200u);
        t10 = g_106636a0;
        ((struct o_10142170_v36 *)t10)->f_34 = (uintptr_t)c_101dfd60;
        ((struct o_10142170_v36 *)t10)->f_3c = (uint32_t)((uint32_t)esi + 0x200u);
        *out_edx = (uint32_t)esi + 0x200u;
        (XI_AT(-32) CTkPersonaMainSubB_OnCalc_shared_step((struct o_101ec330_0 *)g_106636a0, eax, out_edx));
        t11 = (*out_edx);
        edx = t11;
    L_101e02d3:;
        if (((struct o_101d1e90_v306 *)g_1066349c)->f_8 == 0)
        {
            eax = g_1066349c;
        }
        else
        {
            eax = g_1066349c;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t13 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
            }
            t14 = (*out_edx);
            if (((uint8_t)t13) == 0u)
            {
                eax = t13;
                edx = t14;
            }
            else
            {
                edx = t14;
                l_8.f_0 = 0u;
                l_4.f_0 = 0u;
                if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                    t15 = ((struct o_100016c0_v725 *)eax)->f_4;
                    l_8.f_0 = t15;
                    t16 = ((struct o_100016c0_v725 *)eax)->f_8;
                    l_4.f_0 = t16;
                    edx = t16;
                }
                l_1c.f_0 = (uintptr_t)(&l_8);
                *out_eax = (uintptr_t)(&l_8);
                *out_edx = edx;
                t17 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)((struct o_101d1e90_v306 *)g_1066349c)->f_8, (struct o_10056160_v50 *)(&l_8));
                t18 = (*out_edx);
                if (((uint8_t)t17) == 0u)
                {
                    eax = t17;
                    edx = t18;
                }
                else
                {
                    eax = t17;
                    l_1c.f_0 = 0u;
                    l_20.f_0 = 8u;
                    l_24.f_0 = (uintptr_t)arg1;
                    *out_eax = eax;
                    *out_edx = (uintptr_t)self->f_0;
                    t19 = self->f_0;
                    t20 = XI_CALL_AT(-24, (uintptr_t)t19->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)8u, (uintptr_t)0u);
                    t21 = (*out_edx);
                    eax = t20;
                    edx = t21;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
L_101e01eb:;
    ecx = 0u;
    goto L_101e01ed;
L_101e01fc:;
    l_1c.f_0 = 0u;
    l_20.f_0 = eax;
    t2 = (XI_AT(-36) YkWndList_SetCurPos((uintptr_t)arg1, eax, 0u, 0u, eax, reg_ebp, reg_ebx, (uintptr_t)reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx));
    self->f_18 = 0u;
    eax = t2;
    edx = (uintptr_t)self;
    goto L_101e0211;
L_101e0251:;
    eax = 0u;
    goto L_101e0253;
L_101e02c8:;
    *out_edx = edx;
    YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)g_106636a0);
    t12 = (*out_edx);
    edx = t12;
    goto L_101e02d3;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubA_update_cursor_help(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) KaMenuMagicSortSubA_update_cursor_help((struct o_101e01b0_0 *)(uintptr_t)(a0), (struct o_101e01b0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_1014a460_v6 *)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
