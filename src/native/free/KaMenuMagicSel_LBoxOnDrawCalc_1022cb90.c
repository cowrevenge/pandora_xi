/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022cb90 */
#define XI_TYPED
#include "KaMenuMagicSel_LBoxOnDrawCalc_1022cb90.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "KaComDataBuf_Exec_1021eb10.h"
#include "KaMenuMagicSel_wraps_GetEntryPtr_1022bf80.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "menu_miss00_fn_1022c730_1022c730.h"

uintptr_t KaMenuMagicSel_LBoxOnDrawCalc(uint32_t pnx_entry, struct o_1022cb90_1 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_edi, struct o_1022cb90_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22977 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_n22977 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_20;
    uintptr_t loc_8;
    uintptr_t loc_c;
    int64_t q5;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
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
    uintptr_t t4;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1022cba2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1022cbaf;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cbbb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cbef;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cbf7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cbfe;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc01;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc04;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1022cc08;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc0f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc1e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc27;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc2d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc33;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc3a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc48;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc52;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc57;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc62;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc66;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0_4;
            loc_8 = ((struct o_1012b2d0_v12 *)&l_c.f_4)->f_0_4;
            goto E_1022cc77;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0_4;
            loc_8 = ((struct o_1012b2d0_v12 *)&l_c.f_4)->f_0_4;
            goto E_1022cc85;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc98;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cc9c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1022cca6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1022ccb7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1022ccbc;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1022ccc1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1022ccc6;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1022cccb;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1022ccd2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022ccf0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1022cd04;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1022cd27;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) KaComDataBuf_Exec(0u, (struct o_1021eb10_1 *)g_10667a80, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (struct o_1021eb10_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    edx = t1;
E_1022cba2:;
    if (self->f_40 == 0)
    {
        eax = self->f_40;
        edi = in_edi;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
    E_1022cbaf:;
        l_18.f_0 = in_edi;
        t2 = self->f_30;
        l_1c.f_0 = t2;
        *out_eax = t2;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (menu_miss00_fn_1022c730((struct o_1022c690_0 *)self, t2, &pnx_callee_eax), pnx_callee_eax);
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    E_1022cbbb:;
        q5 = (int64_t)cow_muls(0x88888889u, ((uint32_t)((int16_t)g_106671e0.a_0[(int32_t)((uint32_t)eax)])) + 0x3bu);
        t6 = (uint32_t)(((int32_t)((cow_qhi(q5) + ((uint32_t)((int16_t)g_106671e0.a_0[(int32_t)((uint32_t)eax)]))) + 0x3bu)) >> 5u);
        t7 = t6 + (t6 >> 0x1fu);
        t8 = g_10578474;
        ((struct o_1012ccd0_v68 *)t8)->f_24 = t7;
        if (((uint8_t)arg1) != 1u)
        {
            edx = t7;
        }
        else
        {
            ecx = t6 >> 0x1fu;
            edx = t7;
            edi = eax;
        E_1022cbef:;
            t9 = self->f_bc;
            if (((uint8_t)t9) == 0u)
            {
            E_1022cbf7:;
                if (self->f_6c == 0)
                {
                    eax = self->f_6c;
                E_1022cc2d:;
                    l_1c.f_0 = edi;
                    {
                        l_1c.f_0 = edi;
                        pnx_callee_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t13 = ((XI_AT(-32) XiAtelMess_fn_1022bda0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    }
                    t14 = (*out_edx);
                    eax = t13;
                    edx = t14;
                E_1022cc33:;
                    *out_eax = (uintptr_t)((struct o_1022cb90_v229 *)eax);
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t15 = ((XI_AT(-32) KaMenuMagicSel_wraps_GetEntryPtr((struct o_1022bf80_0 *)((struct o_1022cb90_v229 *)eax), l_1c.f_0, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    }
                    t16 = (*out_edx);
                    eax = t15;
                    edx = t16;
                E_1022cc3a:;
                    l_1c.f_0 = 2u;
                    l_20.f_0 = eax;
                    *out_edx = edx;
                    {
                        *out_ecx = g_105781f8;
                        (XI_AT(-36) CTkHelp_SetHelpString((*out_eax), eax, 2u, out_ecx, out_edx));
                    }
                    t17 = (*out_edx);
                    edx = t17;
                }
                else
                {
                    eax = self->f_6c;
                E_1022cbfe:;
                    if (eax == 1u)
                    {
                        eax = (uint32_t)eax - 1u;
                        goto L_1022cc27;
                    }
                    eax = (uint32_t)eax - 1u;
                E_1022cc01:;
                    if (eax != 1u)
                    {
                        goto L_1022cc48;
                    }
                    eax = (uint32_t)eax - 1u;
                E_1022cc04:;
                    l_1c.f_0 = 2u;
                    l_20.f_0 = 9u;
                    loc_20 = 9u;
                L_1022cc08:;
                E_1022cc08:;
                    l_24.f_0 = 0xeu;
                    *out_eax = eax;
                    *out_edx = edx;
                    t10 = StringPageDestroyAll(((void *)(*out_ecx)), loc_20, (*out_edx), 0xeu, loc_20, &pnx_callee_eax, out_ecx, out_edx);
                    t11 = (*out_edx);
                    eax = t10;
                    edx = t11;
                E_1022cc0f:;
                    l_20.f_0 = eax;
                    *out_edx = edx;
                    {
                        *out_ecx = g_105781f8;
                        (XI_AT(-36) CTkHelp_SetHelpString((*out_eax), eax, l_1c.f_0, out_ecx, out_edx));
                    }
                    t12 = (*out_edx);
                    edx = t12;
                E_1022cc1e:;
                    self->f_bc = (uint8_t)1u;
                }
            }
        L_1022cc48:;
        E_1022cc48:;
            if (self->f_c0 != 0)
            {
                eax = (uintptr_t)self->f_c0;
            E_1022cc52:;
                t18 = ((struct o_100030c0_v5 *)eax)->f_8;
                if (t18 != 0u)
                {
                E_1022cc57:;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = eax;
                        t19 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
                    }
                    t20 = (*out_edx);
                    eax = t19;
                    edx = t20;
                E_1022cc62:;
                    if (((uint8_t)eax) != 0u)
                    {
                    E_1022cc66:;
                        l_c.f_0_4 = 0u;
                        ((struct o_1012b2d0_v12 *)&l_c.f_4)->f_0_4 = 0u;
                        if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
                        {
                            loc_c = 0u;
                            loc_8 = 0u;
                        }
                        else
                        {
                            eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                        E_1022cc77:;
                            t21 = ((struct o_1000c0b0_3 *)eax)->f_4;
                            l_c.f_0_4 = t21;
                            t22 = ((struct o_1000c0b0_3 *)eax)->f_8;
                            ((struct o_1012b2d0_v12 *)&l_c.f_4)->f_0_4 = t22;
                            edx = t22;
                            loc_c = t21;
                            loc_8 = t22;
                        }
                    E_1022cc85:;
                        l_1c.f_0 = (uintptr_t)(&l_c);
                        *out_eax = (uintptr_t)(&l_c);
                        *out_edx = edx;
                        t23 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)self->f_c0->f_8, (struct o_10056160_v50 *)(&l_c));
                        t24 = (*out_edx);
                        eax = t23;
                        edx = t24;
                    E_1022cc98:;
                        if (((uint8_t)eax) != 0u)
                        {
                        E_1022cc9c:;
                            l_1c.f_0 = 0u;
                            l_20.f_0 = 8u;
                            *out_edx = self->f_0;
                            t25 = self->f_0;
                            XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t25 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                            t26 = (*out_edx);
                            edx = t26;
                        }
                    }
                }
            }
        }
    E_1022cca6:;
        if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
        {
            eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
            edi = l_18.f_0;
            goto L_1022ccc1;
        }
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        edi = l_18.f_0;
    E_1022ccb7:;
        if (eax == 2u)
        {
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            goto L_1022cd27;
        }
    E_1022ccbc:;
        if (eax == 3u)
        {
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            goto L_1022cd27;
        }
    L_1022ccc1:;
    E_1022ccc1:;
        if (((int32_t)eax) < 2)
        {
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
        else
        {
        E_1022ccc6:;
            if (((int32_t)eax) > 3)
            {
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
            else
            {
            E_1022cccb:;
                if (self->f_8 == 0)
                {
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
                else
                {
                    ecx = self->f_8;
                E_1022ccd2:;
                    l_c.f_0_2 = (uint16_t)0u;
                    l_18.f_0 = (uintptr_t)(&l_c);
                    ((struct o_n23271 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
                    ((struct o_1012b2d0_v12 *)&l_c.f_4)->f_0_2 = (uint16_t)0u;
                    ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_4 + 2))->f_0_2 = (uint16_t)0u;
                    t27 = (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bf60_v5 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
                    eax = t27;
                E_1022ccf0:;
                    if ((((uint32_t)((int16_t)((struct o_1012b2d0_v12 *)&l_c.f_4)->f_0_2)) - ((uint32_t)((int16_t)l_c.f_0_2))) == 0xc6u)
                    {
                        edx = ((uint32_t)((int16_t)((struct o_1012b2d0_v12 *)&l_c.f_4)->f_0_2)) - ((uint32_t)((int16_t)l_c.f_0_2));
                        loc_10 = l_10.f_0;
                        loc_14 = l_14.f_0;
                    }
                    else
                    {
                    E_1022cd04:;
                        l_18.f_0 = 0u;
                        l_1c.f_0 = 1u;
                        l_20.f_0 = 1u;
                        t28 = ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_4 + 2))->f_0_4 - (uint32_t)((struct o_n23271 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
                        l_24.f_0 = t28;
                        l_28.f_0 = 0xc6u;
                        t29 = ((struct o_n23271 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
                        l_2c.f_0 = t29;
                        t30 = l_c.f_0_4;
                        l_30.f_0 = t30;
                        *out_eax = t29;
                        *out_edx = t30;
                        {
                            l_20.f_0 = 1u;
                            pnx_callee_eax = (*out_eax);
                            t31 = (XI_AT(-52) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, t28, 1u, 0u, t30, t29, 0xc6u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t32 = (*out_edx);
                        eax = t31;
                        edx = t32;
                        loc_10 = l_10.f_0;
                        loc_14 = l_14.f_0;
                    }
                }
            }
        }
    }
L_1022cd27:;
E_1022cd27:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_1022cc27:;
E_1022cc27:;
    l_1c.f_0 = 2u;
    l_20.f_0 = 8u;
    loc_20 = 8u;
    goto L_1022cc08;
    return 0u;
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_LBoxOnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) KaMenuMagicSel_LBoxOnDrawCalc(((a0) == 0x1022cba2u ? 1u : (a0) == 0x1022cbafu ? 2u : (a0) == 0x1022cbbbu ? 3u : (a0) == 0x1022cbefu ? 4u : (a0) == 0x1022cbf7u ? 5u : (a0) == 0x1022cbfeu ? 6u : (a0) == 0x1022cc01u ? 7u : (a0) == 0x1022cc04u ? 8u : (a0) == 0x1022cc08u ? 9u : (a0) == 0x1022cc0fu ? 10u : (a0) == 0x1022cc1eu ? 11u : (a0) == 0x1022cc27u ? 12u : (a0) == 0x1022cc2du ? 13u : (a0) == 0x1022cc33u ? 14u : (a0) == 0x1022cc3au ? 15u : (a0) == 0x1022cc48u ? 16u : (a0) == 0x1022cc52u ? 17u : (a0) == 0x1022cc57u ? 18u : (a0) == 0x1022cc62u ? 19u : (a0) == 0x1022cc66u ? 20u : (a0) == 0x1022cc77u ? 21u : (a0) == 0x1022cc85u ? 22u : (a0) == 0x1022cc98u ? 23u : (a0) == 0x1022cc9cu ? 24u : (a0) == 0x1022cca6u ? 25u : (a0) == 0x1022ccb7u ? 26u : (a0) == 0x1022ccbcu ? 27u : (a0) == 0x1022ccc1u ? 28u : (a0) == 0x1022ccc6u ? 29u : (a0) == 0x1022cccbu ? 30u : (a0) == 0x1022ccd2u ? 31u : (a0) == 0x1022ccf0u ? 32u : (a0) == 0x1022cd04u ? 33u : (a0) == 0x1022cd27u ? 34u : 0u), (struct o_1022cb90_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_1022cb90_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
