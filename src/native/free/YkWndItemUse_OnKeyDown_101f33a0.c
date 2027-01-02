/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f33a0 */
#define XI_TYPED
#include "YkWndItemUse_OnKeyDown_101f33a0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndItemUse_SetUse_101f32a0.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "YkWndMapList_YkWndMapList_do_item_container_is_accessible_101fcf60.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_sortyn_fn_10222770_10222770.h"
#include "menu_tskill2_fn_101e0e30_101e0e30.h"

uintptr_t YkWndItemUse_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10005a40_v6162 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_10005a40_v6162 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_101f33a0_12 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    void *t40;
    uintptr_t t41;
    uintptr_t t42;
    void *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_101f33a0_v156 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f33ae;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f33b5;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f33e6;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f33ee;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f33f5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f3436;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f344b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f3464;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f3473;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f348b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f3491;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f34a9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f34af;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f34bf;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f34c9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f34e2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f34ec;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f34f7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f350a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f351a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f352a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f352f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f353f;
        default:
            break;
    }
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) == 5u)
    {
        goto L_101f33e6;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 5u;
E_101f33ae:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        goto L_101f353f;
    }
E_101f33b5:;
    t1 = ((struct o_1012e6d0_v172 *)self)->a_0[0].f_8_4;
    t2 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = g_10663740;
    arg_0x8 = 0u;
    t4 = ((struct o_10130a80_v322 *)t3)->f_8;
    arg_0x4 = t4;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, t4, out_edx);
L_101f33e6:;
E_101f33e6:;
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) == 1u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
        goto L_101f3436;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
E_101f33ee:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        goto L_101f353f;
    }
    eax = (uint32_t)eax - 1u;
