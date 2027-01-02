/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101513d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTrade_OnDrawPrimitive_101513d0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "gcItemSpaceNumGet_100eb8d0.h"
#include "item_window_draw_gil_and_counts_101cb590.h"

uintptr_t CTkTrade_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    struct o_101359c0_v40 l_8;
    struct o_10008020_v122 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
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
    uintptr_t t27;
    uintptr_t t28;
    struct o_10132f60_10 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            goto E_101513e6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101513f4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101513fe;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1015141e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_c = l_c.f_0;
            goto E_1015145d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_c = l_c.f_0;
            goto E_10151468;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_c = l_c.f_0;
            goto E_10151481;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_c = l_c.f_0;
            goto E_10151492;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_10 = l_10;
            goto E_101514a5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_30 = l_30.f_0;
            loc_10 = l_10;
            goto E_101514a7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_10 = l_10;
            goto E_101514bb;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101514d3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_101514f4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_101514ff;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_1015150b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10151514;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_10 = l_10;
            goto E_1015153d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_10 = l_10;
            goto E_10151555;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_10 = l_10;
            goto E_1015156d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            goto E_101515ac;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_edi;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        ebp = (uint32_t)in_ebp;
        esi = (uint32_t)in_esi;
        loc_14 = in_ebx;
        loc_18 = in_edi;
    }
    else
    {
        eax = g_104dfd98;
    E_101513e6:;
        l_1c.f_0 = in_ebp;
        l_20.f_0 = in_esi;
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = in_edx;
        t1 = KmItem_fn_100fc160();
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((uint32_t)t1 & 0x200000u) != 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            goto L_101513fe;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    E_101513f4:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = KmItem_fn_100fc160();
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((((uint32_t)t4 >> 8u) & 8u) == 0u)
        {
            edx = t6;
            goto L_1015141e;
        }
        eax = t4;
        ecx = t5;
        edx = t6;
    L_101513fe:;
    E_101513fe:;
        l_24.f_0 = 0u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t7 = (uint32_t)gcItemMaxSpaceGet(0, out_ecx);
        t8 = ((void *)(*out_ecx));
        t9 = (*out_edx);
        l_28.f_0 = 0u;
        t10 = ((uint8_t)t7) - 1u;
        *out_ebx = self;
        *out_edx = t9;
        {
            l_24.f_0 = 0u;
            l_20.f_0 = l_20.f_0;
            t11 = (uint32_t)gcItemSpaceNumGet(t8, 0u, (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        l_2c.f_0 = t10;
        l_30.f_0 = (uint32_t)((uint32_t)t10 - t11);
        *out_edx = t13;
        (XI_AT(-52) item_window_draw_gil_and_counts((uint32_t)t10 - t11, t10, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, out_ecx, out_edx));
        t14 = (*out_edx);
        edx = t14;
    L_1015141e:;
    E_1015141e:;
        l_24.f_0 = 1u;
        l_28.f_0 = 1u;
        l_2c.f_0 = 0xbu;
        l_30.f_0 = (uintptr_t)(&l_8);
        t15 = ((struct o_101513d0_1 *)self)->a_0[0].f_8_4;
        l_8.f_0_2 = (uint16_t)0u;
        ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
        l_4.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
        *out_ebx = self;
        *out_edi = 0u;
        *out_edx = edx;
        (XI_AT(-52) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t15, 1u, (uintptr_t)(&l_8), 0xbu, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        t16 = (*out_edx);
        t17 = (uint32_t)((int16_t)l_8.f_0_2);
        l_c.f_0 = t17;
        if (((struct o_10014220_v6 *)g_104dfd98)->f_194c6 != 0u)
        {
            edx = t16;
            loc_c = t17;
            goto L_10151481;
        }
        eax = g_104dfd98;
        edx = t16;
        loc_c = t17;
    E_1015145d:;
        if (((struct o_101513d0_v206 *)eax)->f_194c4 != 0xffffu)
        {
            goto L_10151481;
        }
    E_10151468:;
        l_24.f_0 = 1u;
        t18 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 1u;
        l_28.f_0 = t18;
        t19 = l_4.f_0_4 + 9u;
        l_2c.f_0 = t19;
        t20 = ((struct o_101513d0_v209 *)eax)->f_194c0;
        l_30.f_0 = t20;
        ecx = t19;
        edx = t20;
        loc_28 = t18;
        loc_2c = t19;
        loc_30 = t20;
    L_10151492:;
    E_10151492:;
        (XI_AT(-52) CTkMoney_DrawMoneyStringRA(1u, loc_30, loc_2c, loc_28, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx));
        l_10 = 0u;
        ebp = 0x194c8u;
        loc_10 = 0u;
    L_101514a7:;
    E_101514a7:;
        if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)))) == 0u)
        {
            eax = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
        }
        else
        {
            edx = g_104dfd98;
            esi = (uintptr_t)(((unsigned char *)g_104dfd98 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
        E_101514bb:;
            t23 = ((struct o_1004e8d0_v10344 *)esi)->f_4;
            l_24.f_0 = t23;
            *out_eax = t23;
            t24 = (XI_AT(-40) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t23, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            if (t24 == 0)
            {
                eax = t24;
                loc_10 = l_10;
            }
            else
            {
                eax = t24;
                edi = t24;
            E_101514d3:;
                l_24.f_0 = 1u;
                l_28.f_0 = 1u;
                t25 = l_10 + 1u;
                l_2c.f_0 = t25;
                l_30.f_0 = (uintptr_t)(&l_8);
                *out_ebx = self;
                *out_edi = edi;
                (XI_AT(-52) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_101513d0_1 *)self)->a_0[0].f_8_4, 1u, (uintptr_t)(&l_8), t25, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
                if (((struct o_101513d0_v259 *)edi)->f_14c0 == 0)
                {
                    eax = ((struct o_101513d0_v259 *)edi)->f_14c0;
                    goto L_1015150b;
                }
                eax = ((struct o_101513d0_v259 *)edi)->f_14c0;
            E_101514f4:;
                if ((*((uint16_t *)eax)) <= 1u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((*((uint16_t *)eax)) > 1u);
                    goto L_1015150b;
                }
            E_101514ff:;
                l_24.f_0 = 0u;
                l_28.f_0 = 0x80808080u;
                l_2c.f_0 = ((struct o_10005a40_v6146 *)esi)->f_0;
                eax = ((struct o_10005a40_v6146 *)esi)->f_0;
                loc_2c = ((struct o_10005a40_v6146 *)esi)->f_0;
            L_10151514:;
            E_10151514:;
                l_30.f_0 = 0x3f800000u;
                t26 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
                l_34.f_0 = t26;
                t27 = l_8.f_0_4;
                l_38.f_0 = t27;
                t28 = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002a380_v6 *)esi)->f_6;
                l_3c.f_0 = t28;
                l_40.f_0 = 0u;
                *out_eax = t28;
                *out_edx = t27;
                t29 = ((struct o_10132f60_10 *)CTkInspect_fn_100eb490(0u, t28, out_edx));
                t30 = (*out_edx);
                l_3c.f_0 = (uintptr_t)t29;
                t31 = (XI_AT(-64) CTkItemData_CTkItemData_do_GetItemDataMenber((void *)g_10621808, 0x3f800000u, l_2c.f_0, 0x80808080u, 0u, (struct o_1015bdb0_5 *)t29, l_38.f_0, l_34.f_0, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), &pnx_callee_eax));
                eax = t31;
                loc_10 = l_10;
            }
        }
    E_1015153d:;
        l_10 = (uint32_t)(loc_10 + 1u);
        if (((int32_t)(((uint32_t)ebp) + 8u)) < 103696)
        {
            ebp = ((uint32_t)ebp) + 8u;
            loc_10 = loc_10 + 1u;
            goto L_101514a5;
        }
    E_10151555:;
        if (((int32_t)l_c.f_0) <= ((int32_t)(((uint32_t)((int16_t)(((struct o_101513d0_1 *)self)->a_0[0].f_18_2 + 4u))) + 5u)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_101513d0_1 *)self)->a_0[0].f_18_2 + 4u));
            edx = ((uint32_t)((int16_t)(((struct o_101513d0_1 *)self)->a_0[0].f_18_2 + 4u))) + 5u;
            ebp = l_1c.f_0;
            esi = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_101513d0_1 *)self)->a_0[0].f_18_2 + 4u));
            ecx = l_c.f_0;
            ebp = l_1c.f_0;
            esi = l_20.f_0;
        E_1015156d:;
            t32 = ((-(((struct o_101513d0_1 *)self)->f_c0 != 4u)) & 0x4060u) - 0x7f7fbfe0u;
            l_1c.f_0 = t32;
            t33 = g_104dfd98 + 0x3c3a4u;
            l_20.f_0 = t33;
            t34 = ((uint32_t)t33 & 0xffff0000u) | ((uint16_t)(((struct o_101513d0_1 *)self)->a_0[0].f_1a_2 + 5u));
            l_24.f_0 = t34;
            l_28.f_0 = eax;
            t35 = ((uint32_t)ecx - (uint32_t)eax) - 5u;
            l_2c.f_0 = t35;
            *out_eax = eax;
            *out_edx = t34;
            t36 = (uint32_t)(XI_AT(-48) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), t33, eax, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), t35, eax, t34, t33, t32, out_ecx, out_edx));
            t37 = (*out_edx);
            eax = t36;
            edx = t37;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    }
