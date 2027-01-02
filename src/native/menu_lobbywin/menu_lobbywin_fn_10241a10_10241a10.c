/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10241a10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_lobbywin_fn_10241a10_10241a10.h"
#include "CIwSelectMenu_CamMove_102429a0.h"
#include "CIwSelectMenu_OnDrawPrimitive_10241e20.h"
#include "CIwSelectMenu_OnInitialUpdatePrimitive_10241c10.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "KaWindow_Draw_10234ab0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "menu_lobbywin_fn_10241c60_10241c60.h"
#include "menu_lobbywin_fn_102421e0_102421e0.h"

uint32_t menu_lobbywin_fn_10241a10(uint32_t pnx_entry, struct o_10241a10_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_sf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10241a10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    uintptr_t l_14;
    uint16_t l_10;
    uint16_t l_e;
    uint16_t l_c;
    uint16_t l_a;
    struct o_100be060_v844 l_8;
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
    uintptr_t loc_28;
    struct o_n22980 **t1;
    struct o_10241a10_v168 *t10;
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
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10241a10_13 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10241a93;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10241a9a;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10241add;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10241aed;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10241b06;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10241b15;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10241b18;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10241b2d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10241b38;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10241b41;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10241b80;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10241b90;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10241bab;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10241bbe;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10241bc9;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10241bce;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10241be2;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10241bf2;
        default:
            break;
    }
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)(&g_1036c19c);
    l_10 = (uint16_t)0u;
    l_e = (uint16_t)0u;
    l_c = (uint16_t)0u;
    l_a = (uint16_t)0u;
    *out_edx = in_edx;
    t1 = ((struct o_n22980 **)(XI_AT(-40) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c19c), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    l_14 = (uintptr_t)t1;
    l_24.f_0 = 1u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_8.f_0 = 0u;
    *(&l_8.f_4) = 0u;
    t3 = (*t1)->f_23c;
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    l_24.f_0 = 1u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x80808080u;
    l_34.f_0 = 0x3f800000u;
    l_38.f_0 = 0x3f800000u;
    l_3c.f_0 = 0u;
    l_40.f_0 = 0u;
    *out_edx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-68) YmMenuShape_ExtraDraw(0u, t3, 0x3f800000u, 0x80808080u, 0u, 1u, 0u, 0u, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = ((struct o_10241a10_13 *)(XI_AT(-36) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)self->f_8, (*out_eax), (uintptr_t)self->f_8, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t7 = (*out_edx);
    if (t6 == 0)
    {
        edx = t7;
    }
    else
    {
        eax = (uintptr_t)t6;
        edx = t7;
    E_10241a93:;
        if (((struct o_10241a10_v163 *)eax)->f_4 != 0)
        {
            ecx = (uintptr_t)((struct o_10241a10_v163 *)eax)->f_4;
        E_10241a9a:;
            l_24.f_0 = 0u;
            l_8.f_0 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
            *(&l_8.f_4) = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
            l_28.f_0 = 0u;
            l_2c.f_0 = 0x20808080u;
            t8 = ((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 >> 0x10u))) + 0x20u;
            t9 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
            ((struct o_1001af60_v5 *)ecx)->f_4 = t8;
            l_30.f_0 = 0x3f800000u;
            l_34.f_0 = 0x3f800000u;
            l_38.f_0 = 0xfffffff0u;
            l_3c.f_0 = 0u;
            t10 = ((struct o_10241a10_13 *)eax)->f_4;
            t10->f_0 = (uint32_t)((uint32_t)((int16_t)t9));
            *out_edx = (uintptr_t)t10;
            (XI_AT(-64) KaWindow_Draw((struct o_10234ab0_0 *)((struct o_10241a10_13 *)eax)->f_4, 0x3f800000u, 0x20808080u, 0u, 0xfffffff0u, 0x3f800000u, (*out_ebx), (*out_edx), 0u, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, out_edx));
            t11 = (*out_edx);
            edx = t11;
        }
    }
E_10241add:;
    t12 = (uint32_t)self->f_28 + 1u;
    self->f_28 = t12;
    if (((int32_t)t12) < 150)
    {
        eax = t12;
    }
    else
    {
    E_10241aed:;
        if ((*(uint32_t *)((unsigned char *)self + XI_BY(0xac, 0x10c) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 272))) == 0u)
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
            edx = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)) * 0xb0u;
        }
        else
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
            edx = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)) * 0xb0u;
            edi = *(uint32_t *)((unsigned char *)self + XI_BY(0xac, 0x10c) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 272));
        E_10241b06:;
            l_24.f_0 = 1u;
            *out_eax = eax;
            *out_edx = edx;
            t13 = ((XI_AT(-40) menu_lobbywin_fn_102421e0(0u, (struct o_102421e0_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_sf, (struct o_102421e0_7 *)(*out_ebp), (*out_ebx), (struct o_102421e0_7 *)(*out_edi), (struct o_102421e0_1 *)(*out_esi), 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t14 = (*out_edx);
            *(&g_10487f58.a_4[21]) = edi;
            eax = t13;
            edx = t14;
        }
    E_10241b15:;
        self->f_28 = 0u;
    }
E_10241b18:;
    l_24.f_0 = in_ebx;
    l_28.f_0 = 0x3ccccccdu;
    *out_edx = edx;
    {
        l_28.f_0 = 0x3ccccccdu;
        pnx_callee_eax = (*out_eax);
        (CIwSelectMenu_CamMove_102429a0((uintptr_t)self, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp), pnx_callee_eax);
    }
    t15 = (*out_edx);
    edx = t15;
    ebx = (uintptr_t)(&self->a_2c[2]);
    edi = 1u;
L_10241b2d:;
E_10241b2d:;
    l_28.f_0 = edi;
    if (((struct o_10241a10_v223 *)ebx)->f_34 != 0)
    {
        eax = ((struct o_10241a10_v223 *)ebx)->f_34;
        ecx = (uintptr_t)self->f_8;
        loc_28 = edi;
    E_10241b41:;
        l_2c.f_0 = 0u;
        *out_edx = edx;
        (XI_AT(-48) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 0u, loc_28, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t17 = (*out_edx);
        l_28.f_0 = 1u;
        l_2c.f_0 = 1u;
        l_30.f_0 = edi;
        l_34.f_0 = (uintptr_t)(&l_10);
        *out_ebx = ebx;
        *out_edi = edi;
        (XI_AT(-56) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_10), edi, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        l_28.f_0 = ebx;
        t18 = ((uint32_t)((int16_t)l_e)) + 2u;
        l_2c.f_0 = t18;
        t19 = ((uint32_t)((int16_t)l_10)) + 4u;
        l_30.f_0 = t19;
        t20 = ((uint32_t)((int16_t)l_c)) - ((uint32_t)((int16_t)l_10));
        l_34.f_0 = t20;
        *out_edx = t19;
        (XI_AT(-56) CIwSelectMenu_OnInitialUpdatePrimitive(t20, t19, t18, (struct o_10241c10_3 *)ebx, (*out_eax), (*out_edi), (*out_esi), in_fswx, 0u, 0u, in_sf, 0u, out_ecx, out_edx));
        t21 = (*out_edx);
        if (((struct o_10241a10_v239 *)ebx)->f_60 == 0u)
        {
            edx = t21;
        }
        else
        {
        E_10241b80:;
            if ((*((struct o_1023aef0_v252 **)l_14))->f_3ac == 0u)
            {
                edx = l_14;
            }
            else
            {
                ecx = (*((struct o_1023aef0_v252 **)l_14))->f_3ac;
            E_10241b90:;
                l_28.f_0 = 0u;
                l_2c.f_0 = 0u;
                l_30.f_0 = 0x80808080u;
                t22 = (uint32_t)((int16_t)l_e);
                l_34.f_0 = t22;
                t23 = ((uint32_t)((int16_t)l_10)) - 0x16u;
                l_38.f_0 = t23;
                *out_edx = t22;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-60) YmMenuShape_Draw(0u, ecx, 0u, t23, t22, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t24 = (*out_edx);
                edx = t24;
            }
        }
    }
    else
    {
        eax = ((struct o_10241a10_v223 *)ebx)->f_34;
        ecx = (uintptr_t)self->f_8;
        loc_28 = edi;
    E_10241b38:;
        l_2c.f_0 = 5u;
        *out_edx = edx;
        (XI_AT(-48) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, loc_28, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t16 = (*out_edx);
        edx = t16;
    }
E_10241bab:;
    if (((int32_t)edi) < 16)
    {
        ebx = (uint32_t)ebx + 0xb0u;
        edi = (uint32_t)edi + 1u;
        goto L_10241b2d;
    }
E_10241bbe:;
    if (((int32_t)(((uint32_t)((int16_t)self->f_8->f_4c)) - 1u)) < 0)
    {
        ebx = l_24.f_0;
    }
    else
    {
        eax = ((uint32_t)((int16_t)self->f_8->f_4c)) - 1u;
        ebx = l_24.f_0;
    E_10241bc9:;
        if (((int32_t)eax) <= 16)
        {
        E_10241bce:;
            if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x68, 0xc4) + ((int32_t)((uint32_t)eax)) * XI_BY(176, 272))) != 0)
            {
                edx = (uint32_t)eax * 0xb0u;
                eax = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)eax)) * XI_BY(176, 272)));
            E_10241be2:;
                l_24.f_0 = (uint32_t)((uint32_t)eax + 0x34u);
                l_28.f_0 = (uintptr_t)(&l_14);
                ((XI_AT(-44) menu_lobbywin_fn_10241c60(&l_14, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, 0u, 0u, in_sf, 0u, (uint32_t)eax + 0x34u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
        }
    }
E_10241bf2:;
    t25 = self->f_24;
    l_24.f_0 = t25;
    t26 = self->f_20;
    l_28.f_0 = t26;
    l_2c.f_0 = (uintptr_t)(&l_14);
    *out_eax = (uintptr_t)(&l_14);
    *out_edx = t26;
    t27 = (uint32_t)(XI_AT(-48) CIwSelectMenu_OnDrawPrimitive((struct o_n22562 ***)(&l_14), t26, t25, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = t28;
    return t27;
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
#undef l_3c
#undef l_40
#undef l_8
#undef l_a
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lobbywin_fn_10241a10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) menu_lobbywin_fn_10241a10(((a0) == 0x10241a93u ? 1u : (a0) == 0x10241a9au ? 2u : (a0) == 0x10241addu ? 3u : (a0) == 0x10241aedu ? 4u : (a0) == 0x10241b06u ? 5u : (a0) == 0x10241b15u ? 6u : (a0) == 0x10241b18u ? 7u : (a0) == 0x10241b2du ? 8u : (a0) == 0x10241b38u ? 9u : (a0) == 0x10241b41u ? 10u : (a0) == 0x10241b80u ? 11u : (a0) == 0x10241b90u ? 12u : (a0) == 0x10241babu ? 13u : (a0) == 0x10241bbeu ? 14u : (a0) == 0x10241bc9u ? 15u : (a0) == 0x10241bceu ? 16u : (a0) == 0x10241be2u ? 17u : (a0) == 0x10241bf2u ? 18u : 0u), (struct o_10241a10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10241a10_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
