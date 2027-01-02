/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4c00 */
#define XI_TYPED
#include "FsMacroEditOne_OnDrawCalc_101a4c00.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEdit_OpenSubMenu_101a4540.h"

uintptr_t FsMacroEditOne_OnDrawCalc(uint32_t pnx_entry, struct o_101a4c00_1 *self, uint32_t arg1, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_101a4c00_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100669d0_v1636 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t loc_14;
    struct o_101a4c00_v118 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_101a4c00_v205 *t21;
    uintptr_t t22;
    struct o_101a4c00_v226 *t23;
    uintptr_t t24;
    struct o_101a4c00_v205 *t25;
    uintptr_t t26;
    struct o_100a3f10_v110 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_101a4c1f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4c4c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4c65;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4c73;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4c7f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4c8d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4c9a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4ca7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4cb5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a4cc3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a4cca;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a4ccd;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a4cd0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4cdc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4ce7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_101a4cf3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a4cf9;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4d05;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4d0b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a4d17;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4d23;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a4d2e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a4d32;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    t1 = self->f_8;
    t2 = self->f_8->f_4c;
    l_c.f_0_1 = (uint8_t)((uint8_t)(t2 - 1u));
    if (((uint8_t)arg1) == 0u)
    {
        eax = (uintptr_t)t1;
    E_101a4cf3:;
        ((struct o_101a4c00_v119 *)eax)->f_63 = (uint8_t)0u;
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = (uintptr_t)t1;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)(t2 - 1u));
    E_101a4c1f:;
        ((struct o_101a4c00_v119 *)eax)->f_63 = (uint8_t)1u;
        l_18.f_0 = 2u;
        l_1c.f_0 = (uint32_t)((uint32_t)((int8_t)ebx));
        *out_eax = (uint32_t)((int8_t)ebx);
        *out_edx = in_edx;
        t3 = ((struct o_100a3f10_v110 *)FsMacroContainer_getName((struct o_101a1b90_0 *)self->f_20, (uint32_t)((int8_t)ebx), (*out_edx), out_edx));
        t4 = (*out_edx);
        l_1c.f_0 = (uintptr_t)t3;
        *out_edx = t4;
        t5 = (XI_AT(-32) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)g_1057847c, g_1057847c, t3, 2u, (*out_edx)));
        t6 = (*out_edx);
        *out_edx = t6;
        {
            pnx_callee_eax = t5;
            t7 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t8 = (*out_edx);
        if (((uint8_t)t7) == 0u)
        {
            edx = t8;
            loc_10 = in_ebx;
            loc_14 = in_esi;
        }
        else
        {
            edx = t8;
        E_101a4c4c:;
            l_8.f_0 = 0u;
            l_4.f_0 = 0u;
            if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
            {
                eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            E_101a4c65:;
                t9 = ((struct o_101a4c00_v148 *)eax)->f_4;
                l_8.f_0 = t9;
                t10 = ((struct o_101a4c00_v148 *)eax)->f_8;
                l_4.f_0 = t10;
                edx = t10;
            }
        E_101a4c73:;
            if (g_106627b0->f_8 == 0u)
            {
                eax = (uintptr_t)g_106627b0;
            }
            else
            {
                eax = (uintptr_t)g_106627b0;
                ecx = g_106627b0->f_8;
            E_101a4c7f:;
                l_18.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t11 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t12 = (*out_edx);
                if (((uint8_t)t11) == 0u)
                {
                    eax = t11;
                    edx = t12;
                }
                else
                {
                    edx = t12;
                E_101a4c8d:;
                    t13 = l_c.f_0_4;
                    l_18.f_0 = t13;
                    *out_ebx = ebx;
                    *out_edx = edx;
                    t14 = (uint32_t)(XI_AT(-28) FsMacroEdit_OpenSubMenu((struct o_101a4480_0 *)self->f_24, t13, (*out_ebx), (uint32_t)reg_edi, (*out_esi), 0u, out_ecx, out_edx));
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
            }
        E_101a4c9a:;
            if (g_106627b8->f_8 == 0)
            {
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
            else
            {
                ecx = g_106627b8->f_8;
            E_101a4ca7:;
                l_18.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t16 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t17 = (*out_ecx);
                t18 = (*out_edx);
                if (((uint8_t)t16) == 0u)
                {
                    edx = t18;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
                else
                {
                    ecx = t17;
                    edx = t18;
                E_101a4cb5:;
                    t19 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)ebx)));
                    l_18.f_0 = t19;
                    l_1c.f_0 = 8u;
                    *out_edx = edx;
                    XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)(self->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)t19);
                    t20 = (*out_edx);
                    edx = t20;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
            }
        }
    }