E_101515ac:;
    *out_ebx = loc_14;
    *out_esi = esi;
    *out_edi = loc_18;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10151481:;
E_10151481:;
    l_24.f_0 = 1u;
    t21 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 1u;
    l_28.f_0 = t21;
    t22 = l_4.f_0_4 + 9u;
    l_2c.f_0 = t22;
    l_30.f_0 = 0u;
    eax = t21;
    ecx = t22;
    loc_28 = t21;
    loc_2c = t22;
    loc_30 = 0u;
    goto L_10151492;
L_101514a5:;
E_101514a5:;
    goto L_101514a7;
L_1015150b:;
E_1015150b:;
    l_24.f_0 = 0u;
    l_28.f_0 = 0x80808080u;
    l_2c.f_0 = 0u;
    loc_2c = 0u;
    goto L_10151514;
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
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) CTkTrade_OnDrawPrimitive(((a0) == 0x101513e6u ? 1u : (a0) == 0x101513f4u ? 2u : (a0) == 0x101513feu ? 3u : (a0) == 0x1015141eu ? 4u : (a0) == 0x1015145du ? 5u : (a0) == 0x10151468u ? 6u : (a0) == 0x10151481u ? 7u : (a0) == 0x10151492u ? 8u : (a0) == 0x101514a5u ? 9u : (a0) == 0x101514a7u ? 10u : (a0) == 0x101514bbu ? 11u : (a0) == 0x101514d3u ? 12u : (a0) == 0x101514f4u ? 13u : (a0) == 0x101514ffu ? 14u : (a0) == 0x1015150bu ? 15u : (a0) == 0x10151514u ? 16u : (a0) == 0x1015153du ? 17u : (a0) == 0x10151555u ? 18u : (a0) == 0x1015156du ? 19u : (a0) == 0x101515acu ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
