/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10171130 */
#define XI_TYPED
#include "XiDoorActor_SetDoorMatrix_shared_step_10171130.h"
#include "VCalibrate2_es_anmo_inner_step_b_shared_step_10171440.h"

void XiDoorActor_SetDoorMatrix_shared_step(struct o_10171130_0 *self, uintptr_t arg1, struct o_1016fb80_0 *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t cf;
    double d17;
    double d18;
    double d19;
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
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d56;
    double d60;
    struct o_10171130_v61 *ebx;
    struct o_10171130_v11 *edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10171130_v11 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (((int32_t)arg1) < ((int32_t)self->f_1a9))
    {
        cf = (uint32_t)arg1 < self->f_1a9;
        pf = PARITY((uint8_t)((uint32_t)arg1 - self->f_1a9));
        zf = arg1 == self->f_1a9;
        sf = ((int32_t)((uint32_t)arg1 - self->f_1a9)) < 0;
        of = (((uint32_t)arg1 ^ self->f_1a9) & ((uint32_t)arg1 ^ ((uint32_t)arg1 - self->f_1a9))) >> 0x1fu;
        self->f_1a8 = (uint8_t)((uint8_t)(self->f_1a8 | ((((uint32_t)arg1 & 0x1fu) != 0u) ? ((uint8_t)(1u << ((uint32_t)arg1 & 0x1fu))) : 1u)));
        t1 = self->a_198[(int32_t)((uint32_t)arg1)];
        t1->f_40 = *(uint32_t *)&arg2->f_0;
        t2 = *(uint32_t *)&arg2->f_4;
        t1->f_44 = t2;
        t3 = *(uint32_t *)&arg2->f_8;
        t1->f_48 = t3;
        t4 = arg2->f_c;
        t1->f_4c = t4;
        t5 = *(uint32_t *)&arg2->f_10;
        t1->f_50 = t5;
        t6 = *(uint32_t *)&arg2->f_14;
        t1->f_54 = t6;
        t7 = *(uint32_t *)&arg2->f_18;
        t1->f_58 = t7;
        t8 = arg2->f_1c;
        t1->f_5c = t8;
        t9 = *(uint32_t *)&arg2->f_20;
        t1->f_60 = t9;
        t10 = *(uint32_t *)&arg2->f_24;
        t1->f_64 = t10;
        t11 = *(uint32_t *)&arg2->f_28;
        t1->f_68 = t11;
        t12 = arg2->f_2c;
        t1->f_6c = t12;
        t13 = *(uint32_t *)&arg2->f_30;
        t1->f_70 = t13;
        t14 = *(uint32_t *)&arg2->f_34;
        t1->f_74 = t14;
        t15 = *(uint32_t *)&arg2->f_38;
        t1->f_78 = t15;
        t16 = arg2->f_3c;
        t1->f_7c = t16;
        if (arg3 != 0)
        {
            edi = t1;
            if (edi->f_18 != 0)
            {
                ebx = edi->f_18;
                d17 = (double)ebx->f_48;
                d18 = (double)ebx->f_50;
                d19 = (double)ebx->f_5c;
                d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * ((double)arg2->f_0)) + xi_fr(pnx_fcw, d18 * ((double)arg2->f_10))) + xi_fr(pnx_fcw, d19 * ((double)arg2->f_20))) + ((double)arg2->f_30));
                edi->f_f4 = (float)((float)d20);
                d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * ((double)arg2->f_4)) + xi_fr(pnx_fcw, d18 * ((double)arg2->f_14))) + xi_fr(pnx_fcw, d19 * ((double)arg2->f_24))) + ((double)arg2->f_34));
                edi->f_f8 = (float)((float)d21);
                d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * ((double)arg2->f_8)) + xi_fr(pnx_fcw, d18 * ((double)arg2->f_18))) + xi_fr(pnx_fcw, d19 * ((double)arg2->f_28))) + ((double)arg2->f_38));
                edi->f_fc = (float)((float)d22);
                d23 = (double)ebx->f_4c;
                d24 = (double)ebx->f_50;
                d25 = (double)ebx->f_5c;
                d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * ((double)arg2->f_0)) + xi_fr(pnx_fcw, d24 * ((double)arg2->f_10))) + xi_fr(pnx_fcw, d25 * ((double)arg2->f_20))) + ((double)arg2->f_30));
                edi->f_100 = (float)((float)d26);
                d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * ((double)arg2->f_4)) + xi_fr(pnx_fcw, d24 * ((double)arg2->f_14))) + xi_fr(pnx_fcw, d25 * ((double)arg2->f_24))) + ((double)arg2->f_34));
                edi->f_104 = (float)((float)d27);
                d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * ((double)arg2->f_8)) + xi_fr(pnx_fcw, d24 * ((double)arg2->f_18))) + xi_fr(pnx_fcw, d25 * ((double)arg2->f_28))) + ((double)arg2->f_38));
                edi->f_108 = (float)((float)d28);
                d29 = (double)ebx->f_4c;
                d30 = (double)ebx->f_50;
                d31 = (double)ebx->f_58;
                d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d29 * ((double)arg2->f_0)) + xi_fr(pnx_fcw, d30 * ((double)arg2->f_10))) + xi_fr(pnx_fcw, d31 * ((double)arg2->f_20))) + ((double)arg2->f_30));
                edi->f_10c = (float)((float)d32);
                d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d29 * ((double)arg2->f_4)) + xi_fr(pnx_fcw, d30 * ((double)arg2->f_14))) + xi_fr(pnx_fcw, d31 * ((double)arg2->f_24))) + ((double)arg2->f_34));
                edi->f_110 = (float)((float)d33);
                d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d29 * ((double)arg2->f_8)) + xi_fr(pnx_fcw, d30 * ((double)arg2->f_18))) + xi_fr(pnx_fcw, d31 * ((double)arg2->f_28))) + ((double)arg2->f_38));
                edi->f_114 = (float)((float)d34);
                d35 = (double)ebx->f_48;
                d36 = (double)ebx->f_50;
                d37 = (double)ebx->f_58;
                d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * ((double)arg2->f_0)) + xi_fr(pnx_fcw, d36 * ((double)arg2->f_10))) + xi_fr(pnx_fcw, d37 * ((double)arg2->f_20))) + ((double)arg2->f_30));
                edi->f_118 = (float)((float)d38);
                d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * ((double)arg2->f_4)) + xi_fr(pnx_fcw, d36 * ((double)arg2->f_14))) + xi_fr(pnx_fcw, d37 * ((double)arg2->f_24))) + ((double)arg2->f_34));
                edi->f_11c = (float)((float)d39);
                d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * ((double)arg2->f_8)) + xi_fr(pnx_fcw, d36 * ((double)arg2->f_18))) + xi_fr(pnx_fcw, d37 * ((double)arg2->f_28))) + ((double)arg2->f_38));
                edi->f_120 = (float)((float)d40);
                d41 = (double)ebx->f_48;
                d42 = (double)ebx->f_54;
                d43 = (double)ebx->f_5c;
                d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d41 * ((double)arg2->f_0)) + xi_fr(pnx_fcw, d42 * ((double)arg2->f_10))) + xi_fr(pnx_fcw, d43 * ((double)arg2->f_20))) + ((double)arg2->f_30));
                edi->f_124 = (float)((float)d44);
                d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d42 * ((double)arg2->f_14)) + xi_fr(pnx_fcw, d41 * ((double)arg2->f_4))) + xi_fr(pnx_fcw, d43 * ((double)arg2->f_24))) + ((double)arg2->f_34));
                edi->f_128 = (float)((float)d45);
                d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d42 * ((double)arg2->f_18)) + xi_fr(pnx_fcw, d41 * ((double)arg2->f_8))) + xi_fr(pnx_fcw, d43 * ((double)arg2->f_28))) + ((double)arg2->f_38));
                edi->f_12c = (float)((float)d46);
                d47 = (double)ebx->f_4c;
                d48 = (double)ebx->f_54;
                d49 = (double)ebx->f_5c;
                d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * ((double)arg2->f_0)) + xi_fr(pnx_fcw, d48 * ((double)arg2->f_10))) + xi_fr(pnx_fcw, d49 * ((double)arg2->f_20))) + ((double)arg2->f_30));
                edi->f_130 = (float)((float)d50);
                d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * ((double)arg2->f_24)) + xi_fr(pnx_fcw, d47 * ((double)arg2->f_4))) + xi_fr(pnx_fcw, d48 * ((double)arg2->f_14))) + ((double)arg2->f_34));
                edi->f_134 = (float)((float)d51);
                d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * ((double)arg2->f_28)) + xi_fr(pnx_fcw, d47 * ((double)arg2->f_8))) + xi_fr(pnx_fcw, d48 * ((double)arg2->f_18))) + ((double)arg2->f_38));
                edi->f_138 = (float)((float)d52);
                t53 = *(uint32_t *)&ebx->f_58;
                t54 = *(uint32_t *)&ebx->f_54;
                t55 = *(uint32_t *)&ebx->f_4c;
                VCalibrate2_es_anmo_inner_step_b_shared_step((struct o_1001e6d0_1 *)(&edi->p_13c), (struct o_10028170_0 *)arg2, xi_as_f32(t55), xi_as_f32(t54), xi_as_f32(t53), pnx_st, pnx_top, pnx_fcw);
                d56 = xi_fpop(pnx_st, pnx_top);
                t57 = *(uint32_t *)&ebx->f_58;
                t58 = *(uint32_t *)&ebx->f_54;
                t59 = *(uint32_t *)&ebx->f_48;
                VCalibrate2_es_anmo_inner_step_b_shared_step((struct o_1001e6d0_1 *)(&edi->p_148), (struct o_10028170_0 *)arg2, xi_as_f32(t59), xi_as_f32(t58), xi_as_f32(t57), pnx_st, pnx_top, pnx_fcw);
                d60 = xi_fpop(pnx_st, pnx_top);
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_SetDoorMatrix_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) XiDoorActor_SetDoorMatrix_shared_step((struct o_10171130_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1016fb80_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7))
