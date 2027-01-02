/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e12e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndCombine_OnDrawPrimitive_101e12e0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_tskill2_fn_101e0730_101e0730.h"
#include "menu_tskill2_fn_101e1200_101e1200.h"

uintptr_t YkWndCombine_OnDrawPrimitive(uint32_t pnx_entry, struct o_101e12e0_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, struct o_10004f10_18 *machine_ebx, struct o_10132f60_13 *machine_edi, struct o_101e12e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    uintptr_t l_c;
    struct o_101359c0_v40 l_8;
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
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_28;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_c;
    struct o_101e12e0_v160 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t *t19;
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
    struct o_10132f60_13 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t *t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101e1320;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101e132c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101e1336;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101e133f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101e1346;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101e1392;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101e139b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101e13b0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101e13d9;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101e13eb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101e13fc;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101e1408;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_c = l_c;
            goto E_101e1417;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_c = l_c;
            goto E_101e1419;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_c = l_c;
            goto E_101e1425;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101e1440;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101e145f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101e146a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101e148d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_101e14ae;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101e14bf;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101e14c9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101e14df;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_c = l_c;
            goto E_101e150b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_c = l_c;
            goto E_101e1525;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&l_8);
    t1 = *(struct o_101e12e0_v160 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = in_edx;
    t2 = (XI_AT(-36) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = ((uint32_t)t3 & 0xffff0000u) | self->a_0[0].f_20_2;
    l_20.f_0 = t5;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (menu_tskill2_fn_101e0730(t5, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (((int32_t)t6) < 0)
    {
        eax = t6;
        edx = t7;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = t6;
    E_101e1320:;
        if (self->a_0[0].f_70_4 != 2u)
        {
            goto L_101e133f;
        }
        ecx = self->a_0[0].f_70_4;
    E_101e132c:;
        if ((*((uint8_t *)&g_106634d4.p_a)) != 0u)
        {
            goto L_101e133f;
        }
    E_101e1336:;
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0x80585858u;
        loc_28 = 0x80585858u;
    L_101e1346:;
    E_101e1346:;
        t8 = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2)) + 4u;
        l_2c.f_0 = t8;
        t9 = ((uint32_t)((int16_t)l_8.f_0_2)) + 0x24u;
        l_30.f_0 = t9;
        t10 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x50, 0xa0) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-52) YmMenuShape_Draw(0u, t10, 0u, t9, t8, loc_28, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t11 = (*out_ecx);
        l_20.f_0 = 0u;
        l_24.f_0 = 0x80808080u;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0x3f000000u;
        t12 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 4u;
        l_30.f_0 = t12;
        t13 = (uint32_t)l_8.f_0_4 + 0x12u;
        l_34.f_0 = t13;
        t14 = ((uint32_t)t11 & 0xffff0000u) | self->a_0[0].f_20_2;
        l_38.f_0 = t14;
        *out_eax = t13;
        *out_edx = t12;
        t15 = (uintptr_t)g_10621808;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = t15;
            t16 = ((XI_AT(-60) CTkItemData_IsLoaded(t14, t13, t12, 0x3f000000u, 0u, 0x80808080u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (self->a_0[0].f_70_4 != 2u)
        {
            eax = t16;
            edx = t18;
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            eax = t16;
            ecx = t17;
            edx = t18;
        E_101e1392:;
            if ((*((uint8_t *)&g_106634d4.p_a)) != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)&g_106634d4.p_a));
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)&g_106634d4.p_a));
            E_101e139b:;
                l_20.f_0 = 2u;
                *out_eax = eax;
                t19 = (get_font_by_index(2u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
                if (((struct o_n23235 *)(*t19))->f_80c == 0u)
                {
                    eax = (uintptr_t)t19;
                    edx = *t19;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                }
                else
                {
                    ecx = ((struct o_n23235 *)(*t19))->f_80c;
                E_101e13b0:;
                    l_20.f_0 = 0u;
                    l_24.f_0 = 0u;
                    l_28.f_0 = 0u;
                    l_2c.f_0 = 0x80808080u;
                    l_30.f_0 = 0x3e99999au;
                    l_34.f_0 = 0x3e99999au;
                    t20 = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2)) + 0xau;
                    l_38.f_0 = t20;
                    t21 = ((uint32_t)((int16_t)l_8.f_0_2)) + 0x1du;
                    l_3c.f_0 = t21;
                    *out_eax = t20;
                    *out_edx = t21;
                    {
                        pnx_callee_eax = (*out_eax);
                        t22 = (XI_AT(-64) YmMenuShape_ExtraDraw(0u, ecx, 0x3e99999au, 0x80808080u, 0u, 0u, t21, t20, 0x3e99999au, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3e99999au), xi_as_f32(0x3e99999au), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t23 = (*out_edx);
                    eax = t22;
                    edx = t23;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                }
            }
        }
    }
