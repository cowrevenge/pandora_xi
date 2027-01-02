/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9c50 */
#define XI_TYPED
#include "atrac3_enc_select_format_102c9c50.h"
#include "atrac3_enc_state_alloc_init_102ca3b0.h"

uint32_t atrac3_enc_select_format(struct o_102c9c50_0 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1006bba0_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102c9c50_v37 *reg_eax = 0;
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    struct o_102c9c50_v15 *edx;
    struct o_100013c0_t3 *esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    eax = 0u;
    edx = (struct o_102c9c50_v15 *)((uintptr_t)(&arg1->f_24->p_1003) & 0xfffff000u);
    esi = arg1->f_24;
    edi = arg1->f_c;
L_102c9c71:;
    if (edi != g_103436d0[(int32_t)eax])
    {
        goto L_102c9c86;
    }
    if (arg1->f_8 == g_10343690[(int32_t)eax])
    {
        goto L_102c9c8c;
    }
L_102c9c86:;
    if (((int32_t)(eax + 1u)) < 16)
    {
        eax = eax + 1u;
        goto L_102c9c71;
    }
    eax = eax + 1u;
L_102c9c8c:;
    if (eax != 0x10u)
    {
        goto L_102c9c9c;
    }
    return 0xffffffffu;
L_102c9c9c:;
    l_24.f_0 = (uintptr_t)edx;
    t1 = g_10343690[(int32_t)eax];
    arg1->f_8 = t1;
    t2 = g_103436d0[(int32_t)eax];
    arg1->f_c = t2;
    arg1->f_10 = 0x1000u;
    t3 = g_10343710[(int32_t)eax];
    arg1->f_28 = 0x1000u;
    arg1->f_14 = t3;
    arg1->f_2c = t3;
    t4 = g_10343750[(int32_t)eax];
    l_8.f_0 = t4;
    t5 = g_10343790[(int32_t)eax];
    ((struct o_100013c0_t3 *)&l_8.p_4)->f_0 = t5;
    t6 = g_10343810[(int32_t)eax];
    l_c.f_0 = t6;
    l_28.f_0 = (uintptr_t)(&l_10);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = 0xac44u;
    t7 = g_10343650[(int32_t)eax];
    l_34.f_0 = t7;
    l_38.f_0 = 2u;
    t8 = g_103437d0[(int32_t)eax];
    l_10.f_0 = t8;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        t9 = (XI_AT(-60) atrac3_enc_state_alloc_init(0u, (struct o_102ca3b0_1 *)(&l_8), (uint32_t *)(&l_10), 2u, t7, 0xac44u, 0u, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), (uint32_t)(*out_ebp), (struct o_102c9c50_v15 *)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), (uintptr_t)edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    if (t9 != 0)
    {
        ebx = 0u;
    }
    else
    {
        ebx = 0x80000005u;
    }
    esi->f_0 = 0u;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return ebx;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_select_format(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) atrac3_enc_select_format((struct o_102c9c50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
