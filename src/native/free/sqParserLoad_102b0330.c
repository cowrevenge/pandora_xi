/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b0330 */
#define XI_TYPED
#include "sqParserLoad_102b0330.h"
#include "fn_10313fa8_10313fa8.h"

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
uint32_t sqParserLoad(void *self, uintptr_t arg1, struct o_102b0330_2 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    t1 = g_103d3c84.f_0_1;
    *((uint8_t *)arg1) = (uint8_t)((uint8_t)t1);
    if (arg2 == 0)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
        goto L_102b03b1;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
L_102b0346:;
    *out_ecx = ecx;
    {
        l_c.f_0 = in_edi;
        t2 = (XI_AT(-28) fn_10313fa8((struct x_menu_conf1 *)arg1, 0x3ffu, (struct o_10313f6c_0 *)arg2, (*out_eax), reg_ebp, (*out_ecx), edx, out_ecx));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_102b037f;
    }
    ecx = t3;
    edx = t4;
    t5 = (uint32_t)g_109aebc8 + 1u;
    g_109aebc8 = t5;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (((~((uint32_t)ecx)) - 1u) != 1u)
    {
        goto L_102b03b1;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    t6 = g_103d3c84.f_0_1;
    *((uint8_t *)arg1) = (uint8_t)((uint8_t)t6);
    ecx = (((uint32_t)ecx) & 0xffffff00u) | t6;
    goto L_102b0346;
L_102b037f:;
    if ((arg2->a_0[0].f_c_1 & 0x10u) == 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_14.f_0 = (uintptr_t)(&g_103bf65c);
            t7 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        }
        t8 = (*out_ecx);
        {
            l_1c.f_0 = arg3;
            t9 = sq_debug_printf(-36, (uintptr_t)(&g_103bf72c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf72c));
        }
        eax = t9;
    }
    return (uint32_t)eax & 0xffffff00u;
L_102b03b1:;
    return (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 0xffu));
}

#undef sq_debug_printf
#undef l_14
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) sqParserLoad((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102b0330_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
