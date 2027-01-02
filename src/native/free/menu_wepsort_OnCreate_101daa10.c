/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101daa10 */
#define XI_TYPED
#include "menu_wepsort_OnCreate_101daa10.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndAuctionItem_Open_101d8140.h"
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_101d76f0.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_b_10104170.h"
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_a_101040e0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t menu_wepsort_OnCreate(uint32_t pnx_entry, struct o_1012e6d0_v172 *self, uint32_t arg1, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_1012e6d0_v172 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    struct o_101d8140_12 *t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_101d8140_12 *t14;
    uintptr_t t15;
    struct o_101d8140_12 *t16;
    uintptr_t t17;
    struct o_101d8140_12 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_101d8140_12 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_101d8140_12 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    struct o_101d8140_12 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101daa2f;
        case 2:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101daa36;
        case 3:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101daa67;
        case 4:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_10 = l_10;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101daa82;
        case 5:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101daa8b;
        case 6:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_10 = l_10;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101daaa6;
        case 7:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101daaaf;
        case 8:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_10 = l_10;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101daaca;
        case 9:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101daad3;
        case 10:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101daadc;
        case 11:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101daae6;
        case 12:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_10 = l_10;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dab0c;
        case 13:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dab1d;
        case 14:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dab37;
        case 15:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dab41;
        case 16:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_10 = l_10;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dab62;
        case 17:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_10 = l_10;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dab6c;
        case 18:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_10 = l_10;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dab81;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        eax = g_10663428 + 0x7ecu;
        edx = g_10663428;
        goto L_101dab81;
    }
    eax = g_10663428 + 0x7ecu;
    edx = g_10663428;
E_101daa2f:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 0:
            goto L_101daa36;
        case 1:
            goto L_101daa67;
        case 2:
            goto L_101daa8b;
        case 3:
            goto L_101daaaf;
        case 4:
            goto L_101daad3;
        case 5:
            goto L_101dab1d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101daa36:;
E_101daa36:;
    t24 = ((struct o_101daa10_v86 *)edx)->f_8c8;
    *out_eax = t24;
    t25 = YkWndAuctionMarket_OnKeyDown_shared_step_a((struct o_101d7660_0 *)((struct o_101d7640_0 *)(*out_ecx)), t24, (*out_eax), out_ecx, out_edx);
    t26 = ((struct o_101d9200_v1 *)g_10663428)->f_8c8;
    *out_edx = g_10663428;
    t27 = g_10663428;
    t28 = ((XI_AT(-16) YkWndAuctionMain_fn_101da6a0(t26, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_101d8140_12 *)pnx_callee_eax));
    t29 = (*out_edx);
    eax = (uintptr_t)t28;
    edx = t29;
L_101dab81:;
E_101dab81:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_101d8140_12 *)eax);
        t30 = ((XI_AT(-20) YkWndAuctionItem_Open(0u, (struct o_101d8140_1 *)g_10663428, 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_101d8140_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    *out_edx = t31;
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee64), (*out_esi), out_edx));
    t32 = (*out_edx);
    t33 = self->a_0[0].f_8_4;
    *out_edx = t32;
    t34 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t33, 1u, t33, (*out_edx), &pnx_callee_eax, out_edx));
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_101daa67:;
E_101daa67:;
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    t18 = ((struct o_101d8140_12 *)YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 5u, 0xffffffffu, (*out_esi)));
    t19 = (*out_edx);
    if (g_10663448 == 0)
    {
        eax = (uintptr_t)t18;
        edx = t19;
        goto L_101dab81;
    }
    ecx = (uintptr_t)g_10663448;
E_101daa82:;
    loc_c = 0u;
    loc_10 = 5u;
L_101dab6c:;
E_101dab6c:;
    t20 = ((struct o_101d9200_v1 *)g_10663428)->f_8c8;
    *out_eax = t20;
    *out_edx = g_10663428;
    t21 = g_10663428;
    t22 = ((struct o_101d8140_12 *)YkWndAuctionMarket_OnKeyDown_shared_step((struct o_101d76f0_0 *)((struct o_101d7640_0 *)ecx), t20, loc_10, loc_c, (*out_eax), out_edx));
    t23 = (*out_edx);
    eax = (uintptr_t)t22;
    edx = t23;
    goto L_101dab81;
