/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a52e0 */
#define XI_TYPED
#include "FsMacroEditTwo_OnDrawCalc_101a52e0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEdit_OpenSubMenu_101a4540.h"

uintptr_t FsMacroEditTwo_OnDrawCalc(uint32_t pnx_entry, struct o_101a4c00_1 *self, uint32_t arg1, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_101a4c00_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_101a4c00_v205 *t22;
    uintptr_t t23;
    struct o_101a4c00_v226 *t24;
    uintptr_t t25;
    struct o_101a4c00_v205 *t26;
    uintptr_t t27;
    uintptr_t t3;
    struct o_100a3f10_v110 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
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
            goto E_101a52ff;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a532f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a5348;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a5356;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a5362;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a5370;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a537d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a538a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a5398;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a53a6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a53ad;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a53b0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a53b3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a53bf;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a53ca;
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
            goto E_101a53d6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a53dc;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a53e8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a53ee;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a53fa;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a5406;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101a5411;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a5415;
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
    E_101a53d6:;
        ((struct o_101a4c00_v119 *)eax)->f_63 = (uint8_t)0u;
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = (uintptr_t)t1;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)(t2 - 1u));
    E_101a52ff:;
        ((struct o_101a4c00_v119 *)eax)->f_63 = (uint8_t)1u;
        l_18.f_0 = 2u;
        t3 = ((uint32_t)((int8_t)ebx)) + 0xau;
        l_1c.f_0 = t3;
        *out_eax = t3;
        *out_edx = in_edx;
        t4 = ((struct o_100a3f10_v110 *)FsMacroContainer_getName((struct o_101a1b90_0 *)self->f_20, t3, (*out_edx), out_edx));
        t5 = (*out_edx);
        l_1c.f_0 = (uintptr_t)t4;
        *out_edx = t5;
        t6 = (XI_AT(-32) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)g_1057847c, g_1057847c, t4, 2u, (*out_edx)));
        t7 = (*out_edx);
        *out_edx = t7;
        {
            pnx_callee_eax = t6;
            t8 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t9 = (*out_edx);
        if (((uint8_t)t8) == 0u)
        {
            edx = t9;
            loc_10 = in_ebx;
            loc_14 = in_esi;
        }
        else
        {
            edx = t9;
        E_101a532f:;
            l_8.f_0 = 0u;
            l_4.f_0 = 0u;
            if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
            {
                eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            E_101a5348:;
                t10 = ((struct o_101a4c00_v148 *)eax)->f_4;
                l_8.f_0 = t10;
                t11 = ((struct o_101a4c00_v148 *)eax)->f_8;
                l_4.f_0 = t11;
                edx = t11;
            }
        E_101a5356:;
            if (g_106627ac->f_8 == 0u)
            {
                eax = (uintptr_t)g_106627ac;
            }
            else
            {
                eax = (uintptr_t)g_106627ac;
                ecx = g_106627ac->f_8;
            E_101a5362:;
                l_18.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t12 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t13 = (*out_edx);
                if (((uint8_t)t12) == 0u)
                {
                    eax = t12;
                    edx = t13;
                }
                else
                {
                    edx = t13;
                E_101a5370:;
                    t14 = l_c.f_0_4;
                    l_18.f_0 = t14;
                    *out_ebx = ebx;
                    *out_edx = edx;
                    t15 = (uint32_t)(XI_AT(-28) FsMacroEdit_OpenSubMenu((struct o_101a4480_0 *)self->f_24, t14, (*out_ebx), (uint32_t)reg_edi, (*out_esi), 0u, out_ecx, out_edx));
                    t16 = (*out_edx);
                    eax = t15;
                    edx = t16;
                }
            }
        E_101a537d:;
            if (g_106627b8->f_8 == 0)
            {
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
            else
            {
                ecx = g_106627b8->f_8;
            E_101a538a:;
                l_18.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t17 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t18 = (*out_ecx);
                t19 = (*out_edx);
                if (((uint8_t)t17) == 0u)
                {
                    edx = t19;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
                else
                {
                    ecx = t18;
                    edx = t19;
                E_101a5398:;
                    t20 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)ebx)));
                    l_18.f_0 = t20;
                    l_1c.f_0 = 8u;
                    *out_edx = edx;
                    XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)(self->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)t20);
                    t21 = (*out_edx);
                    edx = t21;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
            }
        }
    }
