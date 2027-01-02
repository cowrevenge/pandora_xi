/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10277910 */
#define XI_TYPED
#include "sqsdAnisoSetNumDrawTris_10277910.h"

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
void sqsdAnisoSetNumDrawTris(void *self, struct o_102778e0_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (((int32_t)arg2) > 0)
    {
        goto L_1027793c;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b37b4);
        t1 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_14.f_0 = arg2;
        sq_debug_printf(-28, (uintptr_t)(&g_103b3758), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3758));
    }
    esi = 1u;
L_10277962:;
L_10277965:;
    t7 = (((uint32_t)esi * 2u) - 2u) | (arg1->f_68 & 0xfffffff9u);
    arg1->f_68 = t7;
    return;
L_1027793c:;
    if (((int32_t)arg2) <= 4)
    {
        esi = arg2;
        goto L_10277965;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b37b4);
        t4 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    {
        l_14.f_0 = arg2;
        sq_debug_printf(-28, (uintptr_t)(&g_103b36f8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b36f8));
    }
    esi = 4u;
    goto L_10277962;
    return;
}

#undef sq_debug_printf
#undef l_14
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdAnisoSetNumDrawTris(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) sqsdAnisoSetNumDrawTris((void *)(uintptr_t)(a0), (struct o_102778e0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
