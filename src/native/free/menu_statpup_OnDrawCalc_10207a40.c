/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207a40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_statpup_OnDrawCalc_10207a40.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "YkWndItemCtrlPlntSubC_update_cursor_help_shared_step_101ec2f0.h"
#include "menu_statpup_OnDrawCalc_inner_step_100fcf60.h"
#include "menu_statpup_OnDrawCalc_read_members_helper_10207980.h"
#include "menu_statpup_OnDrawCalc_shared_step_10207960.h"

uint32_t menu_statpup_OnDrawCalc(uintptr_t self, uintptr_t in_af, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_10207a40_v158 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_10207a40_v274 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        edx = in_edx;
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        ecx = self;
        edx = in_edx;
        ebx = (uint32_t)eax - 0x2100u;
        esi = 2u;
    L_10207a5d:;
        l_20.f_0 = esi;
        l_24.f_0 = 0x1200u;
        t1 = ((uint32_t)eax & 0xffffff00u) | ((struct o_10207a40_0 *)self)->a_0[0].f_1c_1;
        l_28.f_0 = t1;
        *out_edi = self;
        *out_ecx = ecx;
        *out_edx = edx;
        t2 = CheckUse_i_shared_step_a(t1, 0x1200u, esi, reg_eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (((uint32_t)ebx) == ((uint8_t)t2))
        {
            edx = t4;
            goto L_10207a80;
        }
        eax = (uint8_t)t2;
        ecx = t3;
        edx = t4;
        if (((int32_t)((uint32_t)esi + 1u)) < 14)
        {
            esi = (uint32_t)esi + 1u;
            goto L_10207a5d;
        }
    L_10207a91:;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0u;
    }
    if (((uint8_t)arg_0x4) != 0u)
    {
        if (((int32_t)((struct o_102078b0_v17 *)g_10664438)->f_10) <= 0)
        {
            (*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_61 = (uint8_t)1u;
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            eax = g_10664438;
            if (((struct o_102078b0_v17 *)eax)->f_14 == 0)
            {
                goto L_10207b13;
            }
            eax = ((struct o_102078b0_v17 *)eax)->f_14;
            if (eax == 1u)
            {
                goto L_10207af0;
            }
            l_20.f_0 = 0u;
            (*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_61 = (uint8_t)1u;
            *out_edx = (uint32_t)((int16_t)(*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c);
            t9 = (*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c;
            t10 = (uintptr_t)(*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
            t11 = (uint32_t)menu_statpup_OnDrawCalc_read_members_helper(0u);
            t12 = (*out_edx);
            if (t12 == t11)
            {
                edx = t12;
                esi = t10;
                goto L_10207add;
            }
            edx = t12;
            esi = t10;
            l_20.f_0 = 1u;
            *out_edx = edx;
            t13 = (uint32_t)menu_statpup_OnDrawCalc_read_members_helper(1u);
            t14 = (*out_edx);
            if (t14 != t13)
            {
                goto L_10207b2b;
            }
            edx = t14;
        L_10207add:;
            l_20.f_0 = 2u;
            *out_edx = edx;
            t15 = menu_statpup_OnDrawCalc_read_members_helper(2u);
            t16 = (*out_edx);
            l_20.f_0 = t15;
            (XI_AT(-36) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)esi, t15, in_af, 0u, in_df, t15, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    L_10207b2b:;
        t19 = (uint32_t)((int16_t)(*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c);
        l_20.f_0 = t19;
        *out_ecx = self;
        *out_edx = t19;
        t20 = menu_statpup_OnDrawCalc_shared_step(t19);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        l_20.f_0 = t20;
        l_24.f_0 = 0x1200u;
        t23 = ((uint32_t)t20 & 0xffffff00u) | ((struct o_10207a40_0 *)self)->a_0[0].f_1c_1;
        l_28.f_0 = t23;
        *out_edi = self;
        *out_edx = t22;
        t24 = CheckUse_i_shared_step_a(t23, 0x1200u, t20, reg_eax);
        t25 = (*out_edx);
        if (((int32_t)((uint8_t)t24)) <= 0)
        {
            eax = (uint8_t)t24;
            edx = t25;
            t28 = YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)g_106636a0);
            eax = t28;
        }
        else
        {
            eax = (uint8_t)t24;
            edx = t25;
            esi = t20;
            if (esi == 0)
            {
                goto L_10207b65;
            }
            if (esi == 1u)
            {
                goto L_10207b65;
            }
            eax = ((uint32_t)eax) + 0x2100u;
        L_10207b6a:;
            l_20.f_0 = eax;
            ((struct o_10142170_v36 *)g_106636a0)->f_2a = (uint16_t)0xcu;
            t26 = g_106636a0;
            ((struct o_10142170_v36 *)t26)->f_30 = (uintptr_t)c_10208d90;
            ((struct o_10142170_v36 *)t26)->f_38 = eax;
            t27 = (XI_AT(-36) YkWndItemCtrlPlntSubC_update_cursor_help_shared_step((struct o_101ec2f0_0 *)g_106636a0, eax, out_edx));
            eax = t27;
        }
        if (((struct o_101d1e90_v299 *)g_1066369c)->f_8 == 0)
        {
            edx = g_1066369c;
        }
        else
        {
            edx = g_1066369c;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t29 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t30 = (*out_edx);
            if (((uint8_t)t29) == 0u)
            {
                edx = t30;
            }
            else
            {
                edx = t30;
                l_8.f_0 = 0u;
                l_4.f_0 = 0u;
                if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                    t31 = ((struct o_100016c0_v725 *)eax)->f_4;
                    l_8.f_0 = t31;
                    t32 = ((struct o_100016c0_v725 *)eax)->f_8;
                    l_4.f_0 = t32;
                    edx = t32;
                }
                l_20.f_0 = (uintptr_t)(&l_8);
                *out_edx = edx;
                t33 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)((struct o_101d1e90_v299 *)g_1066369c)->f_8, (struct o_10056160_v50 *)(&l_8));
                t34 = (*out_edx);
                if (((uint8_t)t33) == 0u)
                {
                    edx = t34;
                }
                else
                {
                    eax = t33;
                    l_20.f_0 = 0u;
                    l_24.f_0 = 8u;
                    *out_edx = ((struct o_10207a40_0 *)self)->a_0[0].f_0_4;
                    t35 = ((struct o_10207a40_0 *)self)->a_0[0].f_0_4;
                    XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)t35 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                    t36 = (*out_edx);
                    edx = t36;
                }
            }
        }
    }
    l_c = self + 0x25u;
    l_8.f_0 = (uint32_t)(0xffffffdbu - (uint32_t)self);
    eax = self + 0x25u;
L_10207c0b:;
    ((uint8_t *)eax)[-8] = (uint8_t)0u;
    *((uint8_t *)eax) = (uint8_t)0u;
    if (((int32_t)(((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x24u)) <= 7)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        goto L_10207c0b;
    }
    ecx = ((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x24u;
    arg_0x4 = 0u;
    ebx = 0xffffffdbu - (uint32_t)self;
    esi = 0u;
L_10207c21:;
    l_20.f_0 = esi;
    l_24.f_0 = 0x1200u;
    t37 = ((uint32_t)edx & 0xffffff00u) | ((struct o_10207a40_0 *)self)->a_0[0].f_1c_1;
    l_28.f_0 = t37;
    *out_edi = self;
    *out_ecx = ecx;
    *out_edx = t37;
    t38 = CheckUse_i_shared_step_a(t37, 0x1200u, esi, reg_eax);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (((uint8_t)t38) == 0u)
    {
        ecx = t39;
        edx = t40;
    }
    else
    {
        eax = (uint8_t)t38;
        edx = t40;
        if (esi == 0)
        {
            goto L_10207c91;
        }
        if (esi == 1u)
        {
            goto L_10207c91;
        }
        l_20.f_0 = (uint32_t)(((uint32_t)eax) + 0x2100u);
        *out_edx = edx;
        t41 = (uintptr_t)g_10621808;
        t42 = ((struct o_10207a40_v158 *)(XI_AT(-36) CTkItemData_GetItemDataMenber(0u, t41, ((uint32_t)eax) + 0x2100u, reg_eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        if (t42 == 0)
        {
            ecx = t43;
            edx = t44;
            goto L_10207cd3;
        }
        eax = (uintptr_t)t42;
        edx = ((struct o_10207a40_v158 *)eax)->f_14dc->f_0;
        eax = self + 0x1du;
        esi = 0u;
        cf = 0xffffffe3u < (uint32_t)self;
        pf = PARITY((uint8_t)(0xffffffe3u - (uint32_t)self));
        zf = 0xffffffe3u == self;
        sf = ((int32_t)(0xffffffe3u - (uint32_t)self)) < 0;
        of = (((uint32_t)self ^ 0xffffffe3u) & ((0xffffffe3u - (uint32_t)self) ^ 0xffffffe3u)) >> 0x1fu;
    L_10207c70:;
        *((uint8_t *)eax) = (uint8_t)((uint8_t)((*((uint8_t *)eax)) + (((uint32_t)edx >> (((uint32_t)esi) & 0x1fu)) & 0xfu)));
        if (((int32_t)(((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x1cu)) <= 7)
        {
            esi = ((uint32_t)esi) + 4u;
            cf = (((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x1cu) < 7u;
            pf = PARITY((uint8_t)(((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x23u));
            zf = ((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 296) * XI_BY(1, 148))) == 0x23u;
            sf = ((int32_t)(((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x23u)) < 0;
            of = (((((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x1cu) ^ 7u) & ((((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x1cu) ^ (((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x23u))) >> 0x1fu;
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            goto L_10207c70;
        }
        ecx = ((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 296) * XI_BY(1, 148))) - 0x1cu;
        ebx = l_8.f_0;
    L_10207ccf:;
        esi = arg_0x4;
    }
L_10207cd3:;
    arg_0x4 = (uint32_t)esi + 1u;
    if (((int32_t)((uint32_t)esi + 1u)) < 14)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10207c21;
    }
    *out_ebx = ebx;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t49 = (menu_statpup_OnDrawCalc_inner_step(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t50 = (*out_edx);
    eax = t49 & 0xfu;
    ecx = l_c;
    edx = t50;
L_10207ced:;
    ((struct o_10004f10_v370 *)ecx)->f_0 = (uint8_t)((uint8_t)(((struct o_10004f10_v370 *)ecx)->f_0 + ((uint8_t)((uint32_t)eax))));
    if ((uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)) + ((int32_t)((uint32_t)ebx))) <= 7)
    {
        edx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)) + ((int32_t)((uint32_t)ebx)));
        ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
        goto L_10207ced;
    }
    edx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)) + ((int32_t)((uint32_t)ebx)));
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = edx;
    return (uint32_t)eax;
L_10207a80:;
    l_20.f_0 = esi;
    *out_edx = edx;
    t5 = menu_statpup_OnDrawCalc_read_members_helper(esi);
    t6 = (*out_edx);
    l_20.f_0 = t5;
    *out_edx = t6;
    t7 = (XI_AT(-36) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)(*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t5, in_af, 0u, in_df, t5, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_10207a91;
L_10207af0:;
    l_20.f_0 = 1u;
    t17 = menu_statpup_OnDrawCalc_read_members_helper(1u);
    (*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_61 = (uint8_t)0u;
    eax = t17;
L_10207b00:;
    if ((uint32_t)((int16_t)(*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c) != eax)
    {
        ecx = (uintptr_t)(*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = (uint32_t)((int16_t)(*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c);
        l_20.f_0 = eax;
        (XI_AT(-36) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)ecx, eax, in_af, 0u, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    goto L_10207b2b;
L_10207b13:;
    l_20.f_0 = 0u;
    t18 = menu_statpup_OnDrawCalc_read_members_helper(0u);
    (*(struct o_101518b0_v273 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_61 = (uint8_t)0u;
    eax = t18;
    goto L_10207b00;
L_10207b65:;
    eax = ((uint32_t)eax) + 0x2000u;
    goto L_10207b6a;
L_10207c91:;
    l_20.f_0 = (uint32_t)(((uint32_t)eax) + 0x2000u);
    *out_edx = edx;
    t45 = (uintptr_t)g_10621808;
    t46 = ((struct o_10207a40_v274 *)(XI_AT(-36) CTkItemData_GetItemDataMenber(0u, t45, ((uint32_t)eax) + 0x2000u, reg_eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (t46 == 0)
    {
        ecx = t47;
        edx = t48;
        goto L_10207cd3;
    }
    eax = (uintptr_t)t46;
    ebp = *((struct o_10207a40_v274 *)eax)->f_14dc;
    eax = l_c;
    esi = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_10207cb4:;
    ((struct o_10004f10_v370 *)eax)->f_0 = (uint8_t)((uint8_t)(((struct o_10004f10_v370 *)eax)->f_0 + ((ebp >> (((uint32_t)esi) & 0x1fu)) & 0xfu)));
    if ((uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)) + ((int32_t)((uint32_t)ebx))) <= 7)
    {
        esi = ((uint32_t)esi) + 4u;
        cf = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)) + ((int32_t)((uint32_t)ebx))) < 7u;
        pf = PARITY((uint8_t)((uintptr_t)((((struct o_10004f10_v370 *)eax) + (-6)) + ((int32_t)((uint32_t)ebx)))));
        zf = (uintptr_t)(((struct o_10004f10_v370 *)eax) + ((int32_t)((uint32_t)ebx))) == 6u;
        sf = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (-6)) + ((int32_t)((uint32_t)ebx))) < 0;
        of = ((uint32_t)((uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)) + ((int32_t)((uint32_t)ebx))) ^ 7u) & (uint32_t)((uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)) + ((int32_t)((uint32_t)ebx))) ^ (uintptr_t)((((struct o_10004f10_v370 *)eax) + (-6)) + ((int32_t)((uint32_t)ebx))))) >> 0x1fu;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        goto L_10207cb4;
    }
    ecx = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)) + ((int32_t)((uint32_t)ebx)));
    edx = ((ebp >> (((uint32_t)esi) & 0x1fu)) & 0xffffff00u) | ((ebp >> (((uint32_t)esi) & 0x1fu)) & 0xfu);
    goto L_10207ccf;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_statpup_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) menu_statpup_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