E_101a4cc3:;
    if (((uint32_t)((int8_t)self->f_48)) == 1u)
    {
        eax = ((uint32_t)((int8_t)self->f_48)) - 1u;
        goto L_101a4d17;
    }
    eax = ((uint32_t)((int8_t)self->f_48)) - 1u;
E_101a4cca:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101a4cf9;
    }
    eax = (uint32_t)eax - 1u;
E_101a4ccd:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101a4d32;
    }
    eax = (uint32_t)eax - 1u;
E_101a4cd0:;
    *out_eax = eax;
    *out_edx = edx;
    t21 = ((struct o_101a4c00_v205 *)(XI_AT(-24) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)self->f_8, (*out_eax), (uintptr_t)self->f_8, reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t22 = (*out_edx);
    if (t21 == 0)
    {
        eax = (uintptr_t)t21;
        edx = t22;
    }
    else
    {
        eax = (uintptr_t)t21;
        edx = t22;
    E_101a4cdc:;
        ((struct o_101a4c00_v210 *)eax)->f_44 = (uint8_t)3u;
        ((struct o_101a4c00_v210 *)eax)->f_48 = 0x14u;
    }
E_101a4ce7:;
    self->f_48 = (uint8_t)0u;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return eax;
L_101a4cf9:;
E_101a4cf9:;
    *out_eax = eax;
    *out_edx = edx;
    t23 = ((struct o_101a4c00_v226 *)(XI_AT(-24) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)self->f_8, (*out_eax), (uintptr_t)self->f_8, reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t24 = (*out_edx);
    if (t23 == 0)
    {
        eax = (uintptr_t)t23;
        edx = t24;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_101a4d32;
    }
    eax = (uintptr_t)t23;
    edx = t24;
E_101a4d05:;
    if (((struct o_101a4c00_v231 *)eax)->f_44 != 1u)
    {
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_101a4d32;
    }
E_101a4d0b:;
    self->f_48 = (uint8_t)3u;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return eax;
L_101a4d17:;
E_101a4d17:;
    *out_eax = eax;
    *out_edx = edx;
    t25 = ((struct o_101a4c00_v205 *)(XI_AT(-24) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)self->f_8, (*out_eax), (uintptr_t)self->f_8, reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t26 = (*out_edx);
    if (t25 == 0)
    {
        eax = (uintptr_t)t25;
        edx = t26;
    }
    else
    {
        eax = (uintptr_t)t25;
        edx = t26;
    E_101a4d23:;
        ((struct o_101a4c00_v210 *)eax)->f_44 = (uint8_t)2u;
        ((struct o_101a4c00_v210 *)eax)->f_48 = 0x14u;
    }
E_101a4d2e:;
    self->f_48 = (uint8_t)2u;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_101a4d32:;
E_101a4d32:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditOne_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) FsMacroEditOne_OnDrawCalc(((a0) == 0x101a4c1fu ? 1u : (a0) == 0x101a4c4cu ? 2u : (a0) == 0x101a4c65u ? 3u : (a0) == 0x101a4c73u ? 4u : (a0) == 0x101a4c7fu ? 5u : (a0) == 0x101a4c8du ? 6u : (a0) == 0x101a4c9au ? 7u : (a0) == 0x101a4ca7u ? 8u : (a0) == 0x101a4cb5u ? 9u : (a0) == 0x101a4cc3u ? 10u : (a0) == 0x101a4ccau ? 11u : (a0) == 0x101a4ccdu ? 12u : (a0) == 0x101a4cd0u ? 13u : (a0) == 0x101a4cdcu ? 14u : (a0) == 0x101a4ce7u ? 15u : (a0) == 0x101a4cf3u ? 16u : (a0) == 0x101a4cf9u ? 17u : (a0) == 0x101a4d05u ? 18u : (a0) == 0x101a4d0bu ? 19u : (a0) == 0x101a4d17u ? 20u : (a0) == 0x101a4d23u ? 21u : (a0) == 0x101a4d2eu ? 22u : (a0) == 0x101a4d32u ? 23u : 0u), (struct o_101a4c00_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101a4c00_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
