/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dabd0 */
#define XI_TYPED
#include "menu_armsort_OnCreate_101dabd0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndAuctionItem_Open_101d8140.h"
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_101d76f0.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_b_10104170.h"
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_a_101040e0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t menu_armsort_OnCreate(uint32_t pnx_entry, struct o_1012e6d0_v172 *self, uint32_t arg1, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_1012e6d0_v172 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
            goto E_101dabef;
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
            goto E_101dabf6;
        case 3:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101dac27;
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
            goto E_101dac42;
        case 5:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101dac4b;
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
            goto E_101dac66;
        case 7:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101dac6f;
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
            goto E_101dac8a;
        case 9:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101dac93;
        case 10:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dac9c;
        case 11:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101daca6;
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
            goto E_101daccc;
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
            goto E_101dacdd;
        case 14:
            eax = (uintptr_t)((struct o_101d8140_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dacf7;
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
            goto E_101dad01;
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
            goto E_101dad22;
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
            goto E_101dad2c;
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
            goto E_101dad41;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        eax = g_10663428 + 0x7ecu;
        edx = g_10663428;
        goto L_101dad41;
    }
    eax = g_10663428 + 0x7ecu;
    edx = g_10663428;
E_101dabef:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 0:
            goto L_101dabf6;
        case 1:
            goto L_101dac27;
        case 2:
            goto L_101dac4b;
        case 3:
            goto L_101dac6f;
        case 4:
            goto L_101dac93;
        case 5:
            goto L_101dacdd;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101dabf6:;
E_101dabf6:;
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
L_101dad41:;
E_101dad41:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_101d8140_12 *)eax);
        t30 = ((XI_AT(-20) YkWndAuctionItem_Open(0u, (struct o_101d8140_1 *)g_10663428, 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_101d8140_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    *out_edx = t31;
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee50), (*out_esi), out_edx));
    t32 = (*out_edx);
    t33 = self->a_0[0].f_8_4;
    *out_edx = t32;
    t34 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t33, 1u, t33, (*out_edx), &pnx_callee_eax, out_edx));
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_101dac27:;
E_101dac27:;
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    t18 = ((struct o_101d8140_12 *)YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 7u, 0xffffffffu, (*out_esi)));
    t19 = (*out_edx);
    if (g_10663448 == 0)
    {
        eax = (uintptr_t)t18;
        edx = t19;
        goto L_101dad41;
    }
    ecx = (uintptr_t)g_10663448;
E_101dac42:;
    loc_c = 0u;
    loc_10 = 7u;
L_101dad2c:;
E_101dad2c:;
    t20 = ((struct o_101d9200_v1 *)g_10663428)->f_8c8;
    *out_eax = t20;
    *out_edx = g_10663428;
    t21 = g_10663428;
    t22 = ((struct o_101d8140_12 *)YkWndAuctionMarket_OnKeyDown_shared_step((struct o_101d76f0_0 *)((struct o_101d7640_0 *)ecx), t20, loc_10, loc_c, (*out_eax), out_edx));
    t23 = (*out_edx);
    eax = (uintptr_t)t22;
    edx = t23;
    goto L_101dad41;
L_101dac4b:;
E_101dac4b:;
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    t16 = ((struct o_101d8140_12 *)YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 8u, 0xffffffffu, (*out_esi)));
    t17 = (*out_edx);
    if (g_10663448 == 0)
    {
        eax = (uintptr_t)t16;
        edx = t17;
        goto L_101dad41;
    }
    ecx = (uintptr_t)g_10663448;
E_101dac66:;
    loc_c = 0u;
    loc_10 = 8u;
    goto L_101dad2c;
L_101dac6f:;
E_101dac6f:;
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    t14 = ((struct o_101d8140_12 *)YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 2u, 0xffffffffu, (*out_esi)));
    t15 = (*out_edx);
    if (g_10663448 == 0)
    {
        eax = (uintptr_t)t14;
        edx = t15;
        goto L_101dad41;
    }
    ecx = (uintptr_t)g_10663448;
E_101dac8a:;
    loc_c = 0u;
    loc_10 = 2u;
    goto L_101dad2c;
L_101dac93:;
E_101dac93:;
    if (g_10485824.f_0_1 & 1u)
    {
        goto L_101daca6;
    }
E_101dac9c:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-12) YmSePlayBeep((void **)XI_NARROW((intptr_t)(int32_t)((int16_t)arg1) - 1), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_101daca6:;
E_101daca6:;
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
        goto L_101dad41;
    }
    ecx = (uintptr_t)g_10663448;
E_101daccc:;
    t13 = (uint8_t)g_10485640.f_0_4;
    loc_c = t13;
    loc_10 = 4u;
    goto L_101dad2c;
L_101dacdd:;
E_101dacdd:;
    if (g_10480af0.a_0[((struct o_10014220_v6 *)g_104dfd98)->f_40da8] != 0)
    {
        edx = g_104dfd98;
        esi = g_10480af0.a_0[((struct o_10014220_v6 *)g_104dfd98)->f_40da8];
        goto L_101dad01;
    }
    ecx = ((struct o_10014220_v6 *)g_104dfd98)->f_40da8;
    edx = g_104dfd98;
E_101dacf7:;
    *out_eax = eax;
    *out_edx = edx;
    t2 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_101dad01:;
E_101dad01:;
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
        goto L_101dad41;
    }
    ecx = (uintptr_t)g_10663448;
E_101dad22:;
    t7 = (uint32_t)((int8_t)((struct o_101daa10_v200 *)esi)->f_ef_1);
    loc_c = t7;
    loc_10 = 3u;
    goto L_101dad2c;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_armsort_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) menu_armsort_OnCreate(((a0) == 0x101dabefu ? 1u : (a0) == 0x101dabf6u ? 2u : (a0) == 0x101dac27u ? 3u : (a0) == 0x101dac42u ? 4u : (a0) == 0x101dac4bu ? 5u : (a0) == 0x101dac66u ? 6u : (a0) == 0x101dac6fu ? 7u : (a0) == 0x101dac8au ? 8u : (a0) == 0x101dac93u ? 9u : (a0) == 0x101dac9cu ? 10u : (a0) == 0x101daca6u ? 11u : (a0) == 0x101dacccu ? 12u : (a0) == 0x101dacddu ? 13u : (a0) == 0x101dacf7u ? 14u : (a0) == 0x101dad01u ? 15u : (a0) == 0x101dad22u ? 16u : (a0) == 0x101dad2cu ? 17u : (a0) == 0x101dad41u ? 18u : 0u), (struct o_1012e6d0_v172 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1012e6d0_v172 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
