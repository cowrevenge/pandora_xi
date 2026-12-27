/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10280380 */
#define XI_TYPED
#include "sqskBone_do_SetFields_inner_step_10280380.h"

void sqskBone_do_SetFields_inner_step(struct o_10280380_0 *arg1, struct o_10028170_0 *arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t l_48;
    uint32_t l_44;
    float l_40;
    float l_3c;
    float l_38;
    float l_34;
    float l_30;
    float l_2c;
    float l_28;
    float l_24;
    float l_20;
    float l_1c;
    float l_18;
    float l_14;
    float l_10;
    float l_c;
    float l_8;
    float l_4;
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
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    l_44 = in_esi;
    l_48 = in_edi;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg2->f_0))) + xi_fr(pnx_fcw, ((double)arg1->f_c) * ((double)arg2->f_30))));
    l_40 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_34) * ((double)arg1->f_c)) + xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)arg2->f_14))) + xi_fr(pnx_fcw, ((double)arg2->f_24) * ((double)arg1->f_8))) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg1->f_0))));
    l_3c = (float)((float)d2);
    d3 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_c) * ((double)arg2->f_38)) + xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)arg2->f_18))) + xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)arg1->f_8))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg1->f_0))));
    l_38 = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_2c) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg1->f_0))) + xi_fr(pnx_fcw, ((double)arg2->f_3c) * ((double)arg1->f_c))));
    l_34 = (float)((float)d4);
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg1->f_18)) + xi_fr(pnx_fcw, ((double)arg1->f_14) * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg1->f_1c) * ((double)arg2->f_30))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg1->f_10))));
    l_30 = (float)((float)d5);
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_14) * ((double)arg2->f_14)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg1->f_10))) + xi_fr(pnx_fcw, ((double)arg1->f_1c) * ((double)arg2->f_34))) + xi_fr(pnx_fcw, ((double)arg1->f_18) * ((double)arg2->f_24))));
    l_2c = (float)((float)d6);
    d7 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_1c) * ((double)arg2->f_38)) + xi_fr(pnx_fcw, ((double)arg1->f_18) * ((double)arg2->f_28))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg1->f_10))) + xi_fr(pnx_fcw, ((double)arg1->f_14) * ((double)arg2->f_18))));
    l_28 = (float)((float)d7);
    d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_3c) * ((double)arg1->f_1c)) + xi_fr(pnx_fcw, ((double)arg2->f_2c) * ((double)arg1->f_18))) + xi_fr(pnx_fcw, ((double)arg1->f_14) * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg1->f_10))));
    l_24 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg1->f_28)) + xi_fr(pnx_fcw, ((double)arg1->f_24) * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg1->f_2c) * ((double)arg2->f_30))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg1->f_20))));
    l_20 = (float)((float)d9);
    d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_24) * ((double)arg2->f_14)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg1->f_20))) + xi_fr(pnx_fcw, ((double)arg1->f_2c) * ((double)arg2->f_34))) + xi_fr(pnx_fcw, ((double)arg1->f_28) * ((double)arg2->f_24))));
    l_1c = (float)((float)d10);
    d11 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_2c) * ((double)arg2->f_38)) + xi_fr(pnx_fcw, ((double)arg1->f_28) * ((double)arg2->f_28))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg1->f_20))) + xi_fr(pnx_fcw, ((double)arg1->f_24) * ((double)arg2->f_18))));
    l_18 = (float)((float)d11);
    d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_3c) * ((double)arg1->f_2c)) + xi_fr(pnx_fcw, ((double)arg2->f_2c) * ((double)arg1->f_28))) + xi_fr(pnx_fcw, ((double)arg1->f_24) * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg1->f_20))));
    l_14 = (float)((float)d12);
    d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg1->f_38)) + xi_fr(pnx_fcw, ((double)arg1->f_34) * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg1->f_3c) * ((double)arg2->f_30))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg1->f_30))));
    l_10 = (float)((float)d13);
    d14 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_34) * ((double)arg2->f_14)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg1->f_30))) + xi_fr(pnx_fcw, ((double)arg1->f_3c) * ((double)arg2->f_34))) + xi_fr(pnx_fcw, ((double)arg1->f_38) * ((double)arg2->f_24))));
    l_c = (float)((float)d14);
    d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_3c) * ((double)arg2->f_38)) + xi_fr(pnx_fcw, ((double)arg1->f_38) * ((double)arg2->f_28))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg1->f_30))) + xi_fr(pnx_fcw, ((double)arg1->f_34) * ((double)arg2->f_18))));
    l_8 = (float)((float)d15);
    d16 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_3c) * ((double)arg1->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_2c) * ((double)arg1->f_38))) + xi_fr(pnx_fcw, ((double)arg1->f_34) * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg1->f_30))));
    l_4 = (float)((float)d16);
    {
        float vals[16];
        uintptr_t src;
        uintptr_t dst;
        vals[0] = l_40;
        vals[1] = l_3c;
        vals[2] = l_38;
        vals[3] = l_34;
        vals[4] = l_30;
        vals[5] = l_2c;
        vals[6] = l_28;
        vals[7] = l_24;
        vals[8] = l_20;
        vals[9] = l_1c;
        vals[10] = l_18;
        vals[11] = l_14;
        vals[12] = l_10;
        vals[13] = l_c;
        vals[14] = l_8;
        vals[15] = l_4;
        src = (uintptr_t)vals;
        dst = (uintptr_t)arg1;
        ecx = 0x10u;
        while (ecx)
        {
            *((uint32_t *)dst) = *((uint32_t *)src);
            src += (in_df ? (uintptr_t)(-4) : 4u);
            dst += (in_df ? (uintptr_t)(-4) : 4u);
            ecx--;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_do_SetFields_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) sqskBone_do_SetFields_inner_step((struct o_10280380_0 *)(uintptr_t)(a0), (struct o_10028170_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (a6), (a7), (a8))
