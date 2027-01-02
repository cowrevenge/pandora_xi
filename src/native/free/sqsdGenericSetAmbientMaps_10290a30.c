/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10290a30 */
#define XI_TYPED
#include "sqsdGenericSetAmbientMaps_10290a30.h"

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
uintptr_t sqsdGenericSetAmbientMaps(uint32_t arg5, struct o_10290a30_1 *arg1, uint32_t arg2, struct o_1000d950_0 *arg3, uint32_t in_eax, uint32_t in_edx, float arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d6;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t7;
    uint32_t t8;
    if (((int32_t)arg2) < 10)
    {
        goto L_10290a5b;
    }
    *out_eax = in_eax;
    *out_ecx = arg2;
    *out_edx = in_edx;
    {
        l_8.f_0 = (uintptr_t)(&g_103babb4);
        t1 = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    {
        l_c.f_0 = (uintptr_t)(&g_103b379c);
        t4 = sq_debug_printf(-20, (uintptr_t)(&g_103bac20), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bac20));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10290a5b:;
    d6 = (double)arg_0x10;
    arg1->a_b8[(int32_t)arg2].f_0 = arg3->f_0;
    t7 = arg3->f_4;
    arg1->a_b8[(int32_t)arg2].f_4 = t7;
    t8 = arg3->f_8;
    arg1->a_b8[(int32_t)arg2].f_8 = t8;
    arg1->a_130[(int32_t)arg2] = (float)((float)d6);
    arg1->a_158[(int32_t)arg2] = arg5;
    *out_edx = arg5;
    return (uintptr_t)arg1;
}

#undef sq_debug_printf
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdGenericSetAmbientMaps(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) sqsdGenericSetAmbientMaps((a0), (struct o_10290a30_1 *)(uintptr_t)(a1), (a2), (struct o_1000d950_0 *)(uintptr_t)(a3), (a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
