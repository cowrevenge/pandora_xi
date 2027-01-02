/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283a30 */
#define XI_TYPED
#include "sqgxViewport_10283a30.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t sqgxViewport(uintptr_t in_edx, float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n21788 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_n21788 l_18;
#endif
    double d13;
    double d17;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d25;
    double d27;
    double d4;
    double d5;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t18;
    uintptr_t t24;
    uintptr_t t26;
    uintptr_t t3;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = g_1099d200;
    d2 = (double)arg_0xc;
    ((struct o_1024d2e0_v104 *)t1)->f_2b0 = (float)((float)d2);
    t3 = g_1099d200;
    d4 = (double)arg_0x10;
    ((struct o_1024d2e0_v104 *)t3)->f_2b4 = (float)((float)d4);
    *out_ecx = t3;
    *out_edx = in_edx;
    d5 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    l_18.f_0 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d9 = (double)arg_0x8;
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    ((struct o_100013c0_t3 *)&l_18.p_4)->f_0 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d13 = (double)arg_0xc;
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    ((struct o_100013c0_t3 *)&l_18.p_8)->f_0 = eax;
    d17 = (double)arg_0x10;
    xi_fpush(pnx_st, pnx_top, d17);
    t18 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t18;
    ((struct o_100013c0_t3 *)&l_18.p_c)->f_0 = eax;
    ((struct o_100013c0_t3 *)&l_18.p_10)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_18.p_14)->f_0 = 0x3f800000u;
    l_1c.f_0 = (uintptr_t)(&l_18);
    l_20.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-24, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_18), (uintptr_t)0u, 2u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)(&l_18));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) / ((double)arg_0xc)) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2dc));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_74c_4 = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_74c_4) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_300));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2ec = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c4) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_74c_4));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2c0 = (float)((float)d21);
    d22 = (double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c0;
    d23 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d22 * d22) + ((double)g_1032961c))));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2c8 = (float)((float)d23);
    t24 = g_1099d200;
    g_109a2730.a_0[0].f_0_4 = 1u;
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10329990) / ((double)((struct o_1024d2e0_v104 *)t24)->f_2b0)) * ((double)((struct o_1024d2e0_v104 *)t24)->f_2e0));
    ((struct o_1024d2e0_v104 *)t24)->f_30c = (float)((float)d25);
    t26 = g_1099d200;
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10329990) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2b4)) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2e4));
    ((struct o_1024d2e0_v104 *)t26)->f_310 = (float)((float)d27);
    return t26;
}

#undef free_ftol_10311c6c
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxViewport(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a1) sqgxViewport((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
