/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102750b0 */
#define XI_TYPED
#include "sqTimerNow_102750b0.h"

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
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t sqTimerNow(uint32_t pnx_entry, void *self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007e220_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1007e220_0 l_8;
#endif
    double d14;
    double d16;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    int64_t q13;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_102750bc;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102750c7;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102750cb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102750df;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102750e9;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102750ec;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102750f7;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1027510a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10275115;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1027514b;
        default:
            break;
    }
E_102750b0:;
    if (g_103b27e8 == 0)
    {
        goto L_1027510a;
    }
    eax = g_103b27e8;
E_102750bc:;
    l_10.f_0 = (uintptr_t)(&g_1099cee0);
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-12, (uintptr_t)g_103292ec, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_1099cee0));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102750c7:;
    if (eax == 0)
    {
    E_102750cb:;
        l_10.f_0 = 0xcdu;
        l_14.f_0 = (uintptr_t)(&g_103b2818);
        l_18.f_0 = (uintptr_t)(&g_103b27fc);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b27fc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_102750df:;
        l_1c.f_0 = (uintptr_t)(&g_103b27ec);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = sq_debug_printf(-32, (uintptr_t)(&g_103b27ec), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27ec));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    E_102750e9:;
    }
E_102750ec:;
    l_10.f_0 = (uintptr_t)(&g_1099cee8);
    XI_CALL_AT(-12, (uintptr_t)g_103291ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_1099cee8));
E_102750f7:;
    t10 = g_1099cef0;
    g_103b27e8 = 0u;
    return t10;
L_1027510a:;
E_1027510a:;
    l_10.f_0 = (uintptr_t)(&l_8);
    XI_CALL_AT(-12, (uintptr_t)g_103291ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_8));
E_10275115:;
    t11 = l_8.f_0;
    t12 = g_1099cee8;
    q13 = (int64_t)g_1099cee0;
    g_1099cee8 = t11;
    d14 = xi_fr(pnx_fcw, ((double)g_10340b14) / ((double)((int64_t)q13)));
    l_c.f_0 = (uint32_t)(t11 - t12);
    t15 = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
    g_1099ceec = t15;
    d16 = xi_fr(pnx_fcw, d14 * ((double)((int32_t)(t11 - t12))));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t17;
E_1027514b:;
    t18 = (uint32_t)eax + (uint32_t)g_1099cef0;
    g_1099cef0 = t18;
    return t18;
    return eax;
}

#undef sq_debug_printf
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqTimerNow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a3) sqTimerNow(((a0) == 0x102750bcu ? 1u : (a0) == 0x102750c7u ? 2u : (a0) == 0x102750cbu ? 3u : (a0) == 0x102750dfu ? 4u : (a0) == 0x102750e9u ? 5u : (a0) == 0x102750ecu ? 6u : (a0) == 0x102750f7u ? 7u : (a0) == 0x1027510au ? 8u : (a0) == 0x10275115u ? 9u : (a0) == 0x1027514bu ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
