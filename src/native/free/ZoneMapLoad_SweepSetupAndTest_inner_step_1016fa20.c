/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016fa20 */
#define XI_TYPED
#include "ZoneMapLoad_SweepSetupAndTest_inner_step_1016fa20.h"
#include "ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step_1016fb80.h"

void ZoneMapLoad_SweepSetupAndTest_inner_step(struct o_10003890_v392 *arg4, struct x_YmKeyFrame *arg1, struct o_1000d950_0 *arg2, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_10174ec0_v158 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10174ec0_v158 l_40;
#endif
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d2;
    double d20;
    double d21;
    double d3;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t18;
    uint32_t t19;
    struct o_10003890_v392 *t4;
    ((struct o_100013c0_t3 *)&l_40.p_2c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_1c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0 = 0x3f800000u;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg_0xc)->f_4) * ((double)arg4->f_0)) - xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg_0xc)->f_0) * ((double)arg4->f_4))));
    l_50.f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg_0xc)->f_0) * ((double)arg4->f_8)) - xi_fr(pnx_fcw, ((double)arg4->f_0) * ((double)((struct o_10003890_v392 *)arg_0xc)->f_8)));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_4) * ((double)((struct o_10003890_v392 *)arg_0xc)->f_8)) - xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg_0xc)->f_4) * ((double)arg4->f_8)));
    t4 = ((struct o_10003890_v392 *)arg_0xc);
    d5 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg_0xc)->f_4) * ((double)arg4->f_0)) - xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg_0xc)->f_0) * ((double)arg4->f_4))) * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)))));
    d6 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg_0xc)->f_4) * ((double)arg4->f_0)) - xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg_0xc)->f_0) * ((double)arg4->f_4))) * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3))));
    arg_0xc = xi_as_u32((float)((float)d5));
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) * d3));
    l_4c.f_0 = (float)((float)d7);
    d8 = (double)t4->f_4;
    d9 = (double)t4->f_8;
    d10 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t4->f_0) * ((double)t4->f_0)) + xi_fr(pnx_fcw, d8 * d8)) + xi_fr(pnx_fcw, d9 * d9)))));
    d11 = (double)((float)xi_fr(pnx_fcw, d10 * ((double)t4->f_0)));
    l_58.f_0 = (float)((float)d11);
    ((struct o_100013c0_t3 *)&l_40.p_20)->f_0 = (uint32_t)cow_f2bits(d11);
    d12 = (double)((float)xi_fr(pnx_fcw, d10 * ((double)t4->f_4)));
    l_54.f_0 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) * d2);
    ((struct o_10005a40_v6653 *)&l_40.p_4)->f_0 = (float)((float)((double)((float)d13)));
    d14 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) * d1);
    l_40.f_0 = (uint32_t)cow_f2bits(d7);
    ((struct o_10005a40_v6653 *)&l_40.p_8)->f_0 = (float)((float)((double)((float)d14)));
    ((struct o_100013c0_t3 *)&l_40.p_24)->f_0 = (uint32_t)cow_f2bits(d12);
    d15 = (double)((float)xi_fr(pnx_fcw, d10 * ((double)t4->f_8)));
    ((struct o_10005a40_v6653 *)&l_40.p_28)->f_0 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, d10 * ((double)t4->f_8));
    d17 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d14) - xi_fr(pnx_fcw, d16 * d13)));
    ((struct o_10005a40_v6653 *)&l_40.p_10)->f_0 = (float)((float)d17);
    ((struct o_100013c0_t3 *)&l_40.p_30)->f_0 = arg2->f_0;
    t18 = arg2->f_4;
    ((struct o_100013c0_t3 *)&l_40.p_34)->f_0 = t18;
    t19 = arg2->f_8;
    ((struct o_100013c0_t3 *)&l_40.p_38)->f_0 = t19;
    d20 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * d7) - xi_fr(pnx_fcw, d11 * d14)));
    ((struct o_10005a40_v6653 *)&l_40.p_14)->f_0 = (float)((float)d20);
    l_5c.f_0 = (uintptr_t)(&l_40);
    l_60.f_0 = (uintptr_t)arg1;
    d21 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d13) - xi_fr(pnx_fcw, d12 * d7)));
    ((struct o_10005a40_v6653 *)&l_40.p_18)->f_0 = (float)((float)d21);
    ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step((struct o_1016fb80_0 *)arg1, (struct o_1016fb80_1 *)(&l_40), pnx_st, pnx_top, pnx_fcw);
    return;
}

#undef l_40
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_SweepSetupAndTest_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) ZoneMapLoad_SweepSetupAndTest_inner_step((struct o_10003890_v392 *)(uintptr_t)(a0), (struct x_YmKeyFrame *)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7)))
