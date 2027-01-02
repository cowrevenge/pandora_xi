/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295630 */
#define XI_TYPED
#include "sqmoMixerMotion_in_file_sqmoMixerMotion_10295630.h"
#include "SqConnector_forward_indirect_1028d990.h"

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
uintptr_t sqmoMixerMotion_in_file_sqmoMixerMotion(void *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10023290_v4 *t5;
    struct o_10023290_v4 **t6;
    if (((int32_t)((struct o_10295630_3 *)arg_0x4)->f_2c->f_1c) >= 1)
    {
        eax = (uintptr_t)((struct o_10295630_3 *)arg_0x4)->f_2c;
        goto L_10295661;
    }
    eax = (uintptr_t)((struct o_10295630_3 *)arg_0x4)->f_2c;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_8.f_0 = (uintptr_t)(&g_103bb674);
        t1 = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    {
        l_c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-20, (uintptr_t)(&g_103bb838), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb838));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return 0u;
L_10295661:;
    t5 = *((struct o_10295630_v15 *)eax)->f_20;
    t6 = ((struct o_10295630_v15 *)eax)->f_20;
    arg_0x4 = (uintptr_t)t5;
    return (uintptr_t)(XI_AT(0) SqConnector_forward_indirect((void *)t6, in_edx, (uintptr_t)((struct o_10023290_v4 *)arg_0x4)));
}

#undef sq_debug_printf
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMixerMotion_in_file_sqmoMixerMotion(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) sqmoMixerMotion_in_file_sqmoMixerMotion((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
