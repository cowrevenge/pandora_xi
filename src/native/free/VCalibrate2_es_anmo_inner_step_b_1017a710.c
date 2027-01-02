/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a710 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_b_1017a710.h"
#include "VCalibrate2_es_anmo_inner_step_b_shared_step_10171440.h"

void VCalibrate2_es_anmo_inner_step_b(struct o_1017a710_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d34;
    double d38;
    double d4;
    double d42;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    struct o_1017a710_v2 *edi;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    if (arg1->f_18 != 0)
    {
        edi = arg1->f_18;
        d1 = (double)edi->f_50;
        d2 = (double)edi->f_5c;
        d3 = (double)edi->f_48;
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg1->f_50)) + xi_fr(pnx_fcw, d2 * ((double)arg1->f_60))) + xi_fr(pnx_fcw, d3 * ((double)arg1->f_40))) + ((double)arg1->f_70));
        arg1->f_f4 = (float)((float)d4);
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * ((double)arg1->f_44)) + xi_fr(pnx_fcw, d1 * ((double)arg1->f_54))) + xi_fr(pnx_fcw, d2 * ((double)arg1->f_64))) + ((double)arg1->f_74));
        arg1->f_f8 = (float)((float)d5);
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * ((double)arg1->f_48)) + xi_fr(pnx_fcw, d1 * ((double)arg1->f_58))) + xi_fr(pnx_fcw, d2 * ((double)arg1->f_68))) + ((double)arg1->f_78));
        arg1->f_fc = (float)((float)d6);
        d7 = (double)edi->f_50;
        d8 = (double)edi->f_5c;
        d9 = (double)edi->f_4c;
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * ((double)arg1->f_50)) + xi_fr(pnx_fcw, d8 * ((double)arg1->f_60))) + xi_fr(pnx_fcw, d9 * ((double)arg1->f_40))) + ((double)arg1->f_70));
        arg1->f_100 = (float)((float)d10);
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)arg1->f_44)) + xi_fr(pnx_fcw, d7 * ((double)arg1->f_54))) + xi_fr(pnx_fcw, d8 * ((double)arg1->f_64))) + ((double)arg1->f_74));
        arg1->f_104 = (float)((float)d11);
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)arg1->f_48)) + xi_fr(pnx_fcw, d7 * ((double)arg1->f_58))) + xi_fr(pnx_fcw, d8 * ((double)arg1->f_68))) + ((double)arg1->f_78));
        arg1->f_108 = (float)((float)d12);
        d13 = (double)edi->f_50;
        d14 = (double)edi->f_58;
        d15 = (double)edi->f_4c;
        d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * ((double)arg1->f_50)) + xi_fr(pnx_fcw, d14 * ((double)arg1->f_60))) + xi_fr(pnx_fcw, d15 * ((double)arg1->f_40))) + ((double)arg1->f_70));
        arg1->f_10c = (float)((float)d16);
        d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * ((double)arg1->f_44)) + xi_fr(pnx_fcw, d13 * ((double)arg1->f_54))) + xi_fr(pnx_fcw, d14 * ((double)arg1->f_64))) + ((double)arg1->f_74));
        arg1->f_110 = (float)((float)d17);
        d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * ((double)arg1->f_48)) + xi_fr(pnx_fcw, d13 * ((double)arg1->f_58))) + xi_fr(pnx_fcw, d14 * ((double)arg1->f_68))) + ((double)arg1->f_78));
        arg1->f_114 = (float)((float)d18);
        d19 = (double)edi->f_50;
        d20 = (double)edi->f_58;
        d21 = (double)edi->f_48;
        d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * ((double)arg1->f_50)) + xi_fr(pnx_fcw, d20 * ((double)arg1->f_60))) + xi_fr(pnx_fcw, d21 * ((double)arg1->f_40))) + ((double)arg1->f_70));
        arg1->f_118 = (float)((float)d22);
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * ((double)arg1->f_44)) + xi_fr(pnx_fcw, d19 * ((double)arg1->f_54))) + xi_fr(pnx_fcw, d20 * ((double)arg1->f_64))) + ((double)arg1->f_74));
        arg1->f_11c = (float)((float)d23);
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * ((double)arg1->f_48)) + xi_fr(pnx_fcw, d19 * ((double)arg1->f_58))) + xi_fr(pnx_fcw, d20 * ((double)arg1->f_68))) + ((double)arg1->f_78));
        arg1->f_120 = (float)((float)d24);
        d25 = (double)edi->f_54;
        d26 = (double)edi->f_5c;
        d27 = (double)edi->f_48;
        d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d25 * ((double)arg1->f_50)) + xi_fr(pnx_fcw, d26 * ((double)arg1->f_60))) + xi_fr(pnx_fcw, d27 * ((double)arg1->f_40))) + ((double)arg1->f_70));
        arg1->f_124 = (float)((float)d28);
        d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d27 * ((double)arg1->f_44)) + xi_fr(pnx_fcw, d25 * ((double)arg1->f_54))) + xi_fr(pnx_fcw, d26 * ((double)arg1->f_64))) + ((double)arg1->f_74));
        arg1->f_128 = (float)((float)d29);
        d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d27 * ((double)arg1->f_48)) + xi_fr(pnx_fcw, d25 * ((double)arg1->f_58))) + xi_fr(pnx_fcw, d26 * ((double)arg1->f_68))) + ((double)arg1->f_78));
        arg1->f_12c = (float)((float)d30);
        t31 = *(uint32_t *)&edi->f_5c;
        t32 = *(uint32_t *)&edi->f_54;
        t33 = *(uint32_t *)&edi->f_4c;
        VCalibrate2_es_anmo_inner_step_b_shared_step((struct o_10003890_v392 *)(&arg1->p_130), (struct o_10171440_1 *)(&arg1->f_40), xi_as_f32(t33), xi_as_f32(t32), xi_as_f32(t31), pnx_st, pnx_top, pnx_fcw);
        d34 = xi_fpop(pnx_st, pnx_top);
        t35 = *(uint32_t *)&edi->f_58;
        t36 = *(uint32_t *)&edi->f_54;
        t37 = *(uint32_t *)&edi->f_4c;
        VCalibrate2_es_anmo_inner_step_b_shared_step((struct o_10003890_v392 *)(&arg1->p_13c), (struct o_10171440_1 *)(&arg1->f_40), xi_as_f32(t37), xi_as_f32(t36), xi_as_f32(t35), pnx_st, pnx_top, pnx_fcw);
        d38 = xi_fpop(pnx_st, pnx_top);
        t39 = *(uint32_t *)&edi->f_58;
        t40 = *(uint32_t *)&edi->f_54;
        t41 = *(uint32_t *)&edi->f_48;
        VCalibrate2_es_anmo_inner_step_b_shared_step((struct o_10003890_v392 *)(&arg1->p_148), (struct o_10171440_1 *)(&arg1->f_40), xi_as_f32(t41), xi_as_f32(t40), xi_as_f32(t39), pnx_st, pnx_top, pnx_fcw);
        d42 = xi_fpop(pnx_st, pnx_top);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step_b(a0, a1, a2, a3, a4) VCalibrate2_es_anmo_inner_step_b((struct o_1017a710_0 *)(uintptr_t)(a0), (a2), (a3), (a4))