E_101e13d9:;
    l_20.f_0 = 9u;
    l_24.f_0 = 0xbu;
    *out_eax = eax;
    *out_edx = edx;
    t24 = (uintptr_t)(*(struct o_101e12e0_v160 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t25 = (XI_AT(-40) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t24, 0xbu, 9u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (self->a_0[0].f_70_4 != 2u)
    {
        eax = t25;
        edx = t27;
    }
    else
    {
        eax = t25;
        ecx = t26;
        edx = t27;
    E_101e13eb:;
        l_20.f_0 = (uintptr_t)(&g_106634d4);
        *out_edx = edx;
        t28 = menu_tskill2_fn_101e1200((struct o_101e1200_0 *)(&g_106634d4), eax);
        t29 = (*out_edx);
        if (((uint8_t)t28) != 0u)
        {
            eax = t28;
            edx = t29;
        }
        else
        {
            eax = t28;
            edx = t29;
        E_101e13fc:;
            l_20.f_0 = 9u;
            l_24.f_0 = 5u;
            *out_eax = eax;
            *out_edx = edx;
            t30 = (XI_AT(-40) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_101e12e0_v160 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 9u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        }
    }
E_101e1408:;
    l_c = (uintptr_t)(((struct o_106634e0 *)&g_106634d4.p_c));
    ebx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_20_4 + 2));
    ebp = 0u;
    loc_c = (uintptr_t)(((struct o_106634e0 *)&g_106634d4.p_c));
L_101e1419:;
E_101e1419:;
    if ((*((uint16_t *)ebx)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)ebx));
    E_101e1425:;
        l_20.f_0 = (uint32_t)((uint16_t)eax);
        *out_eax = (uint16_t)eax;
        *out_edx = edx;
        t32 = ((struct o_10132f60_13 *)(XI_AT(-36) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, (uint16_t)eax, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t33 = (*out_edx);
        if (t32 == 0)
        {
            edx = t33;
            loc_c = l_c;
        }
        else
        {
            edx = t33;
            edi = (uintptr_t)t32;
        E_101e1440:;
            l_20.f_0 = 1u;
            l_24.f_0 = 1u;
            l_28.f_0 = (uint32_t)(ebp + 1u);
            l_2c.f_0 = (uintptr_t)(&l_8);
            *out_ebx = ebx;
            *out_edi = edi;
            (XI_AT(-48) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)(*(struct o_101e12e0_v160 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 1u, (uintptr_t)(&l_8), ebp + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
            if (((struct o_10132f60_v233 *)edi)->f_14c0 == 0)
            {
                goto L_101e148d;
            }
            eax = (uintptr_t)((struct o_10132f60_v233 *)edi)->f_14c0;
        E_101e145f:;
            if ((*((uint16_t *)eax)) <= 1u)
            {
                goto L_101e148d;
            }
        E_101e146a:;
            l_20.f_0 = 0u;
            l_24.f_0 = 0x80808080u;
            t34 = *(uint8_t *)((unsigned char *)self + XI_BY(0x36, 0x6a) + ((int32_t)ebp));
            l_28.f_0 = t34;
            l_2c.f_0 = 0x3f800000u;
            t35 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
            l_30.f_0 = t35;
            t36 = l_8.f_0_4;
            l_34.f_0 = t36;
            t37 = ((uint32_t)t34 & 0xffff0000u) | (*((uint16_t *)ebx));
            l_38.f_0 = t37;
            eax = t35;
            edx = t37;
            loc_28 = t34;
            loc_30 = t35;
            loc_34 = t36;
            loc_38 = t37;
        L_101e14ae:;
        E_101e14ae:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = (uintptr_t)g_10621808;
                t42 = ((XI_AT(-60) CTkItemData_IsLoaded(loc_38, loc_34, loc_30, 0x3f800000u, loc_28, 0x80808080u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t43 = (*out_edx);
            if (self->a_0[0].f_70_4 != 2u)
            {
                edx = t43;
                loc_c = l_c;
            }
            else
            {
                eax = t42;
                edx = t43;
            E_101e14bf:;
                if (((int16_t)(*((uint16_t *)l_c))) >= 0)
                {
                    loc_c = l_c;
                }
                else
                {
                    ecx = l_c;
                E_101e14c9:;
                    l_20.f_0 = 2u;
                    *out_eax = eax;
                    t44 = (get_font_by_index(2u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
                    if (((struct o_n23235 *)(*t44))->f_80c == 0u)
                    {
                        edx = *t44;
                        loc_c = l_c;
                    }
                    else
                    {
                        ecx = ((struct o_n23235 *)(*t44))->f_80c;
                    E_101e14df:;
                        l_20.f_0 = 0u;
                        l_24.f_0 = 0u;
                        l_28.f_0 = 0u;
                        l_2c.f_0 = 0x80808080u;
                        l_30.f_0 = 0x3ea3d70au;
                        l_34.f_0 = 0x3ea3d70au;
                        t45 = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2)) + 0x14u;
                        l_38.f_0 = t45;
                        t46 = ((uint32_t)((int16_t)l_8.f_0_2)) + 0x14u;
                        l_3c.f_0 = t46;
                        *out_edx = t46;
                        {
                            pnx_callee_eax = (*out_eax);
                            (XI_AT(-64) YmMenuShape_ExtraDraw(0u, ecx, 0x3ea3d70au, 0x80808080u, 0u, 0u, t46, t45, 0x3ea3d70au, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3ea3d70au), xi_as_f32(0x3ea3d70au), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t47 = (*out_edx);
                        edx = t47;
                        loc_c = l_c;
                    }
                }
            }
        }
    }
E_101e150b:;
    l_c = (uint32_t)((uint32_t)loc_c + 6u);
    if (((int32_t)((uint32_t)loc_c + 6u)) < (uintptr_t)(((uint8_t *)&g_10663510.p_c)))
    {
        eax = (uint32_t)loc_c + 6u;
        ebx = (uint32_t)ebx + 2u;
        ebp = ebp + 1u;
        loc_c = (uint32_t)loc_c + 6u;
        goto L_101e1417;
    }
    eax = (uint32_t)loc_c + 6u;
E_101e1525:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = edx;
    return eax;
L_101e133f:;
E_101e133f:;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0x80808080u;
    loc_28 = 0x80808080u;
    goto L_101e1346;
L_101e1417:;
E_101e1417:;
    goto L_101e1419;
L_101e148d:;
E_101e148d:;
    l_20.f_0 = 0u;
    l_24.f_0 = 0x80808080u;
    t38 = *(uint8_t *)((unsigned char *)self + XI_BY(0x36, 0x6a) + ((int32_t)ebp));
    l_28.f_0 = t38;
    l_2c.f_0 = 0x3f800000u;
    t39 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_30.f_0 = t39;
    t40 = l_8.f_0_4;
    l_34.f_0 = t40;
    t41 = ((uint32_t)t38 & 0xffff0000u) | (*((uint16_t *)ebx));
    l_38.f_0 = t41;
    eax = t41;
    edx = t40;
    loc_28 = t38;
    loc_30 = t39;
    loc_34 = t40;
    loc_38 = t41;
    goto L_101e14ae;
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
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) YkWndCombine_OnDrawPrimitive(((a0) == 0x101e1320u ? 1u : (a0) == 0x101e132cu ? 2u : (a0) == 0x101e1336u ? 3u : (a0) == 0x101e133fu ? 4u : (a0) == 0x101e1346u ? 5u : (a0) == 0x101e1392u ? 6u : (a0) == 0x101e139bu ? 7u : (a0) == 0x101e13b0u ? 8u : (a0) == 0x101e13d9u ? 9u : (a0) == 0x101e13ebu ? 10u : (a0) == 0x101e13fcu ? 11u : (a0) == 0x101e1408u ? 12u : (a0) == 0x101e1417u ? 13u : (a0) == 0x101e1419u ? 14u : (a0) == 0x101e1425u ? 15u : (a0) == 0x101e1440u ? 16u : (a0) == 0x101e145fu ? 17u : (a0) == 0x101e146au ? 18u : (a0) == 0x101e148du ? 19u : (a0) == 0x101e14aeu ? 20u : (a0) == 0x101e14bfu ? 21u : (a0) == 0x101e14c9u ? 22u : (a0) == 0x101e14dfu ? 23u : (a0) == 0x101e150bu ? 24u : (a0) == 0x101e1525u ? 25u : 0u), (struct o_101e12e0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10004f10_18 *)(uintptr_t)(a9), (struct o_10132f60_13 *)(uintptr_t)(a10), (struct o_101e12e0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