E_101f33f5:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t5 = g_10666ea4;
    t6 = StringPageDestroyAll((void *)(*out_ecx), 2u, (*out_edx), 0xdu, 2u, &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = StringPageDestroyAll((void *)(*out_ecx), 0x3eu, (*out_edx), 0xcu, 0x3eu, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    {
        l_18.f_0 = t9;
        t11 = (uintptr_t)YkWndItem_GetCurData((struct o_101f1120_0 *)g_10663740);
    }
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-36) menu_sortyn_fn_10222770((struct o_1014c840_0 *)t5, t6, 0u, 0u, (uintptr_t)c_101f30c0, t11, t9, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return t13;
L_101f3436:;
E_101f3436:;
    *out_eax = eax;
    *out_edx = in_edx;
    t15 = ((struct o_10005a40_v6162 *)YkWndItem_GetCurData((struct o_101f1120_0 *)g_10663740));
    t16 = (*out_edx);
    if (t15 == 0)
    {
        eax = (uintptr_t)t15;
        edx = t16;
        goto L_101f353f;
    }
    edx = t16;
    esi = (uintptr_t)t15;
E_101f344b:;
    *out_eax = *((uint16_t *)esi);
    *out_edx = edx;
    t17 = *((uint16_t *)esi);
    t18 = ((struct o_101f33a0_12 *)(XI_AT(-16) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t17, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t19 = (*out_edx);
    if (t18 == 0)
    {
        eax = (uintptr_t)t18;
        edx = t19;
        goto L_101f353f;
    }
    eax = (uintptr_t)t18;
    edx = t19;
E_101f3464:;
    if ((*((uint16_t *)((struct o_101f33a0_v205 *)eax)->f_14b4)) != 0x16u)
    {
        ecx = ((uint32_t)((struct o_101f33a0_v205 *)eax)->f_14b4 & 0xffff0000u) | (*((uint16_t *)((struct o_101f33a0_v205 *)eax)->f_14b4));
        goto L_101f348b;
    }
E_101f3473:;
    t20 = ((struct o_1003ebf0_v275 *)esi)->f_2;
    *out_eax = eax;
    *out_edx = t20;
    t21 = (XI_AT(-20) YkWndMapList_YkWndMapList_do_item_container_is_accessible((struct o_101fcf60_0 *)g_10663aac, 0u, t20, out_edx));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
L_101f352f:;
E_101f352f:;
    t50 = ((struct o_1012e6d0_v172 *)self)->a_0[0].f_8_4;
    *out_edx = edx;
    t51 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t50, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
L_101f353f:;
E_101f353f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101f348b:;
E_101f348b:;
    if (((uint16_t)ecx) != 0x17u)
    {
        goto L_101f34a9;
    }
E_101f3491:;
    t23 = ((struct o_1003ebf0_v275 *)esi)->f_2;
    *out_eax = t23;
    *out_edx = edx;
    t24 = (XI_AT(-20) YkWndMapList_YkWndMapList_do_item_container_is_accessible((struct o_101fcf60_0 *)g_10663aac, 1u, t23, out_edx));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    goto L_101f352f;
L_101f34a9:;
E_101f34a9:;
    if (((uint16_t)ecx) != 8u)
    {
        goto L_101f34ec;
    }
E_101f34af:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t26 = (uint32_t)(XI_AT(-20) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x77u, 0u, eax, reg_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (((uint8_t)t26) != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_101f34c9;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
E_101f34bf:;
    *out_eax = eax;
    *out_edx = edx;
    t29 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t30 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t30;
    return t29;
L_101f34c9:;
E_101f34c9:;
    t31 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100eafc0_v8 *)esi)->f_0;
    t32 = ((uint32_t)edx & 0xffffff00u) | ((struct o_100eafc0_v8 *)esi)->f_2;
    *out_eax = eax;
    *out_edx = t32;
    t33 = g_106634ac;
    t34 = (XI_AT(-24) menu_tskill2_fn_101e0e30((struct o_101e0e30_0 *)t33, t32, t31, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (((uint8_t)t34) != 0u)
    {
        eax = t34;
        edx = t36;
        goto L_101f352f;
    }
    eax = t34;
    ecx = t35;
    edx = t36;
E_101f34e2:;
    *out_eax = eax;
    *out_edx = edx;
    t37 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t38 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t38;
    return t37;
L_101f34ec:;
E_101f34ec:;
    if (((*((uint8_t *)((struct o_101f33a0_v305 *)eax)->f_14bc)) & 8u) == 0u)
    {
        eax = ((struct o_101f33a0_v305 *)eax)->f_14bc;
        goto L_101f351a;
    }
    eax = ((struct o_101f33a0_v305 *)eax)->f_14bc;
E_101f34f7:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t39 = (XI_AT(-20) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x80u, 1u, eax, reg_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t40 = ((void *)(*out_ecx));
    t41 = (*out_edx);
    if (((uint8_t)t39) != 0u)
    {
        eax = t39;
        ecx = (uintptr_t)t40;
        edx = t41;
        goto L_101f351a;
    }
    eax = t39;
    ecx = (uintptr_t)t40;
    edx = t41;
E_101f350a:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t42 = (XI_AT(-20) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x77u, 1u, eax, reg_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t43 = ((void *)(*out_ecx));
    t44 = (*out_edx);
    if (((uint8_t)t42) != 0u)
    {
        eax = t42;
        ecx = (uintptr_t)t43;
        edx = t44;
        goto L_101f352a;
    }
    eax = t42;
    ecx = (uintptr_t)t43;
    edx = t44;
L_101f351a:;
E_101f351a:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t45 = (XI_AT(-20) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x7fu, 0u, eax, reg_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if (((uint8_t)t45) == 0u)
    {
        eax = t45;
        edx = t47;
        goto L_101f352f;
    }
    eax = t45;
    ecx = t46;
    edx = t47;
L_101f352a:;
E_101f352a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t48 = ((XI_AT(-12) YkWndItemUse_SetUse(0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
    goto L_101f352f;
    return 0u;
}

#undef l_18
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndItemUse_OnKeyDown(((a0) == 0x101f33aeu ? 1u : (a0) == 0x101f33b5u ? 2u : (a0) == 0x101f33e6u ? 3u : (a0) == 0x101f33eeu ? 4u : (a0) == 0x101f33f5u ? 5u : (a0) == 0x101f3436u ? 6u : (a0) == 0x101f344bu ? 7u : (a0) == 0x101f3464u ? 8u : (a0) == 0x101f3473u ? 9u : (a0) == 0x101f348bu ? 10u : (a0) == 0x101f3491u ? 11u : (a0) == 0x101f34a9u ? 12u : (a0) == 0x101f34afu ? 13u : (a0) == 0x101f34bfu ? 14u : (a0) == 0x101f34c9u ? 15u : (a0) == 0x101f34e2u ? 16u : (a0) == 0x101f34ecu ? 17u : (a0) == 0x101f34f7u ? 18u : (a0) == 0x101f350au ? 19u : (a0) == 0x101f351au ? 20u : (a0) == 0x101f352au ? 21u : (a0) == 0x101f352fu ? 22u : (a0) == 0x101f353fu ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6162 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
