/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296ac0 */
#define XI_TYPED
#include "M4fRotateByOrder_wrapper_inner_step_10296ac0.h"

void M4fRotateByOrder_wrapper_inner_step(struct o_10296ac0_0 *arg1, struct o_1027a9f0_0 *arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t l_2c;
    uint32_t l_28;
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
    l_28 = in_esi;
    l_2c = in_edi;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)arg2->f_c)) + xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg2->f_0))) + xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg1->f_8)));
    l_24 = (float)((float)((double)((float)d1)));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_1c) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg1->f_0)));
    l_20 = (float)((float)((double)((float)d2)));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)arg2->f_14))) + xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg2->f_8)));
    l_1c = (float)((float)((double)((float)d3)));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_14) * ((double)arg2->f_18)) + xi_fr(pnx_fcw, ((double)arg1->f_c) * ((double)arg2->f_0))) + xi_fr(pnx_fcw, ((double)arg1->f_10) * ((double)arg2->f_c)));
    l_18 = (float)((float)((double)((float)d4)));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_14) * ((double)arg2->f_1c)) + xi_fr(pnx_fcw, ((double)arg1->f_10) * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg1->f_c) * ((double)arg2->f_4)));
    l_14 = (float)((float)((double)((float)d5)));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_c) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg1->f_14))) + xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg1->f_10)));
    l_10 = (float)((float)((double)((float)d6)));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_20) * ((double)arg2->f_18)) + xi_fr(pnx_fcw, ((double)arg1->f_18) * ((double)arg2->f_0))) + xi_fr(pnx_fcw, ((double)arg1->f_1c) * ((double)arg2->f_c)));
    l_c = (float)((float)((double)((float)d7)));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_20) * ((double)arg2->f_1c)) + xi_fr(pnx_fcw, ((double)arg1->f_1c) * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg1->f_18) * ((double)arg2->f_4)));
    l_8 = (float)((float)((double)((float)d8)));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_18) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg1->f_20))) + xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)arg1->f_1c)));
    l_4 = (float)((float)((double)((float)d9)));
    esi = (uintptr_t)(&l_24);
    edi = (uintptr_t)arg1;
    ecx = 9u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define M4fRotateByOrder_wrapper_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) M4fRotateByOrder_wrapper_inner_step((struct o_10296ac0_0 *)(uintptr_t)(a0), (struct o_1027a9f0_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (a6), (a7), (a8))
