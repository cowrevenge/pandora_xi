/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275ce0 */
#define XI_TYPED
#include "sqMemPoolPrint_10275ce0.h"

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
void sqMemPoolPrint(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t in0_edi = (*out_edi);
    uintptr_t in_edi = in0_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    ecx = self;
    edx = in_edx;
    esi = (uintptr_t)(((struct o_1099cf4c *)&g_1099cef8.a_0[0].f_54));
    edi = 0u;
L_10275ce9:;
    if (edi == g_1099d1f8)
    {
        eax = (uintptr_t)(&g_103b2bc8);
    }
    else
    {
        eax = (uintptr_t)(&g_103d3c84);
    }
    *out_eax = (uintptr_t)(((uint32_t *)esi) + (-20));
    *out_edx = edx;
    {
        l_14.f_0 = edi;
        l_10.f_0 = (uintptr_t)(((uint32_t *)esi) + (-20));
        l_c.f_0 = eax;
        t1 = sq_debug_printf(-28, (uintptr_t)(&g_103b2bac), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2bac));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    t3 = ((uint32_t *)esi)[-21];
    *out_eax = eax;
    *out_ecx = t3;
    {
        l_1c.f_0 = t3;
        t4 = sq_debug_printf(-36, (uintptr_t)(&g_103b2b94), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2b94));
    }
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
    *out_ecx = ecx;
    *out_edx = *((uint32_t *)esi);
    t6 = *((uint32_t *)esi);
    {
        l_24.f_0 = t6;
        sq_debug_printf(-44, (uintptr_t)(&g_103b2b80), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2b80));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
    t9 = ((uint32_t *)esi)[1];
    *out_eax = t9;
    *out_edx = edx;
    {
        l_2c.f_0 = t9;
        t10 = sq_debug_printf(-52, (uintptr_t)(&g_103b2b6c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2b6c));
    }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    t12 = ((uint32_t *)esi)[2];
    *out_ecx = t12;
    *out_edx = edx;
    {
        l_34.f_0 = t12;
        sq_debug_printf(-60, (uintptr_t)(&g_103b2b58), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2b58));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    ecx = t13;
    edx = t14;
    if (((int32_t)(edi + 1u)) < 8)
    {
        esi = (uintptr_t)(((uint32_t *)esi) + (24));
        edi = edi + 1u;
        goto L_10275ce9;
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_1c
#undef l_24
#undef l_2c
#undef l_34
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqMemPoolPrint(a0, a1, a2, a3, a4) (XI_SP(a0) sqMemPoolPrint((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
