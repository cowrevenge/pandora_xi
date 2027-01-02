/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f27a0 */
#define XI_TYPED
#include "YkWndItem_OnCalc_101f27a0.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_OpenInfo_1013e410.h"
#include "CTkItemInfo_fn_1013cb60_1013cb60.h"
#include "CTkItemInfo_fn_1013cb80_1013cb80.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "YkWndItem_YkWndItem_MakeList_101f1230.h"
#include "item_index_is_none_1013e730.h"

uintptr_t YkWndItem_OnCalc(uint32_t pnx_entry, struct o_101f27a0_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_101f27a0_1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_101f27a0_t3 **t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_101f27a0_t3 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_101f27a0_t3 *t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_100013c0_v172 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_100013c0_v172 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f27b3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101f27c2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f27de;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f280b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f2812;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_20 = l_20.f_0;
            goto E_101f281a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f2839;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f2844;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f2849;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f284d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f285b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f288d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_20 = l_20.f_0;
            goto E_101f289c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_20 = l_20.f_0;
            goto E_101f28a0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f28a5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f28b9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f28cc;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f28da;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f28ef;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f28f4;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f28fb;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f2909;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f2913;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f2920;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f292e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f2938;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f2945;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_101f2953;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f295d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f296a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f2975;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f29ab;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f29ad;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f29ce;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f29e0;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f29e4;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f29ec;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f29f2;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_101f2a07;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101f2a0c;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f2a42;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f2a83;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f2a90;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    eax = (uintptr_t)(&self->p_78);
    ecx = 8u;
L_101f27b3:;
E_101f27b3:;
    ((uint16_t *)eax)[-8] = (uint16_t)0xffffu;
    *((uint16_t *)eax) = (uint16_t)0u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        ecx = (uint32_t)ecx - 1u;
        goto L_101f27b3;
    }
    eax = (uintptr_t)(((uint16_t *)eax) + (1));