L_101daa8b:;
E_101daa8b:;
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    t16 = ((struct o_101d8140_12 *)YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 6u, 0u, (*out_esi)));
    t17 = (*out_edx);
    if (g_10663448 == 0)
    {
        eax = (uintptr_t)t16;
        edx = t17;
        goto L_101dab81;
    }
    ecx = (uintptr_t)g_10663448;
E_101daaa6:;
    loc_c = 0u;
    loc_10 = 6u;
    goto L_101dab6c;
L_101daaaf:;
E_101daaaf:;
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    t14 = ((struct o_101d8140_12 *)YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 2u, 0xffffffffu, (*out_esi)));
    t15 = (*out_edx);
    if (g_10663448 == 0)
    {
        eax = (uintptr_t)t14;
        edx = t15;
        goto L_101dab81;
    }
    ecx = (uintptr_t)g_10663448;
E_101daaca:;
    loc_c = 0u;
    loc_10 = 2u;
    goto L_101dab6c;
L_101daad3:;
E_101daad3:;
    if (g_10485824.f_0_1 & 1u)
    {
        goto L_101daae6;
    }
E_101daadc:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-12) YmSePlayBeep((void **)XI_NARROW((intptr_t)(int32_t)((int16_t)arg1) - 1), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_101daae6:;
E_101daae6:;
    t10 = (uint8_t)g_10485640.f_0_4;
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (YkWndAuctionMarket_set_query_inner_step_shared_step_a((struct o_10104060_1 *)eax, 4u, t10, 0u, 0u, &pnx_callee_eax), ((struct o_101d8140_12 *)pnx_callee_eax));
    }
    t12 = (*out_edx);
    if (g_10663448 == 0)
    {
        eax = (uintptr_t)t11;
        edx = t12;
        goto L_101dab81;
    }
    ecx = (uintptr_t)g_10663448;
E_101dab0c:;
    t13 = (uint8_t)g_10485640.f_0_4;
    loc_c = t13;
    loc_10 = 4u;
    goto L_101dab6c;
L_101dab1d:;
E_101dab1d:;
    if (g_10480af0.a_0[((struct o_10014220_v6 *)g_104dfd98)->f_40da8] != 0)
    {
        edx = g_104dfd98;
        esi = g_10480af0.a_0[((struct o_10014220_v6 *)g_104dfd98)->f_40da8];
        goto L_101dab41;
    }
    ecx = ((struct o_10014220_v6 *)g_104dfd98)->f_40da8;
    edx = g_104dfd98;
E_101dab37:;
    *out_eax = eax;
    *out_edx = edx;
    t2 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_101dab41:;
E_101dab41:;
    t4 = (uint32_t)((int8_t)((struct o_101daa10_v200 *)esi)->f_ef_1);
    *out_esi = (uintptr_t)((struct o_101daa10_v200 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (YkWndAuctionMarket_set_query_inner_step_shared_step_a((struct o_10104060_1 *)eax, 3u, t4, 0u, 0u, &pnx_callee_eax), ((struct o_101d8140_12 *)pnx_callee_eax));
    }
    t6 = (*out_edx);
    if (g_10663448 == 0)
    {
        eax = (uintptr_t)t5;
        edx = t6;
        goto L_101dab81;
    }
    ecx = (uintptr_t)g_10663448;
E_101dab62:;
    t7 = (uint32_t)((int8_t)((struct o_101daa10_v200 *)esi)->f_ef_1);
    loc_c = t7;
    loc_10 = 3u;
    goto L_101dab6c;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_wepsort_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) menu_wepsort_OnCreate(((a0) == 0x101daa2fu ? 1u : (a0) == 0x101daa36u ? 2u : (a0) == 0x101daa67u ? 3u : (a0) == 0x101daa82u ? 4u : (a0) == 0x101daa8bu ? 5u : (a0) == 0x101daaa6u ? 6u : (a0) == 0x101daaafu ? 7u : (a0) == 0x101daacau ? 8u : (a0) == 0x101daad3u ? 9u : (a0) == 0x101daadcu ? 10u : (a0) == 0x101daae6u ? 11u : (a0) == 0x101dab0cu ? 12u : (a0) == 0x101dab1du ? 13u : (a0) == 0x101dab37u ? 14u : (a0) == 0x101dab41u ? 15u : (a0) == 0x101dab62u ? 16u : (a0) == 0x101dab6cu ? 17u : (a0) == 0x101dab81u ? 18u : 0u), (struct o_1012e6d0_v172 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1012e6d0_v172 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
