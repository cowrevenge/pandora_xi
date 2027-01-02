/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a9f0 */
#define XI_TYPED
#include "SqQuat_ToMatrix3_1027a9f0.h"

void SqQuat_ToMatrix3(struct o_1027a9f0_0 *arg1, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d3;
    double d4;
    double d5;
    double d6;
    double d8;
    double d9;
    uintptr_t t7;
    d1 = (double)((struct o_10026ef0_0 *)arg_0x8)->f_0;
    d2 = (double)((struct o_10026ef0_0 *)arg_0x8)->f_4;
    d3 = (double)((struct o_10026ef0_0 *)arg_0x8)->f_8;
    d4 = (double)((struct o_10026ef0_0 *)arg_0x8)->f_c;
    d5 = xi_fr(pnx_fcw, ((double)g_10329990) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)) + xi_fr(pnx_fcw, d4 * d4)));
    d6 = (double)((float)xi_fr(pnx_fcw, d5 * ((double)((struct o_10026ef0_0 *)arg_0x8)->f_4)));
    t7 = arg_0x8;
    d8 = xi_fr(pnx_fcw, d5 * ((double)((struct o_10026ef0_0 *)arg_0x8)->f_8));
    d9 = xi_fr(pnx_fcw, d5 * ((double)((struct o_10026ef0_0 *)arg_0x8)->f_0));
    arg_0x8 = xi_as_u32((float)((float)d8));
    d10 = (double)((float)xi_fr(pnx_fcw, d9 * ((double)((struct o_10026ef0_0 *)t7)->f_c)));
    d11 = (double)((float)xi_fr(pnx_fcw, d6 * ((double)((struct o_10026ef0_0 *)t7)->f_c)));
    d12 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)((struct o_10026ef0_0 *)t7)->f_c)));
    d13 = (double)((float)xi_fr(pnx_fcw, d6 * ((double)((struct o_10026ef0_0 *)t7)->f_4)));
    d14 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)((struct o_10026ef0_0 *)t7)->f_4)));
    d15 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, d13 + xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)((struct o_10026ef0_0 *)t7)->f_8))));
    d16 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)((struct o_10026ef0_0 *)t7)->f_8));
    d17 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)((struct o_10026ef0_0 *)t7)->f_0));
    d18 = xi_fr(pnx_fcw, d6 * ((double)((struct o_10026ef0_0 *)t7)->f_0));
    d19 = xi_fr(pnx_fcw, d9 * ((double)((struct o_10026ef0_0 *)t7)->f_0));
    arg1->f_0 = (float)((float)d15);
    arg1->f_4 = (float)((float)xi_fr(pnx_fcw, d18 - d12));
    arg1->f_8 = (float)((float)xi_fr(pnx_fcw, d17 + d11));
    arg1->f_c = (float)((float)xi_fr(pnx_fcw, d18 + d12));
    d20 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, d16 + d19));
    arg1->f_10 = (float)((float)d20);
    arg1->f_14 = (float)((float)xi_fr(pnx_fcw, d14 - d10));
    arg1->f_18 = (float)((float)xi_fr(pnx_fcw, d17 - d11));
    arg1->f_1c = (float)((float)xi_fr(pnx_fcw, d14 + d10));
    d21 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, d13 + d19));
    arg1->f_20 = (float)((float)d21);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_ToMatrix3(a0, a1, a2, a3, a4, a5) SqQuat_ToMatrix3((struct o_1027a9f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5))
