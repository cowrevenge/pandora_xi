/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317d0a */
#define XI_TYPED
#include "free_expandlocale_10317d0a_10317d0a.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10317500_10317500.h"
#include "fn_10320960_10320960.h"
#include "free_get_qualified_locale_10322c2a_10322c2a.h"
#include "free_lc_lctostr_10317f16_10317f16.h"
#include "free_lc_strtolc_10317e4a_10317e4a.h"

uintptr_t free_expandlocale_10317d0a(struct o_100013c0_t3 *arg4, struct o_1000de20_2 *arg1, struct o_1000de20_2 *arg2, struct o_100e0800_v40 *arg3, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-140)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct x_YmMcb l_8c;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_9c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_esi;
    l_98.f_0 = in_edi;
    if (arg1 == 0)
    {
        goto L_10317db0;
    }
    if (arg1->f_0 != 0x43u)
    {
        goto L_10317d5a;
    }
    if (arg1->f_1 != 0u)
    {
        goto L_10317d5a;
    }
    arg2->f_1 = (uint8_t)0u;
    arg2->f_0 = (uint8_t)0x43u;
    if (arg3 != 0)
    {
        arg3->f_0 = (uint16_t)0u;
        arg3->f_2 = (uint16_t)0u;
        arg3->f_4 = (uint16_t)0u;
    }
    if (arg4 == 0)
    {
        eax = (uintptr_t)arg2;
    }
    else
    {
        arg4->f_0 = 0u;
        eax = (uintptr_t)arg2;
    }
L_10317e1d:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return eax;
L_10317d5a:;
    l_9c.f_0 = (uintptr_t)arg1;
    l_a0.f_0 = (uintptr_t)(&g_103d06a8);
    *out_edi = (uintptr_t)(&g_103d06a8);
    *out_edx = 0u;
    t1 = fn_10320960(0u, (uintptr_t)(&g_103d06a8), (struct o_100df7c0_4 *)arg1, in_cf, in_eax, (struct o_10001520_v178 *)(*out_ecx), in_eax, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        ecx = (uintptr_t)arg1;
        edx = t2;
        goto L_10317de0;
    }
    eax = t1;
    edx = t2;
    l_9c.f_0 = (uintptr_t)arg1;
    l_a0.f_0 = (uintptr_t)(&g_103d0624);
    *out_edi = (uintptr_t)(&g_103d06a8);
    *out_edx = (uint32_t)edx;
    t3 = fn_10320960(0u, (uintptr_t)(&g_103d0624), (struct o_100df7c0_4 *)arg1, in_cf, eax, (struct o_10001520_v178 *)(*out_ecx), eax, out_edx);
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0u)
    {
        ecx = (uintptr_t)arg1;
        edx = t4;
        goto L_10317de0;
    }
    edx = t4;
    l_9c.f_0 = (uintptr_t)arg1;
    l_a0.f_0 = (uintptr_t)(&l_8c);
    *out_ebx = (uintptr_t)(&g_103d0624);
    *out_edx = edx;
    t5 = (XI_AT(-164) free_lc_strtolc_10317e4a(0u, (void *)(*out_ecx), (uintptr_t)(&l_8c), l_98.f_0, 0u, 0u, edx, in_esi, 0u, 0u, (struct o_10004f10_18 *)in_esi, (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (uint32_t)(*out_edx);
    if (t5 != 0)
    {
        goto L_10317db0;
    }
    edx = t6;
    l_9c.f_0 = (uintptr_t)(&l_8c);
    l_a0.f_0 = (uintptr_t)(&g_109b2720);
    l_a4.f_0 = (uintptr_t)(&l_8c);
    *out_edi = (uintptr_t)(&g_103d06a8);
    t7 = (XI_AT(-168) free_get_qualified_locale_10322c2a((void *)arg1, (struct o_10322c2a_1 *)(&l_8c), (struct o_100e0800_v40 *)(&g_109b2720), (uintptr_t)(&l_8c), machine_eax, 0u, edx, in_esi, &pnx_callee_eax, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 != 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_10317db4;
    }
L_10317db0:;
    eax = 0u;
    goto L_10317e1d;
L_10317db4:;
    g_109b2728 = (uint32_t)g_109b2724;
    l_9c.f_0 = (uintptr_t)(&l_8c);
    l_a0.f_0 = (uintptr_t)(&g_103d06a8);
    *out_edx = edx;
    ((XI_AT(-164) free_lc_lctostr_10317f16((uintptr_t)(&g_103d06a8), (struct o_10317f16_1 *)(&l_8c), edx, in_esi, out_ecx, out_edx)), 0u);
    t10 = (*out_edx);
    if (arg1->f_0 == 0u)
    {
        edx = t10;
        l_9c.f_0 = (uintptr_t)(&g_103d06a8);
        loc_9c = (uintptr_t)(&g_103d06a8);
    }
    else
    {
        edx = t10;
        l_9c.f_0 = (uintptr_t)arg1;
        loc_9c = (uintptr_t)arg1;
    }
    l_a0.f_0 = (uintptr_t)(&g_103d0624);
    *out_edx = edx;
    (XI_AT(-164) fn_10317500((void *)(*out_ecx), (uintptr_t)(&g_103d0624), eax, 0u, edx, &pnx_callee_edi));
    t11 = (*out_edx);
    ecx = l_9c.f_0;
    edx = t11;
L_10317de0:;
    if (arg3 != 0)
    {
        l_9c.f_0 = 6u;
        l_a0.f_0 = (uintptr_t)(&g_109b2720);
        l_a4.f_0 = (uintptr_t)arg3;
        *out_ecx = ecx;
        *out_edx = edx;
        fn_103169e0(0u, (uintptr_t)arg3, (uintptr_t)(&g_109b2720), 6u, in_df, eax, ecx, (struct o_10023290_v4 *)in_edi, (struct o_10023290_v4 *)in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
    if (arg4 != 0)
    {
        l_9c.f_0 = 4u;
        l_a0.f_0 = (uintptr_t)(&g_109b2728);
        l_a4.f_0 = (uintptr_t)arg4;
        *out_ecx = ecx;
        *out_edx = edx;
        fn_103169e0(0u, (uintptr_t)arg4, (uintptr_t)(&g_109b2728), 4u, in_df, eax, ecx, (struct o_10023290_v4 *)in_edi, (struct o_10023290_v4 *)in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ecx = t14;
        edx = t15;
    }
    l_9c.f_0 = (uintptr_t)(&g_103d06a8);
    l_a0.f_0 = (uintptr_t)arg2;
    (XI_AT(-164) fn_10317500((void *)(*out_ecx), (uintptr_t)arg2, eax, 0u, edx, &pnx_callee_edi));
    eax = (uintptr_t)(&g_103d06a8);
    goto L_10317e1d;
    return eax;
}

#undef l_4
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_expandlocale_10317d0a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a12) free_expandlocale_10317d0a((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_1000de20_2 *)(uintptr_t)(a1), (struct o_1000de20_2 *)(uintptr_t)(a2), (struct o_100e0800_v40 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
