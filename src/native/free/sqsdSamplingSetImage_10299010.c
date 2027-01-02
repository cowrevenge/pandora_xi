/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299010 */
#define XI_TYPED
#include "sqsdSamplingSetImage_10299010.h"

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
uint32_t sqsdSamplingSetImage(void *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d5;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t8;
    uintptr_t t9;
    if (((struct o_10299010_5 *)arg_0x8)->f_1c != 0x10u)
    {
        esi = (uintptr_t)((struct o_10299010_5 *)arg_0x8);
        goto L_10299028;
    }
    esi = (uintptr_t)((struct o_10299010_5 *)arg_0x8);
    if (((struct o_10299010_5 *)esi)->f_20 != 1u)
    {
        goto L_10299028;
    }
    if (((struct o_10299010_5 *)esi)->f_24 == 3u)
    {
        goto L_10299049;
    }
L_10299028:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bbea8);
        t1 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_14.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-28, (uintptr_t)(&g_103bbf30), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbf30));
    }
L_10299049:;
    eax = 0u;
    ecx = arg1 + 0x60u;
L_10299052:;
    t4 = *(uint8_t *)(eax + ((struct o_100747f0_v28 *)esi)->f_28);
    arg_0x8 = t4;
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)g_10329e94));
    ((float *)ecx)[-1] = (float)((float)d5);
    t6 = *(uint8_t *)(eax + ((struct o_100747f0_v28 *)esi)->f_28 + 1);
    arg_0x8 = t6;
    d7 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)g_10329e94));
    *((float *)ecx) = (float)((float)d7);
    t8 = *(uint8_t *)(eax + ((struct o_100747f0_v28 *)esi)->f_28 + 2);
    t9 = ((struct o_100747f0_v28 *)esi)->f_28;
    arg_0x8 = t8;
    d10 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)g_10329e94));
    ((float *)ecx)[1] = (float)((float)d10);
    if (((int32_t)((uint32_t)eax + 3u)) < 48)
    {
        eax = (uint32_t)eax + 3u;
        ecx = (uintptr_t)(((float *)ecx) + (4));
        goto L_10299052;
    }
    eax = (uint32_t)eax + 3u;
    edx = t9;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdSamplingSetImage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a4) sqsdSamplingSetImage((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
