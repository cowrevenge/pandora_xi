/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5b20 */
#define XI_TYPED
#include "YkWndClinkData_OnDrawPrimitive_101e5b20.h"
#include "CTkChat_OnDrawPrimitive_shared_step_a_101cb860.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "item_container_is_accessible_101cb7a0.h"
#include "mojishadow_10129f00.h"

uintptr_t YkWndClinkData_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_101e5b20_v161 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n23239 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_101e5b20_v161 l_14;
    struct o_100669d0_v1636 l_10;
    struct o_n23239 l_c;
    struct o_10008020_v122 l_8;
    struct o_10008020_v122 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t t1;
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
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10131b70_v120 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10131b70_v120 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    struct o_10004f10_18 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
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
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101e57b0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e5801;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e580d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e582a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e582e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e583a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e587b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e5905;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e5928;
        case 10:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101e5930;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_101e5957;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_101e5960;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e599a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e59c5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101e5a71;
        case 16:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101e5a80;
        case 17:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101e5b28;
        case 18:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101e5b2b;
        case 19:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101e5b2e;
        case 20:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101e5b33;
        case 21:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101e5b38;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101e5b3d;
        default:
            break;
    }
    if (((struct o_101e5b20_1 *)self)->f_14 == 0)
    {
        goto L_101e5b38;
    }
    eax = ((struct o_101e5b20_1 *)self)->f_14;
E_101e5b28:;
    if (eax == 1u)
    {
        goto L_101e5b33;
    }
    eax = (uint32_t)eax - 1u;
E_101e5b2b:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101e5b3d;
    }
E_101e5b2e:;
E_101e5930:;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    t1 = ((struct o_101e5b20_1 *)self)->f_18_4;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    if (t1 == 1u)
    {
        goto L_101e5960;
    }
    eax = t1;
E_101e5957:;
    if (eax != 2u)
    {
        edx = in_edx;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_101e5a71;
    }
L_101e5960:;
E_101e5960:;
    l_28.f_0 = (uintptr_t)(&l_8);
    t2 = (XI_AT(-44) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_101e5b20_1 *)self)->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t3 = ((uint32_t)t2 & 0xffffff00u) | ((struct o_101e5b20_1 *)self)->f_18_1;
    l_28.f_0 = t3;
    l_2c.f_0 = (uintptr_t)(&l_c);
    l_30.f_0 = (uintptr_t)(&l_10);
    l_34.f_0 = (uintptr_t)(&l_14);
    *out_eax = (uintptr_t)(&l_14);
    *out_edx = (uintptr_t)(&l_10);
    t4 = l_8.f_0_4;
    t5 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    t6 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&l_c), t3, (uintptr_t *)(&l_14), (uint8_t *)(&l_10), (uintptr_t)(&l_c), (*out_eax), out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        ecx = t7;
        edx = t8;
        esi = t4 + 0x40u;
        edi = (uint32_t)t5 + 0x14u;
        goto L_101e59c5;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    esi = t4 + 0x40u;
    edi = (uint32_t)t5 + 0x14u;
