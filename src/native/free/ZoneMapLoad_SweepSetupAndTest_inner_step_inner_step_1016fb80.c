/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016fb80 */
#define XI_TYPED
#include "ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step_1016fb80.h"

void ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step(struct o_1016fb80_0 *arg1, struct o_1016fb80_1 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d11;
    double d12;
    double d15;
    double d19;
    double d2;
    double d20;
    double d3;
    uint32_t t10;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    d1 = (double)arg2->f_38;
    d2 = (double)arg2->f_34;
    d3 = (double)arg2->f_30;
    *(uint32_t *)&arg1->f_0 = *(uint32_t *)&arg2->f_0;
    t4 = *(uint32_t *)&arg2->f_10;
    *(uint32_t *)&arg1->f_4 = t4;
    t5 = *(uint32_t *)&arg2->f_20;
    *(uint32_t *)&arg1->f_8 = t5;
    arg1->f_c = 0u;
    t6 = *(uint32_t *)&arg2->f_4;
    *(uint32_t *)&arg1->f_10 = t6;
    t7 = *(uint32_t *)&arg2->f_14;
    *(uint32_t *)&arg1->f_14 = t7;
    t8 = *(uint32_t *)&arg2->f_24;
    *(uint32_t *)&arg1->f_18 = t8;
    arg1->f_1c = 0u;
    t9 = *(uint32_t *)&arg2->f_8;
    *(uint32_t *)&arg1->f_20 = t9;
    t10 = *(uint32_t *)&arg2->f_18;
    d11 = xi_fr(pnx_fcw, d3 * ((double)arg1->f_0));
    d12 = xi_fr(pnx_fcw, d1 * ((double)arg1->f_20));
    *(uint32_t *)&arg1->f_24 = t10;
    t13 = *(uint32_t *)&arg2->f_28;
    *(uint32_t *)&arg1->f_28 = t13;
    arg1->f_2c = 0u;
    t14 = *(uint32_t *)&arg2->f_c;
    d15 = xi_fr(pnx_fcw, d2 * ((double)arg1->f_10));
    *(uint32_t *)&arg1->f_30 = t14;
    t16 = *(uint32_t *)&arg2->f_1c;
    *(uint32_t *)&arg1->f_34 = t16;
    t17 = *(uint32_t *)&arg2->f_2c;
    *(uint32_t *)&arg1->f_38 = t17;
    t18 = arg2->f_3c;
    arg1->f_3c = t18;
    arg1->f_30 = (float)((float)(-xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 + d11) + d15)));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg1->f_24)) + xi_fr(pnx_fcw, d2 * ((double)arg1->f_14))) + xi_fr(pnx_fcw, d3 * ((double)arg1->f_4)));
    arg1->f_34 = (float)((float)(-d19));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * ((double)arg1->f_18)) + xi_fr(pnx_fcw, d3 * ((double)arg1->f_8))) + xi_fr(pnx_fcw, d1 * ((double)arg1->f_28)));
    arg1->f_38 = (float)((float)(-d20));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step(a0, a1, a2, a3, a4) ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step((struct o_1016fb80_0 *)(uintptr_t)(a0), (struct o_1016fb80_1 *)(uintptr_t)(a1), (a2), (a3), (a4))
