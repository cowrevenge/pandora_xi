/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b7a70 */
#define XI_TYPED
#include "sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_102b7a70.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "sq_vec3_copy_10274670.h"

void sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(struct o_1027ef40_1 *arg1, struct o_10063b50_r *arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    struct o_n5730 l_c;
    double d10;
    double d13;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t14;
    uintptr_t t15;
    l_10 = in_esi;
    l_14 = in_edi;
    l_18 = (uintptr_t)(&l_c);
    *out_edx = in_edx;
    (SqVec_ZeroDwords((struct o_1000d950_0 *)(&l_c)), 0u);
    t1 = (*out_edx);
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)arg1->f_c)) * xi_fr(pnx_fcw, ((double)arg1->f_10) + ((double)arg1->f_4))) + ((double)(*((float *)&l_c.p_8)))));
    *((float *)&l_c.p_8) = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_10) - ((double)arg1->f_28)) * xi_fr(pnx_fcw, ((double)arg1->f_2c) + ((double)arg1->f_14))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)arg1->f_10)) * xi_fr(pnx_fcw, ((double)arg1->f_8) + ((double)arg1->f_14))) + ((double)l_c.f_0)));
    l_c.f_0 = (float)((float)((double)((float)d3)));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_24) + ((double)arg1->f_c)) * xi_fr(pnx_fcw, ((double)arg1->f_14) - ((double)arg1->f_2c))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)arg1->f_14)) * xi_fr(pnx_fcw, ((double)arg1->f_0) + ((double)arg1->f_c))) + ((double)(*((float *)&l_c.p_4)))));
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_20) + ((double)arg1->f_2c)) * xi_fr(pnx_fcw, ((double)arg1->f_28) - ((double)arg1->f_1c))) + ((double)((float)d3))));
    l_c.f_0 = (float)((float)d5);
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_24) + ((double)arg1->f_18)) * xi_fr(pnx_fcw, ((double)arg1->f_2c) - ((double)arg1->f_20))) + d4));
    *((float *)&l_c.p_4) = (float)((float)d6);
    l_1c = (uintptr_t)(&l_c);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_24) - ((double)arg1->f_18)) * xi_fr(pnx_fcw, ((double)arg1->f_28) + ((double)arg1->f_1c))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_c) - ((double)arg1->f_24)) * xi_fr(pnx_fcw, ((double)arg1->f_28) + ((double)arg1->f_10))) + d2));
    d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_1c) - ((double)arg1->f_4)) * xi_fr(pnx_fcw, ((double)arg1->f_20) + ((double)arg1->f_8))) + d5));
    l_c.f_0 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) + ((double)arg1->f_18)) * xi_fr(pnx_fcw, ((double)arg1->f_20) - ((double)arg1->f_8))) + d6));
    *((float *)&l_c.p_4) = (float)((float)d9);
    d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_1c) + ((double)arg1->f_4)) * xi_fr(pnx_fcw, ((double)arg1->f_18) - ((double)arg1->f_0))) + d7));
    *((float *)&l_c.p_8) = (float)((float)d10);
    *out_eax = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)(&l_c);
    t11 = (SqVec_Normalize((struct o_1001e6d0_1 *)(&l_c), (*out_edx), pnx_st, pnx_top, 0u, out_ecx, out_edx), 0u);
    t12 = (*out_ecx);
    d13 = xi_fpop(pnx_st, pnx_top);
    eax = t11;
    ecx = t12;
    esi = (uintptr_t)arg2;
    edi = 4u;
L_102b7b8b:;
    l_18 = (uintptr_t)(&l_c);
    l_1c = (uintptr_t)((struct o_102b7a70_v60 *)esi);
    *out_eax = eax;
    *out_ecx = ecx;
    t14 = (sq_vec3_copy((struct o_1000d950_0 *)((struct o_102b7a70_v60 *)esi), (struct o_1000d950_0 *)(&l_c)), 0u);
    t15 = (*out_ecx);
    if (edi != 1u)
    {
        eax = t14;
        ecx = t15;
        esi = (uintptr_t)((((struct o_102b7a70_v60 *)esi) + (1)));
        edi = edi - 1u;
        goto L_102b7b8b;
    }
    *out_esi = l_10;
    *out_edi = l_14;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords((struct o_1027ef40_1 *)(uintptr_t)(a0), (struct o_10063b50_r *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
