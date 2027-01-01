/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102805c0 */
#define XI_TYPED
#include "SqMat44_float_math_routine_102805c0.h"

void SqMat44_float_math_routine(struct o_10028170_0 *param_1, struct o_10028170_0 *param_2, float param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    d1 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_0));
    param_1->f_0 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_4));
    param_1->f_4 = (float)((float)d2);
    d3 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_8));
    param_1->f_8 = (float)((float)d3);
    d4 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_c));
    param_1->f_c = (float)((float)d4);
    d5 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_10));
    param_1->f_10 = (float)((float)d5);
    d6 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_14));
    param_1->f_14 = (float)((float)d6);
    d7 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_18));
    param_1->f_18 = (float)((float)d7);
    d8 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_1c));
    param_1->f_1c = (float)((float)d8);
    d9 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_20));
    param_1->f_20 = (float)((float)d9);
    d10 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_24));
    param_1->f_24 = (float)((float)d10);
    d11 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_28));
    param_1->f_28 = (float)((float)d11);
    d12 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_2c));
    param_1->f_2c = (float)((float)d12);
    d13 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_30));
    param_1->f_30 = (float)((float)d13);
    d14 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_34));
    param_1->f_34 = (float)((float)d14);
    d15 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_38));
    param_1->f_38 = (float)((float)d15);
    d16 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_3c));
    param_1->f_3c = (float)((float)d16);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMat44_float_math_routine(a0, a1, a2, a3, a4) SqMat44_float_math_routine((struct o_10028170_0 *)(uintptr_t)(a0), (struct o_10028170_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
