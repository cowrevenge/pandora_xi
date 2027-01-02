/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279130 */
#define XI_TYPED
#include "sqmdModelPreallocate_10279130.h"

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
uint32_t sqmdModelPreallocate(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        goto L_1027915e;
    }
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b37ec);
        t1 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_10.f_0 = (uintptr_t)(&g_103b379c);
        t4 = sq_debug_printf(-24, (uintptr_t)(&g_103b3cd0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3cd0));
    }
    return (uint32_t)t4 & 0xffffff00u;
L_1027915e:;
    if (((int32_t)arg2) > 0)
    {
        goto L_1027918c;
    }
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b37ec);
        t5 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    {
        l_14.f_0 = arg2;
        t8 = sq_debug_printf(-28, (uintptr_t)(&g_103b3c9c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3c9c));
    }
    return (uint32_t)t8 & 0xffffff00u;
L_1027918c:;
    if (arg3 == 0)
    {
        goto L_102791ba;
    }
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b37ec);
        t9 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    {
        l_14.f_0 = arg3;
        t12 = sq_debug_printf(-28, (uintptr_t)(&g_103b3c74), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3c74));
    }
    return (uint32_t)t12 & 0xffffff00u;
L_102791ba:;
    return ((uint32_t)arg1 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1 | 0xffu));
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelPreallocate(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) sqmdModelPreallocate((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
