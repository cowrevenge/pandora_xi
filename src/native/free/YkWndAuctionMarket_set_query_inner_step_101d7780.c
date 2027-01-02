/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7780 */
#define XI_TYPED
#include "YkWndAuctionMarket_set_query_inner_step_101d7780.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_b_10104170.h"
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_101d76a0.h"
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_a_101040e0.h"

void YkWndAuctionMarket_set_query_inner_step(void *self, uintptr_t arg0, uintptr_t arg1, uint32_t ebp, uintptr_t arg_0x4, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = ebp;
    l_c.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    l_14.f_0 = 0u;
    t1 = arg0;
    l_18.f_0 = t1;
    reg_eax = (uintptr_t)(&arg_at_4);
    reg_edx = in_edx;
    t2 = (uint32_t)YkWndAuctionMarket_set_query_inner_step_shared_step((uintptr_t)self, t1, 0u, (struct o_100013c0_t3 *)(&arg_at_4), &reg_ecx, &reg_edx);
    t3 = reg_edx;
    eax = t2;
    edx = t3;
    ebx = t1;
    if (eax == 0u)
    {
        esi = in_esi;
        loc_4 = in_ebx;
        loc_8 = ebp;
        loc_c = in_edi;
        goto L_101d77fa;
    }
    l_10.f_0 = in_esi;
    esi = arg1;
    edi = 0u;
    loc_4 = in_ebx;
    loc_8 = ebp;
    loc_c = in_edi;
    loc_10 = in_esi;
L_101d77a0:;
    if ((eax - 2u) > 6u)
    {
        ecx = eax - 2u;
        goto L_101d77d5;
    }
    ecx = eax - 2u;
    t4 = g_101d7800[g_101d780c[(int32_t)ecx]];
    edx = g_101d780c[(int32_t)ecx];
    switch (t4 - 0)
    {
        case 0x101d77b7u:
            goto L_101d77b7;
        case 0x101d77bbu:
            goto L_101d77bb;
        case 0x101d77d5u:
            goto L_101d77d5;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101d77b7:;
    l_14.f_0 = 0xffffffffu;
    loc_14 = 0xffffffffu;
L_101d77d7:;
    l_18.f_0 = (uint32_t)((uint16_t)eax);
    l_1c.f_0 = esi;
    reg_esi = esi;
    reg_eax = (uint16_t)eax;
    t7 = (uint32_t)YkWndAuctionMarket_OnKeyDown_shared_step_b(esi, (uint16_t)eax, loc_14, reg_esi);
    eax = t7;
L_101d77e6:;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    l_18.f_0 = (uint32_t)(edi + 1u);
    l_1c.f_0 = ebx;
    reg_eax = eax;
    reg_edx = (uintptr_t)(&arg_at_4);
    t8 = (uint32_t)YkWndAuctionMarket_set_query_inner_step_shared_step((uintptr_t)self, ebx, edi + 1u, (struct o_100013c0_t3 *)(&arg_at_4), &reg_ecx, &reg_edx);
    t9 = reg_edx;
    eax = t8;
    edx = t9;
    edi = edi + 1u;
    if (eax != 0u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_101d77a0;
    }
    esi = l_10.f_0;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
L_101d77fa:;
    reg_ebx = loc_4;
    reg_esi = esi;
    reg_edi = loc_c;
    reg_ebp = loc_8;
    return;
L_101d77bb:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    t5 = arg0;
    l_1c.f_0 = t5;
    l_20.f_0 = (uint32_t)((uint16_t)eax);
    l_24.f_0 = esi;
    reg_esi = esi;
    reg_eax = (uint16_t)eax;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t6 = (YkWndAuctionMarket_set_query_inner_step_shared_step_a((struct o_10104060_1 *)esi, (uint16_t)eax, t5, 0u, 0u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t6;
    goto L_101d77e6;
L_101d77d5:;
    l_14.f_0 = 0u;
    loc_14 = 0u;
    goto L_101d77d7;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMarket_set_query_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) YkWndAuctionMarket_set_query_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8)))
