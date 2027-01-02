/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275350 */
#define XI_TYPED
#include "SqMem_do_ClassifyBlock_10275350.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_GetPayloadEnd_10275340.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t SqMem_do_ClassifyBlock(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10015510_v146 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6146 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10015510_v146 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_ebp;
    l_98.f_0 = in_esi;
    l_9c.f_0 = in_edi;
    l_8c.f_0 = 0u;
    l_88.f_0 = 0u;
    l_84.f_0 = 0u;
    if (arg1 == 0u)
    {
        eax = g_1099d1f8;
        edi = (uintptr_t)(&g_1099cef8.a_0[(int32_t)g_1099d1f8]);
        esi = ((struct o_10275170_v5 *)edi)->f_54;
    }
    else
    {
        eax = g_1099d1f8;
        edi = (uintptr_t)(&g_1099cef8.a_0[(int32_t)g_1099d1f8]);
        esi = arg1 - 0x10u;
    }
    if ((uint32_t)esi >= (uint32_t)((struct o_102751f0_v111 *)edi)->a_0[0].f_58)
    {
        ebx = 0u;
        ebp = 0u;
        goto L_102753ff;
    }
    edx = in_edx;
    ebx = 0u;
    ebp = 0u;
L_10275393:;
    l_a0.f_0 = (uintptr_t)(&((struct o_10275350_v10 *)esi)->p_10);
    *out_ecx = (uintptr_t)(&((struct o_10275350_v10 *)esi)->p_10);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (SqMem_ClassifyBlock((uintptr_t)(&((struct o_10275350_v10 *)esi)->p_10), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        if (eax != 3u)
        {
            t5 = l_84.f_0 + 1u;
            l_84.f_0 = t5;
            eax = t5;
            ebp = ((uint32_t)ebp) + ((struct o_10275350_v10 *)esi)->f_4;
            loc_84 = t5;
        }
    }
    else
    {
        ecx = t2;
        t3 = ((struct o_10275350_v10 *)esi)->f_4 + l_8c.f_0;
        l_8c.f_0 = t3;
        t4 = l_88.f_0 + 1u;
        l_88.f_0 = t4;
        eax = t4;
        loc_8c = t3;
        loc_88 = t4;
    }
    l_a0.f_0 = 0u;
    l_a4.f_0 = (uintptr_t)(&l_80);
    l_a8.f_0 = ecx;
    *out_ebx = ebx + 0x10u;
    XI_CALL_AT(-156, (uintptr_t)c_102756c0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)ecx, (uintptr_t)(&l_80), 3u, (uintptr_t)ecx, (uintptr_t)(&l_80), (uintptr_t)0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_ac.f_0 = (uintptr_t)(&l_80);
    l_b0.f_0 = (uintptr_t)(&g_10361dc0);
    *out_ecx = t6;
    *out_edx = t7;
    {
        l_ac.f_0 = (uintptr_t)(&l_80);
        sq_debug_printf(-180, (uintptr_t)(&g_10361dc0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10361dc0));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_b4.f_0 = (uintptr_t)((struct o_10275350_v10 *)esi);
    *out_edx = t9;
    t10 = (SqMem_GetPayloadEnd((uintptr_t)((struct o_10275350_v10 *)esi), &pnx_callee_eax), pnx_callee_eax);
    t11 = (*out_edx);
    if ((uint32_t)t10 < (uint32_t)((struct o_102751f0_v111 *)edi)->a_0[0].f_58)
    {
        edx = t11;
        ebx = ebx + 0x10u;
        esi = t10;
        goto L_10275393;
    }
    eax = ((struct o_102751f0_v111 *)edi)->a_0[0].f_58;
    ebx = ebx + 0x10u;
L_102753ff:;
    l_a0.f_0 = 0u;
    l_a4.f_0 = 0u;
    l_a8.f_0 = (uintptr_t)(&g_103b292c);
    *out_eax = eax;
    *out_ecx = 0u;
    *out_edx = 0u;
    {
        l_a4.f_0 = 0u;
        t12 = sq_debug_printf(-172, (uintptr_t)(&g_103b292c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b292c));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    l_ac.f_0 = 0u;
    l_b0.f_0 = ebp;
    l_b4.f_0 = (uintptr_t)(&g_103b2908);
    *out_ecx = t13;
    *out_edx = t14;
    {
        l_b0.f_0 = ebp;
        sq_debug_printf(-184, (uintptr_t)(&g_103b2908), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2908));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    l_b8.f_0 = 0u;
    l_bc.f_0 = ebx;
    l_c0.f_0 = (uintptr_t)(&g_103b28e4);
    *out_ecx = t15;
    *out_edx = t16;
    {
        l_bc.f_0 = ebx;
        t17 = sq_debug_printf(-196, (uintptr_t)(&g_103b28e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b28e4));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    l_c4.f_0 = (uintptr_t)(&g_103b28b4);
    *out_ecx = t18;
    *out_edx = t19;
    {
        l_c0.f_0 = (uintptr_t)(&g_103b28e4);
        t20 = sq_debug_printf(-200, (uintptr_t)(&g_103b28b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b28b4));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    l_c8.f_0 = 0u;
    l_cc.f_0 = (uint32_t)((uint32_t)ebp + ebx);
    l_d0.f_0 = (uintptr_t)(&g_103b2890);
    *out_edx = t22;
    {
        l_cc.f_0 = (uint32_t)((uint32_t)ebp + ebx);
        t23 = sq_debug_printf(-212, (uintptr_t)(&g_103b2890), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2890));
    }
    t24 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t24;
    return t23;
}

#undef sq_debug_printf
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMem_do_ClassifyBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) SqMem_do_ClassifyBlock((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
