/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b0510 */
#define XI_TYPED
#include "sqParserCommandFailed_102b0510.h"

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
uint32_t sqParserCommandFailed(struct o_100e7660_0 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    g_109aebd9 = (uint8_t)0u;
    g_109aebd8 = (uint8_t)0u;
    g_103bf638 = arg2;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-8, (uintptr_t)arg1->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 1u, (uintptr_t)arg3);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    g_109aebd0 = 0u;
    g_109aebcc = 0u;
    if (((uint8_t)t1) != 0u)
    {
        eax = 0u;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
    }
    else
    {
        ecx = t2;
        edx = t3;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
        *out_ebx = ebx;
        *out_ecx = ecx;
        {
            l_10.f_0 = (uintptr_t)(&g_103bf65c);
            sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        }
        t4 = (*out_ecx);
        *out_ebx = ebx;
        *out_eax = arg1->f_0;
        t5 = arg1->f_0;
        {
            l_20.f_0 = t5;
            t6 = sq_debug_printf(-40, (uintptr_t)(&g_103bf780), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf780));
        }
        eax = t6;
    }
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

#undef sq_debug_printf
#undef l_10
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserCommandFailed(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) sqParserCommandFailed((struct o_100e7660_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
