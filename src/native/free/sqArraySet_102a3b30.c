/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3b30 */
#define XI_TYPED
#include "sqArraySet_102a3b30.h"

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
uintptr_t sqArraySet(void *self, struct o_102a3b30_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((int32_t)arg2) < 0)
    {
        eax = in_eax;
        goto L_102a3b4e;
    }
    if (((int32_t)arg2) >= ((int32_t)arg1->f_1c))
    {
        eax = (uintptr_t)arg1;
        goto L_102a3b4e;
    }
    t1 = arg1->f_20;
    t1[(int32_t)arg2] = arg3;
    return (uintptr_t)t1;
L_102a3b4e:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103bd72c);
        t2 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    {
        l_14.f_0 = arg2;
        t5 = sq_debug_printf(-28, (uintptr_t)(&g_103bd7e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd7e4));
    }
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

#undef sq_debug_printf
#undef l_14
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqArraySet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) sqArraySet((void *)(uintptr_t)(a0), (struct o_102a3b30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
