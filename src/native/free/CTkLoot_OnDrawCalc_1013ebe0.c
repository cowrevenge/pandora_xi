/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013ebe0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkLoot_OnDrawCalc_1013ebe0.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkLoot_CloseLoot_1013f090.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "gcItemTrophyList3_100ebe30.h"

uintptr_t CTkLoot_OnDrawCalc(struct o_1013ebe0_0 *self, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n23168 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_n23168 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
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
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_100013c0_v172 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    self->f_15c = (uint16_t)0u;
    l_c.f_0_4 = 0u;
    edi = (uintptr_t)(&self->a_1c[0]);
    eax = 0u;
    ecx = 0x50u;
    while (ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edx = in_edx;
    esi = 0u;
    loc_c = 0u;
L_1013ec04:;
    l_20.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = (uintptr_t)gcItemTrophyList3(esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        if (((int32_t)self->f_15c) <= 0)
        {
            edx = self->f_15c;
            ebx = 0u;
        }
        else
        {
            edx = self->f_15c;
            ebx = (uintptr_t)(((unsigned char *)self - 4 + ((int32_t)((uint32_t)edx)) * XI_BY(32, 40)));
        L_1013ec2b:;
            if (((struct o_1013ebe0_v23 *)ebx)->f_8 <= ((struct o_1013ebe0_v18 *)eax)->f_54)
            {
                esi = ((struct o_1013ebe0_v18 *)eax)->f_54;
                goto L_1013ec49;
            }
            esi = (uintptr_t)((struct o_1013ebe0_v23 *)ebx);
            edi = (uintptr_t)(&((struct o_1013ebe0_v23 *)ebx)->p_20);
            ecx = 8u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            if (((int32_t)(((uint32_t)edx) - 1u)) > 0)
            {
                edx = ((uint32_t)edx) - 1u;
                ebx = (uintptr_t)(((struct o_1003af10_r *)((unsigned char *)((struct o_1013ebe0_v23 *)ebx) - 32)));
                goto L_1013ec2b;
            }
            edx = ((uint32_t)edx) - 1u;
            ebx = (uintptr_t)(((struct o_1003af10_r *)((unsigned char *)((struct o_1013ebe0_v23 *)ebx) - 32)));
        }
    L_1013ec49:;
        t4 = ((struct o_1013ebe0_v18 *)eax)->f_4;
        self->a_1c[(int32_t)((uint32_t)edx)].f_0 = (uint16_t)((uint16_t)t4);
        self->a_1c[(int32_t)((uint32_t)edx)].f_2 = (uint8_t)((struct o_1013ebe0_v18 *)eax)->f_8;
        self->a_1c[(int32_t)((uint32_t)edx)].f_4 = (uint16_t)((struct o_1013ebe0_v18 *)eax)->f_34;
        t5 = l_c.f_0_4;
        self->a_1c[(int32_t)((uint32_t)edx)].f_6 = (uint16_t)((uint16_t)t5);
        t6 = ((struct o_1013ebe0_v18 *)eax)->f_54;
        self->a_1c[(int32_t)((uint32_t)edx)].f_8 = t6;
        t7 = ((struct o_1013ebe0_v18 *)eax)->f_40;
        self->a_1c[(int32_t)((uint32_t)edx)].f_c = t7;
        t8 = ((struct o_1013ebe0_v18 *)eax)->f_44;
        self->a_1c[(int32_t)((uint32_t)edx)].f_10 = t8;
        t9 = ((struct o_1013ebe0_v18 *)eax)->f_48;
        self->a_1c[(int32_t)((uint32_t)edx)].f_14 = t9;
        self->a_1c[(int32_t)((uint32_t)edx)].f_18 = (uint16_t)((struct o_1013ebe0_v18 *)eax)->f_4c;
        t10 = ((struct o_1013ebe0_v18 *)eax)->f_4e;
        self->a_1c[(int32_t)((uint32_t)edx)].f_1b = (uint8_t)0u;
        self->a_1c[(int32_t)((uint32_t)edx)].f_1a = (uint8_t)((uint8_t)t10);
        t11 = ((struct o_1013ebe0_v18 *)eax)->f_36;
        self->a_1c[(int32_t)((uint32_t)edx)].f_1c = (uint16_t)((uint16_t)t11);
        self->f_15c = (uint16_t)((uint16_t)(self->f_15c + 1u));
        ecx = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)edx)) * XI_BY(32, 40)));
        esi = t5;
        edi = (uintptr_t)(&self->a_1c[(int32_t)((uint32_t)edx)].f_c);
        edx = ((uint32_t)(eax + 0x40u) & 0xffffff00u) | t10;
        eax = ((uint32_t)eax & 0xffff0000u) | t11;
    }
    l_c.f_0_4 = (uint32_t)((uint32_t)esi + 1u);
    if (((int32_t)((uint32_t)esi + 1u)) < 10)
    {
        loc_c = (uint32_t)esi + 1u;
        esi = (uint32_t)esi + 1u;
        goto L_1013ec04;
    }
    loc_c = (uint32_t)esi + 1u;
    t12 = ((struct o_1013ebe0_v88 *)self->f_8)->f_4c;
    t13 = self->f_8;
    t14 = self->f_15c;
    self->f_15e = (uint16_t)((uint16_t)(t12 - 1u));
    if (((uint16_t)(t12 - 1u)) >= ((uint16_t)t14))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(t12 - 1u));
        ecx = ((uint32_t)t13 & 0xffff0000u) | t14;
        if (((uint16_t)((uint32_t)ecx)) != 0u)
        {
            l_20.f_0 = 0u;
            self->f_15e = (uint16_t)((uint16_t)(((uint32_t)ecx) - 1u));
            l_24.f_0 = 0u;
            l_28.f_0 = 0u;
            t20 = ((((uint16_t)(((uint32_t)ecx) - 1u)) << 5u) & 0xffff0000u) | self->a_1c[(uint16_t)(((uint32_t)ecx) - 1u)].f_0;
            l_2c.f_0 = t20;
            *out_edi = edi;
            *out_edx = edx;
            t21 = g_10578204;
            t22 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)t21, 0u, t20, 0u, 0u, t20, (*out_edx), &pnx_callee_eax);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            l_20.f_0 = 0u;
            t25 = ((uint32_t)t23 & 0xffff0000u) | ((uint16_t)(self->f_15e + 1u));
            l_24.f_0 = t25;
            *out_edx = t24;
            t26 = self->f_8;
            t27 = (XI_AT(-40) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t26, 0u, 0u, in_df, t22, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t25, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t28 = (*out_ecx);
            t29 = (*out_edx);
            eax = t27;
            ecx = t28;
            edx = t29;
        }
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(t12 - 1u));
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0u;
        t15 = ((uint32_t)edx & 0xffff0000u) | self->a_1c[(uint16_t)((uint32_t)eax)].f_0;
        l_2c.f_0 = t15;
        *out_edi = edi;
        *out_edx = t15;
        t16 = g_10578204;
        t17 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)t16, 0u, t15, 0u, 0u, ((uint16_t)((uint32_t)eax)) << 5u, (*out_edx), &pnx_callee_eax);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    if (self->f_15c == 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t30 = ((XI_AT(-32) CTkLoot_CloseLoot((struct o_1013f090_0 *)self, (struct o_1013f090_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t33 = (YkWndPartyLeader1_fn_101cc330(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t34 = (*out_edx);
    if (((uint8_t)t33) == 0u)
    {
        eax = t33;
        edx = t34;
    }
    else
    {
        eax = t33;
        l_20.f_0 = (uintptr_t)(&l_c);
        t35 = self->f_8;
        l_c.f_0_2 = (uint16_t)0u;
        ((struct o_n22956 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
        *(uint16_t *)((unsigned char *)&l_c + XI_BY(0x4, 0x8)) = (uint16_t)0u;
        *(uint16_t *)((unsigned char *)&l_c + XI_BY(0x6, 0xa)) = (uint16_t)0u;
        (XI_AT(-36) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t35, (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        l_20.f_0 = 0u;
        l_24.f_0 = 1u;
        l_28.f_0 = 1u;
        t36 = (*(uint32_t *)((unsigned char *)&l_c + XI_BY(0x6, 0xa))) - (uint32_t)((struct o_n22956 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
        l_2c.f_0 = t36;
        l_30.f_0 = 0x11du;
        t37 = ((struct o_n22956 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
        l_34.f_0 = t37;
        t38 = l_c.f_0_4;
        l_38.f_0 = t38;
        *out_eax = t37;
        *out_edx = t38;
        {
            l_28.f_0 = 1u;
            pnx_callee_eax = (*out_eax);
            t39 = (XI_AT(-60) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, t36, 1u, 0u, t38, t37, 0x11du, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
    }
    if (((uint8_t)arg1) == 1u)
    {
        if (self->f_164 == 0)
        {
            eax = self->f_164;
        }
        else
        {
            eax = self->f_164;
            if (((struct o_10074e60_v26 *)eax)->f_8 != 0)
            {
                *out_edx = edx;
                {
                    pnx_callee_eax = eax;
                    t41 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
                }
                t42 = (*out_edx);
                if (((uint8_t)t41) == 0u)
                {
                    eax = t41;
                    edx = t42;
                }
                else
                {
                    edx = t42;
                    l_c.f_0_4 = 0u;
                    *(uintptr_t *)((unsigned char *)&l_c + XI_BY(0x4, 0x8)) = 0u;
                    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
                    {
                        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                        t43 = ((struct o_100016c0_v725 *)eax)->f_4;
                        l_c.f_0_4 = t43;
                        t44 = ((struct o_100016c0_v725 *)eax)->f_8;
                        *(uintptr_t *)((unsigned char *)&l_c + XI_BY(0x4, 0x8)) = t44;
                        edx = t44;
                    }
                    l_20.f_0 = (uintptr_t)(&l_c);
                    *out_eax = (uintptr_t)(&l_c);
                    *out_edx = edx;
                    t45 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)((struct o_10074e60_v26 *)self->f_164)->f_8, (struct o_10056160_v50 *)(&l_c));
                    t46 = (*out_edx);
                    if (((uint8_t)t45) == 0u)
                    {
                        eax = t45;
                        edx = t46;
                    }
                    else
                    {
                        eax = t45;
                        l_20.f_0 = 0u;
                        l_24.f_0 = 8u;
                        *out_eax = eax;
                        *out_edx = (uintptr_t)self->f_0;
                        t47 = self->f_0;
                        t48 = XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)t47 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                        t49 = (*out_edx);
                        eax = t48;
                        edx = t49;
                    }
                }
            }
        }
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CTkLoot_OnDrawCalc((struct o_1013ebe0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
