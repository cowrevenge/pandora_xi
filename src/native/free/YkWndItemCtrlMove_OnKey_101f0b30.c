/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0b30 */
#define XI_TYPED
#include "YkWndItemCtrlMove_OnKey_101f0b30.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KmItem_fn_1021cac0_1021cac0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndItem_fn_101f1160_101f1160.h"
#include "gcItemMovSet_100eb710.h"

uintptr_t YkWndItemCtrlMove_OnKey(uint32_t pnx_entry, uintptr_t self, uint32_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_ebx, struct o_1002c800_v1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1002c800_v1 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10005a40_v6162 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    struct o_101f0b30_t32 *t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10132f60_13 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_101f0b30_t32 *t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    struct o_1003ebf0_v275 *t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0b3d;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0b44;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0b4b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0b6d;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0bb4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0bbf;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0c03;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0c07;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0c0b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0c13;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0c2d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0c49;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0c55;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0c6a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0c74;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0c7e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0c98;
        case 18:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0cc2;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f0cf6;
        default:
            break;
    }
    if (((uint32_t)((int16_t)((uint16_t)arg_0x4))) == 5u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 5u;
        goto L_101f0bb4;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 5u;
E_101f0b3d:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        goto L_101f0cf6;
    }
    eax = (uint32_t)eax - 1u;
E_101f0b44:;
    if (((struct o_101f0b30_1 *)self)->f_4 == 0u)
    {
        goto L_101f0b6d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101f0b30_1 *)self)->f_4;
E_101f0b4b:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)(*out_ecx), 5u, (*out_edx), 0xeu, 5u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    {
        *out_ecx = g_105781f8;
        t3 = (XI_AT(-16) CTkHelp_SetHelpString((*out_eax), t1, 2u, out_ecx, out_edx));
    }
    t4 = (*out_edx);
    ((struct o_101f0b30_1 *)self)->f_4 = (uint8_t)0u;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t4;
    return t3;
L_101f0b6d:;
E_101f0b6d:;
    t5 = g_10663740;
    ((struct o_10130a80_v322 *)t5)->f_91 = (uint8_t)1u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, g_10663754, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = ((struct o_101f0b30_v158 *)g_1066374c)->f_8;
    *out_eax = t6;
    t7 = g_1066374c;
    t8 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t6, 0u, t7, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    {
        *out_ecx = g_105781f8;
        t10 = (uint32_t)(XI_AT(-16) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
    }
    t11 = (*out_edx);
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t11;
    return t10;
L_101f0bb4:;
E_101f0bb4:;
    if (((struct o_101f0b30_1 *)self)->f_4 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101f0b30_1 *)self)->f_4;
        goto L_101f0cc2;
    }
E_101f0bbf:;
    t12 = (uint32_t)((int16_t)((struct o_10130a80_v322 *)g_10663740)->f_54);
    t13 = ((struct o_10130a80_v322 *)g_10663740)->f_60;
    t14 = g_10663740;
    t15 = ((struct o_10130a80_v322 *)g_10663740)->f_64;
    arg_0x10 = t12;
    t16 = ((struct o_101f0b30_1 *)self)->f_5;
    arg_0x4 = t13;
    *out_edx = t16;
    t17 = YkWndItem_fn_101f1160((struct o_101f1160_0 *)t14, t16, t13);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = g_10663740;
    t20 = ((struct o_10005a40_v6162 *)YkWndItem_fn_101f1160((struct o_101f1160_0 *)t19, (uint8_t)arg3, (uint8_t)arg3));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (((uint8_t)arg3) == ((struct o_101f0b30_1 *)self)->f_5)
    {
        ecx = t21;
        edx = t22;
        ebp = t15;
        edi = (uintptr_t)t17;
    E_101f0c49:;
        if ((uint32_t)((struct o_1004e8d0_v14007 *)edi)->f_4 <= 1u)
        {
            eax = ((struct o_1004e8d0_v14007 *)edi)->f_4;
        }
        else
        {
            eax = ((struct o_1004e8d0_v14007 *)edi)->f_4;
        E_101f0c55:;
            *out_eax = eax;
            *out_edx = *((uint16_t *)edi);
            t36 = (uintptr_t)g_10621808;
            t37 = *((uint16_t *)edi);
            t38 = ((struct o_10132f60_13 *)(XI_AT(-24) CTkItemData_GetItemDataMenber(0u, t36, t37, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            t39 = (*out_ecx);
            t40 = (*out_edx);
            if (t38 == 0)
            {
                eax = (uintptr_t)t38;
                ecx = t39;
                edx = t40;
            }
            else
            {
                eax = (uintptr_t)t38;
                ecx = t39;
                edx = t40;
            E_101f0c6a:;
                if (((struct o_10132f60_v233 *)eax)->f_14c0 == 0)
                {
                    eax = (uintptr_t)((struct o_10132f60_v233 *)eax)->f_14c0;
                }
                else
                {
                    eax = (uintptr_t)((struct o_10132f60_v233 *)eax)->f_14c0;
                E_101f0c74:;
                    if ((*((uint16_t *)eax)) <= 1u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((*((uint16_t *)eax)) > 1u);
                    }
                    else
                    {
                    E_101f0c7e:;
                        t41 = ((struct o_1003ebf0_v275 *)edi)->f_2;
                        *out_eax = t41;
                        *out_edx = edx;
                        t42 = gcItemMovSet(((void *)(*out_ecx)), 0x52u, 1u, ebp, t41, ebp, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
                        t43 = (*out_edx);
                        t44 = ((struct o_101f0b30_t32 *)arg_0x4);
                        t44->f_6 = (uint8_t)1u;
                        eax = t42;
                        ecx = (uintptr_t)t44;
                        edx = t43;
                    }
                }
            }
        }
    }
    else
    {
        eax = (uintptr_t)t20;
        ecx = t21;
        edx = t22;
        ebp = t15;
        edi = (uintptr_t)t17;
    E_101f0c03:;
        if (edi != 0)
        {
        E_101f0c07:;
            if (eax != 0)
            {
            E_101f0c0b:;
                if ((*((uint16_t *)edi)) != (*((uint16_t *)eax)))
                {
                    ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)edi));
                }
                else
                {
                E_101f0c13:;
                    t23 = ((struct o_101dbed0_v355 *)edi)->f_4;
                    t24 = ((struct o_1003ebf0_v275 *)eax)->f_2;
                    t25 = ((struct o_101dbed0_v355 *)edi)->f_2;
                    *out_eax = (uintptr_t)((struct o_1003ebf0_v275 *)eax);
                    *out_ecx = t24;
                    *out_edx = t25;
                    t26 = gcItemMovSet((void *)(*out_ecx), t24, t23, ebp, t25, ebp, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
                    t27 = (*out_ecx);
                    t28 = (*out_edx);
                    eax = t26;
                    ecx = t27;
                    edx = t28;
                }
            }
        }
    E_101f0c2d:;
        t29 = (arg3 & 0xffffff00u) | ((uint8_t)(((uint8_t)(((uint8_t)arg3) - ((uint8_t)arg_0x10))) + 1u));
        t30 = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)(((struct o_101f0b30_1 *)self)->f_5 - ((uint8_t)arg_0x10))) + 1u));
        *out_ebx = t29;
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x10);
        *out_edx = edx;
        t31 = (uint8_t)arg_0x10;
        t32 = ((struct o_101f0b30_t32 *)arg_0x4);
        t33 = KmItem_fn_1021cac0((struct o_1021cac0_0 *)t32, t30, t29, in_df, (uint32_t)(*out_ebx));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    }