E_101e599a:;
    l_28.f_0 = 0x80804040u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x71u;
    l_34.f_0 = 7u;
    *out_eax = eax;
    t9 = StringPageDestroyAll((void *)(*out_ecx), 0x71u, (*out_edx), 7u, 0x71u, &pnx_callee_eax, out_ecx, out_edx);
    l_30.f_0 = t9;
    l_34.f_0 = (uint32_t)((uint32_t)((int16_t)edi));
    l_38.f_0 = (uint32_t)((uint32_t)((int16_t)esi));
    *out_edx = (uint32_t)((int16_t)esi);
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0_4 = l_14.f_0_4;
        l_10.f_0_4 = l_10.f_0_4;
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-60) mojishadow((uint32_t)((int16_t)esi), (uint32_t)((int16_t)edi), t9, 0u, 0x80804040u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = t11;
    return t10;
L_101e57b0:;
E_101e57b0:;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = (uintptr_t)(&l_8);
    t36 = ((struct o_101e5b20_1 *)self)->f_8;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    t37 = (XI_AT(-44) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t36, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t38 = (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0x14u;
    l_c.f_0_4 = t38;
    *out_edx = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    t39 = g_10663520;
    t40 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    t41 = l_8.f_0_4;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (YkWndClinkItem_fn_101e34d0((struct o_101e34d0_0 *)t39, &pnx_callee_eax, out_edx), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (t42 == 0)
    {
        eax = (uintptr_t)t42;
        ecx = t43;
        edx = t44;
        ebp = t41 + 0x40u;
        edi = t38;
        goto L_101e5905;
    }
    eax = (uintptr_t)t42;
    ecx = t43;
    edx = t44;
    ebp = t41 + 0x40u;
    esi = (uintptr_t)t42;
    edi = t38;
E_101e5801:;
    if (g_10663520 == 0)
    {
        goto L_101e5905;
    }
E_101e580d:;
    l_28.f_0 = (uint32_t)((struct o_1000de20_2 *)esi)->f_0;
    t45 = ((struct o_1000de20_2 *)esi)->f_1;
    l_2c.f_0 = t45;
    *out_eax = ((struct o_1000de20_2 *)esi)->f_0;
    *out_ecx = t45;
    *out_edx = edx;
    t46 = ((struct o_1000de20_2 *)esi)->f_0;
    t47 = (uintptr_t)item_container_is_accessible(t45, t46);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (t47 == 0)
    {
        eax = t47;
        edx = t49;
        goto L_101e5928;
    }
    eax = t47;
    ecx = t48;
    edi = t47;
E_101e582a:;
    if ((*((uintptr_t *)edi)) != 0)
    {
    E_101e583a:;
        l_28.f_0 = 0x80808080u;
        l_2c.f_0 = 0u;
        l_30.f_0 = (uintptr_t)(&((struct o_101e5b20_v244 *)edi)->p_9);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&((struct o_101e5b20_v244 *)edi)->p_9);
        {
            *out_ecx = ecx;
            t50 = (CTkChat_OnDrawPrimitive_shared_step_c((uintptr_t)(&((struct o_101e5b20_v244 *)edi)->p_9), (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t51 = (*out_edx);
        l_30.f_0 = t50;
        t52 = (uint32_t)((int16_t)l_c.f_0_2);
        l_34.f_0 = t52;
        l_38.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
        *out_eax = t52;
        *out_ecx = (uint32_t)((int16_t)ebp);
        *out_edx = t51;
        {
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            l_14.f_0_4 = l_14.f_0_4;
            l_10.f_0_4 = l_10.f_0_4;
            pnx_callee_eax = (*out_eax);
            t53 = ((XI_AT(-60) mojishadow((uint32_t)((int16_t)ebp), t52, t50, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t54 = (*out_ecx);
        t55 = (*out_edx);
        t56 = ((struct o_101e5b20_v244 *)edi)->f_6;
        t57 = ((struct o_101e5b20_v244 *)edi)->f_7;
        l_c.f_0_1 = (uint8_t)(t56 & 0xfu);
        l_10.f_0_1 = (uint8_t)(t57 & 0xfu);
        eax = ((uint32_t)t53 & 0xffffff00u) | (t56 >> 4u);
    }
    else
    {
    E_101e582e:;
        l_c.f_0_1 = (uint8_t)7u;
        l_10.f_0_1 = (uint8_t)7u;
        eax = ((uint32_t)eax & 0xffffff00u) | 7u;
    }
E_101e587b:;
    t58 = l_8.f_0_4;
    l_14.f_0_1 = (uint8_t)((uint8_t)eax);
    l_28.f_0 = 0u;
    t59 = ((((((uint8_t)l_14.f_0_4) * 0xd00u) + 0x3800u) | ((((uint8_t)l_10.f_0_4) * 0xdu) + 0x38u)) | (((((uint8_t)l_c.f_0_4) * 0xdu) << 0x10u) + 0x380000u)) | 0x80000000u;
    l_2c.f_0 = t59;
    l_30.f_0 = 0u;
    l_34.f_0 = 0x3f800000u;
    t60 = (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0xcu;
    l_38.f_0 = t60;
    l_3c.f_0 = (uint32_t)(t58 + 0xau);
    l_40.f_0 = (uint32_t)((struct o_1000de20_2 *)esi)->f_0;
    t61 = ((uint32_t)t60 & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_1;
    l_44.f_0 = t61;
    *out_eax = ((((uint8_t)l_c.f_0_4) * 0xdu) << 0x10u) + 0x380000u;
    *out_edx = t61;
    t62 = l_c.f_0_4;
    t63 = CTkChat_OnDrawPrimitive_shared_step_a(t61, ((struct o_1000de20_2 *)esi)->f_0, (*out_eax));
    t64 = (*out_edx);
    l_40.f_0 = t63;
    *out_edx = t64;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)g_10621808;
        t65 = ((XI_AT(-68) CTkItemData_IsLoaded(t63, l_3c.f_0, l_38.f_0, 0x3f800000u, 0u, l_2c.f_0, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t66 = (*out_edx);
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = t66;
    return t65;
L_101e5905:;
E_101e5905:;
    l_28.f_0 = 0x80804040u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x71u;
    l_34.f_0 = 7u;
    *out_eax = eax;
    *out_edx = edx;
    t67 = StringPageDestroyAll((void *)(*out_ecx), 0x71u, (*out_edx), 7u, 0x71u, &pnx_callee_eax, out_ecx, out_edx);
    t68 = (*out_edx);
    l_30.f_0 = t67;
    l_34.f_0 = (uint32_t)((uint32_t)((int16_t)edi));
    l_38.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
    *out_eax = (uint32_t)((int16_t)edi);
    *out_edx = t68;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0_4 = l_14.f_0_4;
        l_10.f_0_4 = l_10.f_0_4;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t69 = ((XI_AT(-60) mojishadow((uint32_t)((int16_t)ebp), (uint32_t)((int16_t)edi), t67, 0u, 0x80804040u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
L_101e5928:;
E_101e5928:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return eax;
L_101e59c5:;
E_101e59c5:;
    l_28.f_0 = 0x80808080u;
    l_2c.f_0 = 0u;
    t12 = l_14.f_0_4 + 9u;
    l_30.f_0 = t12;
    *out_eax = t12;
    {
        *out_ecx = ecx;
        t13 = (CTkChat_OnDrawPrimitive_shared_step_c(t12, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    l_30.f_0 = t13;
    l_34.f_0 = (uint32_t)((uint32_t)((int16_t)edi));
    l_38.f_0 = (uint32_t)((uint32_t)((int16_t)esi));
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0_4 = l_14.f_0_4;
        l_10.f_0_4 = l_10.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-60) mojishadow((uint32_t)((int16_t)esi), (uint32_t)((int16_t)edi), t13, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    l_28.f_0 = 0u;
    t14 = ((struct o_101b7fd0_v100 *)l_14.f_0_4)->f_6_2;
    t15 = (((((((struct o_101b7fd0_v100 *)l_14.f_0_4)->f_7_1 & 0xfu) * 0xdu) + 0x38u) | ((((t14 >> 4u) & 0xfu) * 0xd00u) + 0x3800u)) | ((((t14 & 0xfu) * 0xdu) << 0x10u) + 0x380000u)) | 0x80000000u;
    l_2c.f_0 = t15;
    l_30.f_0 = 0u;
    l_34.f_0 = 0x3f800000u;
    t16 = (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0xcu;
    l_38.f_0 = t16;
    t17 = l_8.f_0_4 + 0xau;
    l_3c.f_0 = t17;
    t18 = (uint8_t)l_10.f_0_4;
    l_40.f_0 = t18;
    t19 = l_c.f_0_4;
    l_44.f_0 = t19;
    *out_eax = (((t14 & 0xfu) * 0xdu) << 0x10u) + 0x380000u;
    *out_edx = t19;
    t20 = CTkChat_OnDrawPrimitive_shared_step_a(t19, t18, (*out_eax));
    t21 = (*out_edx);
    l_40.f_0 = t20;
    *out_edx = t21;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)g_10621808;
        t22 = ((XI_AT(-68) CTkItemData_IsLoaded(t20, l_3c.f_0, l_38.f_0, 0x3f800000u, 0u, l_2c.f_0, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
L_101e5a71:;
E_101e5a71:;
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    *out_edx = edx;
    return eax;
L_101e5a80:;
E_101e5a80:;
    l_c.f_0_4 = in_ebx;
    l_10.f_0_4 = in_ebp;
    l_14.f_0_4 = (uintptr_t)((struct o_10003710_t3 *)in_esi);
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_8);
    t24 = ((struct o_101e5b20_1 *)self)->f_8;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    (XI_AT(-32) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t24, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    l_1c.f_0 = 0x80808080u;
    l_20.f_0 = 0u;
    t25 = (uint32_t)((struct o_101e5b20_1 *)self)->f_18_4 + 0x119u;
    l_24.f_0 = t25;
    l_28.f_0 = 9u;
    *out_eax = t25;
    t26 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    t27 = l_8.f_0_4;
    t28 = StringPageDestroyAll((void *)(*out_ecx), t25, (*out_edx), 9u, t25, &pnx_callee_eax, out_ecx, out_edx);
    l_24.f_0 = t28;
    t29 = (uint32_t)((int16_t)((uint32_t)t26 + 0x14u));
    l_28.f_0 = t29;
    t30 = (uint32_t)((int16_t)(t27 + 0x40u));
    l_2c.f_0 = t30;
    *out_edx = t30;
    {
        l_18.f_0 = in_edi;
        l_14.f_0_4 = (uintptr_t)((struct o_10003710_t3 *)in_esi);
        l_10.f_0_4 = in_ebp;
        l_c.f_0_4 = in_ebx;
        l_8.f_0_4 = l_8.f_0_4;
        l_4.f_0_4 = l_4.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-48) mojishadow(t30, t29, t28, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x80808080u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0x3f800000u;
    t32 = (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0xcu;
    l_2c.f_0 = t32;
    t33 = l_8.f_0_4 + 0xau;
    l_30.f_0 = t33;
    l_34.f_0 = 0x200u;
    *out_eax = t32;
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)g_10621808;
        t34 = ((XI_AT(-56) CTkItemData_IsLoaded(0x200u, t33, t32, 0x3f800000u, 0u, 0x80808080u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t35 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = (uintptr_t)((struct o_10003710_t3 *)in_esi);
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t35;
    return t34;
L_101e5b33:;
E_101e5b33:;
    goto L_101e5a80;
L_101e5b38:;
E_101e5b38:;
    goto L_101e57b0;
L_101e5b3d:;
E_101e5b3d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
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
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkData_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndClinkData_OnDrawPrimitive(((a0) == 0x101e57b0u ? 1u : (a0) == 0x101e5801u ? 2u : (a0) == 0x101e580du ? 3u : (a0) == 0x101e582au ? 4u : (a0) == 0x101e582eu ? 5u : (a0) == 0x101e583au ? 6u : (a0) == 0x101e587bu ? 7u : (a0) == 0x101e5905u ? 8u : (a0) == 0x101e5928u ? 9u : (a0) == 0x101e5930u ? 10u : (a0) == 0x101e5957u ? 11u : (a0) == 0x101e5960u ? 12u : (a0) == 0x101e599au ? 13u : (a0) == 0x101e59c5u ? 14u : (a0) == 0x101e5a71u ? 15u : (a0) == 0x101e5a80u ? 16u : (a0) == 0x101e5b28u ? 17u : (a0) == 0x101e5b2bu ? 18u : (a0) == 0x101e5b2eu ? 19u : (a0) == 0x101e5b33u ? 20u : (a0) == 0x101e5b38u ? 21u : (a0) == 0x101e5b3du ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
