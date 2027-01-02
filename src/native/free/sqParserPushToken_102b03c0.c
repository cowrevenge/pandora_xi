/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b03c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqParserPushToken_102b03c0.h"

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
void sqParserPushToken(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (g_109aebd0 != 0x7fu)
    {
        ecx = g_109aebd0;
        goto L_102b0416;
    }
    ecx = g_109aebd0;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103bf65c);
        l_8.f_0 = 0x1d9u;
        t1 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    {
        l_14.f_0 = 0x80u;
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103bf744), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf744));
    }
    eax = t4;
    g_109aebd4 = 0u;
    g_109aebd0 = 0u;
    g_109aebcc = 0u;
    g_109aebd9 = (uint8_t)0u;
    g_109aebd8 = (uint8_t)0u;
    reg_ebx = in_ebx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_102b0416:;
    g_109aebd0 = (uint32_t)(((uint32_t)ecx) + 1u);
    eax = param_1;
    edx = (uint32_t)(((uintptr_t)(&g_109aab48.a_0[(int32_t)((uint32_t)ecx)]) - param_1) / XI_BY(1, 1) * XI_BY(1, 1));
    ecx = (((uint32_t)ecx) * 0x80u) + 0x80u;
L_102b042e:;
    t5 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t5;
        goto L_102b042e;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    reg_ebx = in_ebx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
        return;
    }
}

#undef sq_debug_printf
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserPushToken(a0, a1, a2, a3, a4) (XI_SP(a1) sqParserPushToken((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
