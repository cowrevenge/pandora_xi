/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027fbb0 */
#define XI_TYPED
#include "M3fInverse_1027fbb0.h"
#include "M3fInverse_inner_step_1027fe90.h"
#include "M4fPrint_10280d30.h"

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
uint32_t M3fInverse(void *self, struct o_1027edd0_0 *arg1, struct o_100282c0_0 *arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d4;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = M3fInverse_inner_step(arg2, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    if (!(fabs(d4) < g_10340b28))
    {
        edx = t3;
        x0 = d4;
        goto L_1027fc00;
    }
    eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(fabs(d4), g_10340b28, (*pnx_top), 1u, in_fswx));
    ecx = t2;
    edx = t3;
    x0 = d4;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b475c);
        t5 = sq_debug_printf(-20, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    {
        l_10.f_0 = (uintptr_t)(&g_103b27fc);
        t8 = sq_debug_printf(-24, (uintptr_t)(&g_103b478c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b478c));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    {
        l_1c.f_0 = 0u;
        l_14.f_0 = (uintptr_t)(&g_103b478c);
        l_10.f_0 = (uintptr_t)(&g_103b27fc);
        l_c.f_0 = (uintptr_t)(&g_103b475c);
        l_8.f_0 = 0x252u;
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-36) M4fPrint(0u, (void *)(*out_ecx), (struct o_10027e90_1 *)arg2, 0u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    return 0u;
L_1027fc00:;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg2->f_28)) - xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg2->f_24))) * xi_fr(pnx_fcw, ((double)g_1032961c) / x0));
    d12 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    arg1->f_0 = (float)((float)d11);
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)arg2->f_10)) - xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg2->f_20))) * d12);
    arg1->f_10 = (float)((float)(-d13));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_24) * ((double)arg2->f_10)) - xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg2->f_20))) * d12);
    arg1->f_20 = (float)((float)d14);
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)arg2->f_4)) - xi_fr(pnx_fcw, ((double)arg2->f_24) * ((double)arg2->f_8))) * d12);
    arg1->f_4 = (float)((float)(-d15));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)arg2->f_0)) - xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg2->f_20))) * d12);
    arg1->f_14 = (float)((float)d16);
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_24) * ((double)arg2->f_0)) - xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg2->f_20))) * d12);
    arg1->f_24 = (float)((float)(-d17));
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg2->f_4)) - xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg2->f_8))) * d12);
    arg1->f_8 = (float)((float)d18);
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg2->f_0)) - xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg2->f_10))) * d12);
    arg1->f_18 = (float)((float)(-d19));
    d20 = xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg2->f_10));
    d21 = xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg2->f_0));
    arg1->f_c = 0u;
    arg1->f_28 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 - d20) * d12));
    arg1->f_1c = 0u;
    arg1->f_2c = 0u;
    arg1->f_30 = 0u;
    arg1->f_34 = 0u;
    arg1->f_38 = 0u;
    arg1->f_3c = 0x3f800000u;
    *out_edx = edx;
    return 0xffu;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define M3fInverse(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) M3fInverse((void *)(uintptr_t)(a0), (struct o_1027edd0_0 *)(uintptr_t)(a1), (struct o_100282c0_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