E_101f27c2:;
    ((XI_AT(-24) YkWndItem_YkWndItem_MakeList(0u, (struct o_101f1230_1 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), 0xffffffffu, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_101f1230_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = (*out_edx);
    t2 = arg_0x4;
    l_18.f_0 = t2;
    *out_eax = (uintptr_t)(*self->f_5c);
    *out_edx = t1;
    t3 = *self->f_5c;
    t4 = XI_CALL_AT(-20, (uintptr_t)t3->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t5 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        ebp = in_ebp;
    }
    else
    {
        eax = t4;
        edx = t5;
        ebx = t2;
    E_101f27de:;
        l_18.f_0 = in_ebp;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (uintptr_t)YkWndItem_GetCurData((struct o_101f1120_0 *)self);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        l_1c.f_0 = t6;
        {
            pnx_callee_eax = t6;
            t9 = (item_index_is_none(t6, &pnx_callee_eax), pnx_callee_eax);
        }
        t10 = ((struct o_100b9d90_v220 *)g_10578204)->f_380;
        t11 = g_10578204;
        arg_0x4 = t10;
        if (((uint8_t)t9) != 0u)
        {
            eax = t9;
            ecx = t11;
            edx = t10;
            goto L_101f288d;
        }
        ecx = t11;
        edx = t10;
        esi = t6;
    E_101f280b:;
        if (((struct o_10021680_v65 *)ecx)->f_8 == 0)
        {
            eax = ((struct o_10021680_v65 *)ecx)->f_8;
        E_101f2849:;
            if (esi != 0)
            {
            E_101f284d:;
                l_1c.f_0 = 0u;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t15 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
                t16 = (*out_ecx);
                t17 = (*out_edx);
                if (((uint8_t)t15) != 0u)
                {
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                }
                else
                {
                    eax = t15;
                    edx = t17;
                E_101f285b:;
                    l_1c.f_0 = 0u;
                    l_20.f_0 = 0u;
                    l_24.f_0 = (uintptr_t)(&((struct o_1013e2f0_1 *)esi)->p_10);
                    l_28.f_0 = (uintptr_t)((struct o_1013e2f0_1 *)esi);
                    *out_eax = eax;
                    *out_edx = edx;
                    t18 = self->f_5c;
                    {
                        pnx_callee_eax = (*out_eax);
                        t19 = (CTkItemInfo_show_for_item_shared_step((struct o_1003ebf0_v275 *)((struct o_1013e2f0_1 *)esi), &pnx_callee_eax), pnx_callee_eax);
                    }
                    t20 = (*out_edx);
                    l_28.f_0 = t19;
                    t21 = ((uint32_t)t20 & 0xffffff00u) | ((struct o_1013e2f0_1 *)esi)->f_2;
                    l_2c.f_0 = t21;
                    t22 = ((uint32_t)t19 & 0xffff0000u) | ((struct o_1013e2f0_1 *)esi)->f_0;
                    l_30.f_0 = t22;
                    *out_eax = t22;
                    *out_edx = (uintptr_t)(*t18);
                    t23 = *t18;
                    t24 = XI_CALL_AT(-36, (uintptr_t)t23->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)t21, (uintptr_t)t19);
                    t25 = (*out_edx);
                    l_34.f_0 = t24;
                    *out_ebx = ebx;
                    *out_edi = (uintptr_t)self;
                    *out_edx = t25;
                    t26 = g_10578204;
                    t27 = ((XI_AT(-56) CTkItemInfo_OpenInfo((struct o_1013e3b0_0 *)t26, l_28.f_0, l_24.f_0, 0u, 0u, t24, l_30.f_0, l_2c.f_0, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
                    t28 = (*out_ecx);
                    t29 = (*out_edx);
                    eax = t27;
                    ecx = t28;
                    edx = t29;
                }
            }
        }
        else
        {
            eax = ((struct o_10021680_v65 *)ecx)->f_8;
        E_101f2812:;
            l_1c.f_0 = 1u;
            l_20.f_0 = (uintptr_t)((struct o_10005a40_v6162 *)esi);
            *out_edx = edx;
            t12 = CTkItemInfo_CTkItemInfo_show_for_item(ecx, (struct o_1013e2f0_1 *)((struct o_10005a40_v6162 *)esi), 1u, eax, (*out_edx), out_ecx, out_edx);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
        }
    E_101f281a:;
        t30 = self->f_8c;
        l_1c.f_0 = t30;
        *out_edx = edx;
        t31 = self->f_89;
        {
            pnx_callee_eax = eax;
            t32 = (item_index_is_none(t30, &pnx_callee_eax), pnx_callee_eax);
        }
        t33 = (*out_edx);
        if (((uint8_t)t32) != 0u)
        {
            eax = t32;
            ecx = g_10578208;
            edx = t33;
            goto L_101f289c;
        }
        ecx = g_10578208;
        edx = t33;
        ebx = ((uint32_t)ebx & 0xffffff00u) | t31;
        esi = t30;
    E_101f2839:;
        if (((struct o_10021680_v65 *)ecx)->f_8 == 0)
        {
            eax = ((struct o_10021680_v65 *)ecx)->f_8;
            goto L_101f29ce;
        }
        eax = ((struct o_10021680_v65 *)ecx)->f_8;
    E_101f2844:;
        l_1c.f_0 = 1u;
        l_20.f_0 = esi;
        loc_20 = esi;
    L_101f28a0:;
    E_101f28a0:;
        *out_edx = edx;
        t47 = CTkItemInfo_CTkItemInfo_show_for_item(ecx, (struct o_1013e2f0_1 *)((struct o_10005a40_v6162 *)loc_20), 1u, eax, (*out_edx), out_ecx, out_edx);
        t48 = (*out_edx);
        eax = t47;
        edx = t48;
    L_101f28a5:;
    E_101f28a5:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t49 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t50 = (*out_edx);
        if (((uint8_t)t49) == 0u)
        {
            ebp = l_18.f_0;
        }
        else
        {
            edx = t50;
            ebp = l_18.f_0;
        E_101f28b9:;
            l_8.f_0 = 0u;
            l_4.f_0 = 0u;
            if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
            {
                eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            E_101f28cc:;
                t51 = ((struct o_10025260_v42 *)eax)->f_4;
                l_8.f_0 = t51;
                t52 = ((struct o_10025260_v42 *)eax)->f_8;
                l_4.f_0 = t52;
                edx = t51;
            }
        E_101f28da:;
            if (((struct o_10130a80_v322 *)g_10663740)->f_90 == 0u)
            {
                eax = g_10663748;
            }
            else
            {
            E_101f28ef:;
                eax = g_1066374c;
            }
        E_101f28f4:;
            if (((struct o_100030c0_v5 *)eax)->f_8 != 0u)
            {
                ecx = ((struct o_100030c0_v5 *)eax)->f_8;
            E_101f28fb:;
                l_18.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t53 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t54 = (*out_edx);
                if (((uint8_t)t53) == 0u)
                {
                    eax = t53;
                }
                else
                {
                    edx = t54;
                E_101f2909:;
                    l_18.f_0 = 0u;
                    l_1c.f_0 = 8u;
                    *out_eax = (uintptr_t)self->f_0;
                    t55 = self->f_0;
                    t56 = XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)t55 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                    eax = t56;
                }
            }
        E_101f2913:;
            if (((struct o_101d1e90_v242 *)g_10663468)->f_8 != 0)
            {
                ecx = ((struct o_101d1e90_v242 *)g_10663468)->f_8;
            E_101f2920:;
                l_18.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t57 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t58 = (*out_edx);
                if (((uint8_t)t57) == 0u)
                {
                    eax = t57;
                }
                else
                {
                    edx = t58;
                E_101f292e:;
                    l_18.f_0 = 0u;
                    l_1c.f_0 = 4u;
                    *out_eax = (uintptr_t)self->f_0;
                    t59 = self->f_0;
                    t60 = XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)t59 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)4u, (uintptr_t)0u);
                    eax = t60;
                }
            }
        E_101f2938:;
            if (((struct o_101306f0_v172 *)g_105781a8)->f_8 != 0)
            {
                ecx = ((struct o_101306f0_v172 *)g_105781a8)->f_8;
            E_101f2945:;
                l_18.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t61 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t62 = (*out_edx);
                if (((uint8_t)t61) != 0u)
                {
                    edx = t62;
                E_101f2953:;
                    l_18.f_0 = 0u;
                    l_1c.f_0 = 8u;
                    XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)(self->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                }
            }
        }
    }
E_101f295d:;
    if (g_10578208 == 0)
    {
        goto L_101f2a42;
    }
    eax = g_10578208;
E_101f296a:;
    if (((struct o_100030c0_v5 *)eax)->f_8 == 0u)
    {
        goto L_101f2a42;
    }
E_101f2975:;
    ((struct o_100b9d90_v220 *)g_10578204)->f_382 = (uint8_t)1u;
    t63 = g_10578208;
    ((struct o_1013aad0_v14 *)t63)->f_382 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = t63;
    t64 = CTkItemInfo_fn_1013cb60((struct o_1013cb60_0 *)g_10578204, out_ecx);
    t65 = (*out_edx);
    t66 = CTkItemInfo_fn_1013cb60((struct o_1013cb60_0 *)g_10578208, out_ecx);
    if (((int32_t)t64) <= ((int32_t)t66))
    {
        eax = t66;
    }
    else
    {
        esi = t64;
    E_101f29ab:;
        eax = esi;
    }
E_101f29ad:;
    t67 = l_c.f_0;
    t68 = l_10.f_0;
    t69 = l_14.f_0;
    ((struct o_100b9d90_v220 *)g_10578204)->f_381 = (uint8_t)((uint8_t)eax);
    t70 = g_10578208;
    ((struct o_1013aad0_v14 *)t70)->f_381 = (uint8_t)((uint8_t)eax);
    *out_ebx = t67;
    *out_esi = t68;
    *out_edi = t69;
    *out_ebp = ebp;
    *out_edx = t70;
    return eax;
L_101f288d:;
E_101f288d:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 0u;
    *out_edx = edx;
    t45 = CTkItemInfo_CTkItemInfo_show_for_item(ecx, 0, 1u, eax, (*out_edx), out_ecx, out_edx);
    t46 = (*out_edx);
    eax = t45;
    ecx = g_10578208;
    edx = t46;
L_101f289c:;
E_101f289c:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 0u;
    loc_20 = 0u;
    goto L_101f28a0;
L_101f29ce:;
E_101f29ce:;
    l_1c.f_0 = 0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t34 = CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (((uint8_t)t34) != 0u)
    {
        eax = t34;
        edx = t36;
    }
    else
    {
        eax = t34;
        ecx = t35;
        edx = t36;
    E_101f29e0:;
        if (esi != 0)
        {
            goto L_101f29f2;
        }
    E_101f29e4:;
        if (((uint8_t)ebx) == 0u)
        {
            goto L_101f28a5;
        }
    E_101f29ec:;
    E_101f2a07:;
        eax = 0x12u;
        ebx = 0u;
        ebp = 0u;
    L_101f2a0c:;
    E_101f2a0c:;
        l_1c.f_0 = g_10663740;
        l_20.f_0 = g_105781a8;
        l_24.f_0 = (uint32_t)((uint32_t)esi + 0x10u);
        l_28.f_0 = eax;
        l_2c.f_0 = ebx;
        l_30.f_0 = ebp;
        l_34.f_0 = 5u;
        *out_ebx = ebx;
        *out_edi = (uintptr_t)self;
        *out_edx = g_105781a8;
        t40 = g_10578208;
        t41 = g_105781a8;
        ((XI_AT(-56) CTkItemInfo_OpenInfo((struct o_1013e3b0_0 *)t40, eax, (uint32_t)esi + 0x10u, t41, g_10663740, 5u, ebp, ebx, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t42 = (*out_ecx);
        t43 = (*out_edx);
        t44 = g_10578208;
        ((struct o_1013aad0_v14 *)t44)->f_380 = (uint8_t)((uint8_t)arg_0x4);
        eax = t44;
        edx = t43;
    }
    goto L_101f28a5;
L_101f29f2:;
E_101f29f2:;
    l_1c.f_0 = (uintptr_t)((struct o_100eafc0_v8 *)esi);
    *out_eax = eax;
    t37 = ((struct o_100eafc0_v8 *)esi)->f_2;
    t38 = ((struct o_100eafc0_v8 *)esi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t39 = (CTkItemInfo_show_for_item_shared_step((struct o_1003ebf0_v275 *)((struct o_100eafc0_v8 *)esi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t39;
    ebx = t37;
    ebp = t38;
    goto L_101f2a0c;
L_101f2a42:;
E_101f2a42:;
    ((struct o_100b9d90_v220 *)g_10578204)->f_382 = (uint8_t)0u;
    ((struct o_1013aad0_v14 *)g_10578208)->f_382 = (uint8_t)0u;
    t71 = g_10578204;
    ((struct o_100b9d90_v220 *)t71)->f_381 = (uint8_t)0u;
    t72 = g_10578208;
    ((struct o_1013aad0_v14 *)t72)->f_381 = (uint8_t)0u;
    *out_eax = t72;
    *out_edx = t71;
    t73 = CTkItemInfo_fn_1013cb80((struct o_1013cb80_0 *)g_10578204);
    t74 = (*out_edx);
    if (((uint8_t)t73) == 0u)
    {
        eax = t73;
        edx = t74;
    }
    else
    {
        eax = t73;
        edx = t74;
    E_101f2a83:;
        ((struct o_100b9d90_v220 *)g_10578204)->f_380 = (uint8_t)0u;
    }
E_101f2a90:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = ebp;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndItem_OnCalc(((a0) == 0x101f27b3u ? 1u : (a0) == 0x101f27c2u ? 2u : (a0) == 0x101f27deu ? 3u : (a0) == 0x101f280bu ? 4u : (a0) == 0x101f2812u ? 5u : (a0) == 0x101f281au ? 6u : (a0) == 0x101f2839u ? 7u : (a0) == 0x101f2844u ? 8u : (a0) == 0x101f2849u ? 9u : (a0) == 0x101f284du ? 10u : (a0) == 0x101f285bu ? 11u : (a0) == 0x101f288du ? 12u : (a0) == 0x101f289cu ? 13u : (a0) == 0x101f28a0u ? 14u : (a0) == 0x101f28a5u ? 15u : (a0) == 0x101f28b9u ? 16u : (a0) == 0x101f28ccu ? 17u : (a0) == 0x101f28dau ? 18u : (a0) == 0x101f28efu ? 19u : (a0) == 0x101f28f4u ? 20u : (a0) == 0x101f28fbu ? 21u : (a0) == 0x101f2909u ? 22u : (a0) == 0x101f2913u ? 23u : (a0) == 0x101f2920u ? 24u : (a0) == 0x101f292eu ? 25u : (a0) == 0x101f2938u ? 26u : (a0) == 0x101f2945u ? 27u : (a0) == 0x101f2953u ? 28u : (a0) == 0x101f295du ? 29u : (a0) == 0x101f296au ? 30u : (a0) == 0x101f2975u ? 31u : (a0) == 0x101f29abu ? 32u : (a0) == 0x101f29adu ? 33u : (a0) == 0x101f29ceu ? 34u : (a0) == 0x101f29e0u ? 35u : (a0) == 0x101f29e4u ? 36u : (a0) == 0x101f29ecu ? 37u : (a0) == 0x101f29f2u ? 38u : (a0) == 0x101f2a07u ? 39u : (a0) == 0x101f2a0cu ? 40u : (a0) == 0x101f2a42u ? 41u : (a0) == 0x101f2a83u ? 42u : (a0) == 0x101f2a90u ? 43u : 0u), (struct o_101f27a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101f27a0_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
