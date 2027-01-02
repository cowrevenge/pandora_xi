/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027afd0 */
#define XI_TYPED
#include "QfInvert_1027afd0.h"
#include "SqQuat_SetIdentity_1027ae70.h"
#include "Sq_PrintFloat4Indented_1027b4a0.h"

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
uint32_t QfInvert(void *self, struct o_1005ed30_2 *arg1, uintptr_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    double x0;
    d1 = (double)arg1->f_4;
    d2 = (double)arg1->f_8;
    d3 = (double)arg1->f_c;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3));
    if ((xi_fsw(d4, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
        goto L_1027b03e;
    }
    x0 = d4;
    d5 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(x0)));
    d6 = xi_fr(pnx_fcw, d5 * ((double)arg1->f_0));
    arg1->f_0 = (float)((float)(-d6));
    d7 = xi_fr(pnx_fcw, d5 * ((double)arg1->f_4));
    arg1->f_4 = (float)((float)(-d7));
    d8 = xi_fr(pnx_fcw, d5 * ((double)arg1->f_8));
    arg1->f_8 = (float)((float)(-d8));
    d9 = xi_fr(pnx_fcw, d5 * ((double)arg1->f_c));
    arg1->f_c = (float)((float)d9);
    return 0xffu;
L_1027b03e:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b40c0);
        t10 = sq_debug_printf(-20, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    {
        l_10.f_0 = (uintptr_t)(&g_103b27fc);
        t13 = sq_debug_printf(-24, (uintptr_t)(&g_103b408c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b408c));
    }
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    *out_ecx = (uintptr_t)t14;
    *out_edx = t15;
    {
        l_1c.f_0 = 0u;
        t16 = (XI_AT(-36) Sq_PrintFloat4Indented(0u, ((void *)(*out_ecx)), (uintptr_t)arg1, 0u, (*out_eax), (*out_edx), reg_esi, out_ecx, out_edx));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    SqQuat_SetIdentity((struct o_1001b990_1 *)arg1);
    return 0u;
}

#undef sq_debug_printf
#undef l_10
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define QfInvert(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) QfInvert((void *)(uintptr_t)(a0), (struct o_1005ed30_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