E_101a53a6:;
    if (((uint32_t)((int8_t)self->f_48)) == 1u)
    {
        eax = ((uint32_t)((int8_t)self->f_48)) - 1u;
        goto L_101a53fa;
    }
    eax = ((uint32_t)((int8_t)self->f_48)) - 1u;
E_101a53ad:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101a53dc;
    }
    eax = (uint32_t)eax - 1u;
E_101a53b0:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101a5415;
    }
    eax = (uint32_t)eax - 1u;
E_101a53b3:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = ((struct o_101a4c00_v205 *)(XI_AT(-24) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)self->f_8, (*out_eax), (uintptr_t)self->f_8, reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t23 = (*out_edx);
    if (t22 == 0)
    {
        eax = (uintptr_t)t22;
        edx = t23;
    }
    else
    {
        eax = (uintptr_t)t22;
        edx = t23;
    E_101a53bf:;
        ((struct o_101a4c00_v210 *)eax)->f_44 = (uint8_t)3u;
        ((struct o_101a4c00_v210 *)eax)->f_48 = 0x14u;
    }
E_101a53ca:;
    self->f_48 = (uint8_t)0u;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return eax;
L_101a53dc:;
E_101a53dc:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = ((struct o_101a4c00_v226 *)(XI_AT(-24) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)self->f_8, (*out_eax), (uintptr_t)self->f_8, reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t25 = (*out_edx);
    if (t24 == 0)
    {
        eax = (uintptr_t)t24;
        edx = t25;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_101a5415;
    }
    eax = (uintptr_t)t24;
    edx = t25;
E_101a53e8:;
    if (((struct o_101a4c00_v231 *)eax)->f_44 != 1u)
    {
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_101a5415;
    }
E_101a53ee:;
    self->f_48 = (uint8_t)3u;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return eax;
L_101a53fa:;
E_101a53fa:;
    *out_eax = eax;
    *out_edx = edx;
    t26 = ((struct o_101a4c00_v205 *)(XI_AT(-24) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)self->f_8, (*out_eax), (uintptr_t)self->f_8, reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t27 = (*out_edx);
    if (t26 == 0)
    {
        eax = (uintptr_t)t26;
        edx = t27;
    }
    else
    {
        eax = (uintptr_t)t26;
        edx = t27;
    E_101a5406:;
        ((struct o_101a4c00_v210 *)eax)->f_44 = (uint8_t)2u;
        ((struct o_101a4c00_v210 *)eax)->f_48 = 0x14u;
    }
E_101a5411:;
    self->f_48 = (uint8_t)2u;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_101a5415:;
E_101a5415:;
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
#define FsMacroEditTwo_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) FsMacroEditTwo_OnDrawCalc(((a0) == 0x101a52ffu ? 1u : (a0) == 0x101a532fu ? 2u : (a0) == 0x101a5348u ? 3u : (a0) == 0x101a5356u ? 4u : (a0) == 0x101a5362u ? 5u : (a0) == 0x101a5370u ? 6u : (a0) == 0x101a537du ? 7u : (a0) == 0x101a538au ? 8u : (a0) == 0x101a5398u ? 9u : (a0) == 0x101a53a6u ? 10u : (a0) == 0x101a53adu ? 11u : (a0) == 0x101a53b0u ? 12u : (a0) == 0x101a53b3u ? 13u : (a0) == 0x101a53bfu ? 14u : (a0) == 0x101a53cau ? 15u : (a0) == 0x101a53d6u ? 16u : (a0) == 0x101a53dcu ? 17u : (a0) == 0x101a53e8u ? 18u : (a0) == 0x101a53eeu ? 19u : (a0) == 0x101a53fau ? 20u : (a0) == 0x101a5406u ? 21u : (a0) == 0x101a5411u ? 22u : (a0) == 0x101a5415u ? 23u : 0u), (struct o_101a4c00_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101a4c00_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