E_101f0c98:;
    *out_eax = eax;
    *out_edx = edx;
    t45 = StringPageDestroyAll(((void *)(*out_ecx)), 5u, (*out_edx), 0xeu, 5u, &pnx_callee_eax, out_ecx, out_edx);
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = g_105781f8;
    {
        *out_ecx = t47;
        t48 = (uint32_t)(XI_AT(-28) CTkHelp_SetHelpString((*out_eax), t45, 2u, out_ecx, out_edx));
    }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    ((struct o_101f0b30_1 *)self)->f_4 = (uint8_t)0u;
    *out_edx = t50;
    t51 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t49, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t52 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t52;
    return t51;
L_101f0cc2:;
E_101f0cc2:;
    *out_eax = eax;
    *out_edx = in_edx;
    t53 = StringPageDestroyAll((void *)(*out_ecx), 6u, (*out_edx), 0xeu, 6u, &pnx_callee_eax, out_ecx, out_edx);
    t54 = (*out_edx);
    *out_edx = t54;
    t55 = g_105781f8;
    {
        *out_ecx = t55;
        (XI_AT(-16) CTkHelp_SetHelpString((*out_eax), t53, 2u, out_ecx, out_edx));
    }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    t58 = ((struct o_1003ebf0_v275 *)arg_0x10);
    ((struct o_101f0b30_1 *)self)->f_4 = (uint8_t)1u;
    ((struct o_101f0b30_1 *)self)->f_5 = (uint8_t)((uint8_t)arg3);
    t59 = t58->f_2;
    ((struct o_101f0b30_1 *)self)->f_6 = (uint8_t)((uint8_t)t59);
    *out_eax = (uintptr_t)t58;
    *out_edx = ((uint32_t)t57 & 0xffffff00u) | ((uint8_t)arg3);
    t60 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)XI_NARROW((intptr_t)(int32_t)(((uint32_t)t56 & 0xffffff00u) | t59)), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
L_101f0cf6:;
E_101f0cf6:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlMove_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a14) YkWndItemCtrlMove_OnKey(((a0) == 0x101f0b3du ? 1u : (a0) == 0x101f0b44u ? 2u : (a0) == 0x101f0b4bu ? 3u : (a0) == 0x101f0b6du ? 4u : (a0) == 0x101f0bb4u ? 5u : (a0) == 0x101f0bbfu ? 6u : (a0) == 0x101f0c03u ? 7u : (a0) == 0x101f0c07u ? 8u : (a0) == 0x101f0c0bu ? 9u : (a0) == 0x101f0c13u ? 10u : (a0) == 0x101f0c2du ? 11u : (a0) == 0x101f0c49u ? 12u : (a0) == 0x101f0c55u ? 13u : (a0) == 0x101f0c6au ? 14u : (a0) == 0x101f0c74u ? 15u : (a0) == 0x101f0c7eu ? 16u : (a0) == 0x101f0c98u ? 17u : (a0) == 0x101f0cc2u ? 18u : (a0) == 0x101f0cf6u ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (struct o_1002c800_v1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
