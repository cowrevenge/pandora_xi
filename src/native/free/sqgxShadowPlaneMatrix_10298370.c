/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298370 */
#define XI_TYPED
#include "sqgxShadowPlaneMatrix_10298370.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_Normalize_10274910.h"

void sqgxShadowPlaneMatrix(struct o_10298370_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t reg_edx = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_32c[0].a_0[0].f_20;
    *(uint32_t *)&l_c.f_0 = t1;
    t2 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_32c[0].a_0[0].f_24;
    *(uint32_t *)&l_8.f_0 = t2;
    t3 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_32c[0].a_0[0].f_28;
    *(uint32_t *)&l_4.f_0 = t3;
    l_10.f_0 = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)(&l_c);
    SqVec_Normalize((struct o_10003890_v392 *)(&l_c), reg_edx, pnx_st, pnx_top, pnx_fcw, out_ecx, &reg_edx);
    t4 = (*out_ecx);
    l_14.f_0 = (uintptr_t)(&l_c);
    t5 = g_1099d200 + 0x12cu;
    l_18.f_0 = t5;
    SqVec_Dot((struct o_10003890_v392 *)t5, (struct o_10003890_v392 *)(&l_c), pnx_st, pnx_top, pnx_fcw);
    d6 = xi_fpop(pnx_st, pnx_top);
    d7 = xi_fr(pnx_fcw, d6 - xi_fr(pnx_fcw, ((double)l_c.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_12c)));
    arg1->f_0 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, ((double)l_c.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_130));
    arg1->f_10 = (float)((float)(-d8));
    d9 = xi_fr(pnx_fcw, ((double)l_c.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_134));
    arg1->f_20 = (float)((float)(-d9));
    d10 = xi_fr(pnx_fcw, ((double)l_c.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_138));
    arg1->f_30 = (float)((float)(-d10));
    d11 = xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_12c));
    arg1->f_4 = (float)((float)(-d11));
    d12 = xi_fr(pnx_fcw, d6 - xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_130)));
    arg1->f_14 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_134));
    arg1->f_24 = (float)((float)(-d13));
    d14 = xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_138));
    arg1->f_34 = (float)((float)(-d14));
    d15 = xi_fr(pnx_fcw, ((double)l_4.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_12c));
    arg1->f_8 = (float)((float)(-d15));
    d16 = xi_fr(pnx_fcw, ((double)l_4.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_130));
    arg1->f_18 = (float)((float)(-d16));
    d17 = xi_fr(pnx_fcw, d6 - xi_fr(pnx_fcw, ((double)l_4.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_134)));
    arg1->f_28 = (float)((float)d17);
    d18 = xi_fr(pnx_fcw, ((double)l_4.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_138));
    arg1->f_c = 0u;
    arg1->f_1c = 0u;
    arg1->f_38 = (float)((float)(-d18));
    arg1->f_2c = 0u;
    arg1->f_3c = (float)((float)d6);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShadowPlaneMatrix(a0, a1, a2, a3, a4, a5) (XI_SP(a1) sqgxShadowPlaneMatrix((struct o_10298370_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
