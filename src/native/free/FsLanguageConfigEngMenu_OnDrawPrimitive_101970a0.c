/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101970a0 */
#define XI_TYPED
#include "FsLanguageConfigEngMenu_OnDrawPrimitive_101970a0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsLanguageConfigEngMenu_do_GetHeadPosition_10118ad0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t FsLanguageConfigEngMenu_OnDrawPrimitive(uint32_t pnx_entry, struct o_101970a0_1 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101970a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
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
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_28;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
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
    uintptr_t t21;
    uint32_t t22;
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
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_101970d1;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101970f2;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101970fe;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1019710a;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1019710f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10197116;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10197130;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1019714e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1019716c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10197173;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_1019717d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1019719c;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101971a0;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101971a9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101971d3;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101971dc;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101971e0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101971e9;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101971f8;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10197212;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100031f0_4 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10197237;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = 2u;
    l_20.f_0 = 1u;
    t1 = self->f_34;
    l_24.f_0 = t1;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_AT(-40) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t1, 1u, 2u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    ebx = 1u;
    edi = in_edi;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_101970d1:;
E_101970d1:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = ebx;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = eax;
    t4 = (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), ebx, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    if ((uint32_t)((int16_t)((struct o_n22325 *)self->f_8)->f_4c) == ebx)
    {
        eax = t4;
        edx = (uint32_t)((int16_t)((struct o_n22325 *)self->f_8)->f_4c);
    }
    else
    {
        eax = t4;
        ecx = self->f_8;
        edx = (uint32_t)((int16_t)((struct o_n22325 *)self->f_8)->f_4c);
    E_101970f2:;
        l_1c.f_0 = ebx;
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (XI_AT(-32) FsLanguageConfigEngMenu_do_GetHeadPosition((struct o_101181d0_0 *)((struct o_100031f0_4 *)ecx), ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t6 = (*out_edx);
        if (t5 == 0)
        {
            eax = t5;
            edx = t6;
            edi = t5;
        }
        else
        {
            eax = t5;
            edx = t6;
            edi = t5;
        E_101970fe:;
            l_1c.f_0 = ebx;
            *out_eax = eax;
            *out_edx = edx;
            t7 = (XI_AT(-32) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)self->f_8, ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t8 = (*out_edx);
            if (t7 == 1u)
            {
                eax = (uint32_t)t7 - 1u;
                goto L_1019714e;
            }
            eax = (uint32_t)t7 - 1u;
            edx = t8;
        E_1019710a:;
            if (eax == 2u)
            {
                eax = (uint32_t)eax - 2u;
                goto L_1019714e;
            }
            eax = (uint32_t)eax - 2u;
        E_1019710f:;
            l_1c.f_0 = 0u;
            l_20.f_0 = 0u;
            if (eax == 2u)
            {
                goto L_10197130;
            }
        E_10197116:;
            l_24.f_0 = 0x80808080u;
            t9 = (uint32_t)((int16_t)l_6);
            l_28.f_0 = t9;
            t10 = (uint32_t)((int16_t)l_8);
            l_2c.f_0 = t10;
            *out_eax = t9;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t11 = (XI_AT(-48) YmMenuShape_Draw(0u, edi, 0u, t10, t9, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
L_10197173:;
E_10197173:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 6)
    {
        ebx = (uint32_t)ebx + 1u;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101970d1;
    }
    ebx = (uint32_t)ebx + 1u;
E_1019717d:;
    t19 = ((uint32_t)eax & 0xffff0000u) | ((struct o_n22325 *)self->f_8)->f_4c;
    l_1c.f_0 = t19;
    *out_edi = edi;
    *out_eax = t19;
    *out_edx = edx;
    t20 = (XI_AT(-32) FsLanguageConfigEngMenu_do_GetHeadPosition((struct o_101181d0_0 *)self->f_8, t19, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t21 = (*out_edx);
    if (((struct o_n22325 *)self->f_8)->f_4c != 2u)
    {
        eax = self->f_8;
        ecx = (uintptr_t)g_10662778;
        edx = t21;
        edi = t20;
    E_101971dc:;
        if (ecx != 0)
        {
        E_101971e0:;
            *out_eax = eax;
            *out_edx = edx;
            t24 = (uint32_t)(XI_AT(-28) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
            t25 = (*out_edx);
            if (((uint8_t)t24) != 0u)
            {
                eax = t24;
                edx = t25;
            E_101971e9:;
                l_1c.f_0 = (uintptr_t)(&g_1037a708);
                (XI_AT(-32) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a708), (*out_esi), out_edx));
            }
        }
    }
    else
    {
        eax = self->f_8;
        ecx = (uintptr_t)g_10662778;
        edx = t21;
        edi = t20;
    E_1019719c:;
        if (ecx != 0)
        {
        E_101971a0:;
            *out_eax = eax;
            *out_edx = edx;
            t22 = (uint32_t)(XI_AT(-28) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
            t23 = (*out_edx);
            if (((uint8_t)t22) == 0u)
            {
                eax = t22;
                edx = t23;
            E_101971a9:;
                l_1c.f_0 = 0u;
                l_20.f_0 = 1u;
                l_24.f_0 = (uintptr_t)(&g_1037a708);
                *out_ebx = ebx;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-40) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037a708), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                if (g_10662778->a_0[0].f_8_4 != 0)
                {
                    eax = ((uint32_t)((int16_t)self->f_3e)) - 0xeu;
                    ecx = g_10662778->a_0[0].f_8_4;
                    edx = (uint32_t)((int16_t)self->f_40);
                E_101971d3:;
                    l_1c.f_0 = eax;
                    l_20.f_0 = edx;
                    (XI_AT(-36) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)ecx, edx, eax, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
            }
        }
    }
E_101971f8:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    t26 = (uint32_t)((int16_t)((struct o_n22325 *)self->f_8)->f_4c);
    l_24.f_0 = t26;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t26;
    t27 = (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), t26, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t28 = (*out_edx);
    if (edi == 0)
    {
        eax = t27;
        edx = t28;
    }
    else
    {
        eax = t27;
    E_10197212:;
        l_1c.f_0 = 0u;
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0x80805020u;
        l_2c.f_0 = 0x3f800000u;
        l_30.f_0 = 0x3f800000u;
        t29 = (uint32_t)((int16_t)l_6);
        l_34.f_0 = t29;
        t30 = (uint32_t)((int16_t)l_8);
        l_38.f_0 = t30;
        *out_eax = eax;
        *out_edx = t30;
        {
            pnx_callee_eax = (*out_eax);
            t31 = (XI_AT(-60) YmMenuShape_ExtraDraw(0u, edi, 0x3f800000u, 0x80805020u, 0u, 0u, t30, t29, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
E_10197237:;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    *out_edx = edx;
    return eax;
L_10197130:;
E_10197130:;
    l_24.f_0 = 0u;
    l_28.f_0 = 0x30808080u;
    l_2c.f_0 = 0x3f800000u;
    l_30.f_0 = 0x3f800000u;
    t13 = (uint32_t)((int16_t)l_6);
    l_34.f_0 = t13;
    t14 = (uint32_t)((int16_t)l_8);
    l_38.f_0 = t14;
    eax = t14;
    edx = t13;
    loc_28 = 0x30808080u;
    loc_34 = t13;
    loc_38 = t14;
L_1019716c:;
E_1019716c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-60) YmMenuShape_ExtraDraw(0u, edi, 0x3f800000u, loc_28, 0u, 0u, loc_38, loc_34, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    goto L_10197173;
L_1019714e:;
E_1019714e:;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0x40402810u;
    l_2c.f_0 = 0x3f800000u;
    l_30.f_0 = 0x3f800000u;
    t15 = (uint32_t)((int16_t)l_6);
    l_34.f_0 = t15;
    t16 = (uint32_t)((int16_t)l_8);
    l_38.f_0 = t16;
    edx = t16;
    loc_28 = 0x40402810u;
    loc_34 = t15;
    loc_38 = t16;
    goto L_1019716c;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigEngMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) FsLanguageConfigEngMenu_OnDrawPrimitive(((a0) == 0x101970d1u ? 1u : (a0) == 0x101970f2u ? 2u : (a0) == 0x101970feu ? 3u : (a0) == 0x1019710au ? 4u : (a0) == 0x1019710fu ? 5u : (a0) == 0x10197116u ? 6u : (a0) == 0x10197130u ? 7u : (a0) == 0x1019714eu ? 8u : (a0) == 0x1019716cu ? 9u : (a0) == 0x10197173u ? 10u : (a0) == 0x1019717du ? 11u : (a0) == 0x1019719cu ? 12u : (a0) == 0x101971a0u ? 13u : (a0) == 0x101971a9u ? 14u : (a0) == 0x101971d3u ? 15u : (a0) == 0x101971dcu ? 16u : (a0) == 0x101971e0u ? 17u : (a0) == 0x101971e9u ? 18u : (a0) == 0x101971f8u ? 19u : (a0) == 0x10197212u ? 20u : (a0) == 0x10197237u ? 21u : 0u), (struct o_101970a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_101970a0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
