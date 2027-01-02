/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b7a70 */
#define XI_TYPED
#include "sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_102b7a70.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "sq_vec3_copy_10274670.h"

void sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(struct o_1016c160_1 *arg1, struct o_1026e110_v1 *arg2, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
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
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t14;
    uintptr_t t15;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&l_c);
    *out_edx = in_edx;
    SqVec_ZeroDwords((struct o_1000d950_0 *)(&l_c));
    t1 = (*out_edx);
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)arg1->f_c)) * xi_fr(pnx_fcw, ((double)arg1->f_10) + ((double)arg1->f_4))) + ((double)l_4.f_0)));
    l_4.f_0 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_10) - ((double)arg1->f_28)) * xi_fr(pnx_fcw, ((double)arg1->f_2c) + ((double)arg1->f_14))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)arg1->f_10)) * xi_fr(pnx_fcw, ((double)arg1->f_8) + ((double)arg1->f_14))) + ((double)l_c.f_0)));
    l_c.f_0 = (float)((float)((double)((float)d3)));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_24) + ((double)arg1->f_c)) * xi_fr(pnx_fcw, ((double)arg1->f_14) - ((double)arg1->f_2c))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)arg1->f_14)) * xi_fr(pnx_fcw, ((double)arg1->f_0) + ((double)arg1->f_c))) + ((double)l_8.f_0)));
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_20) + ((double)arg1->f_2c)) * xi_fr(pnx_fcw, ((double)arg1->f_28) - ((double)arg1->f_1c))) + ((double)((float)d3))));
    l_c.f_0 = (float)((float)d5);
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_24) + ((double)arg1->f_18)) * xi_fr(pnx_fcw, ((double)arg1->f_2c) - ((double)arg1->f_20))) + d4));
    l_8.f_0 = (float)((float)d6);
    l_1c.f_0 = (uintptr_t)(&l_c);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_24) - ((double)arg1->f_18)) * xi_fr(pnx_fcw, ((double)arg1->f_28) + ((double)arg1->f_1c))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_c) - ((double)arg1->f_24)) * xi_fr(pnx_fcw, ((double)arg1->f_28) + ((double)arg1->f_10))) + d2));
    d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_1c) - ((double)arg1->f_4)) * xi_fr(pnx_fcw, ((double)arg1->f_20) + ((double)arg1->f_8))) + d5));
    l_c.f_0 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) + ((double)arg1->f_18)) * xi_fr(pnx_fcw, ((double)arg1->f_20) - ((double)arg1->f_8))) + d6));
    l_8.f_0 = (float)((float)d9);
    d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_1c) + ((double)arg1->f_4)) * xi_fr(pnx_fcw, ((double)arg1->f_18) - ((double)arg1->f_0))) + d7));
    l_4.f_0 = (float)((float)d10);
    *out_eax = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)(&l_c);
    t11 = (uint32_t)SqVec_Normalize((struct o_10003890_v392 *)(&l_c), (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t12 = (*out_ecx);
    d13 = xi_fpop(pnx_st, pnx_top);
    eax = t11;
    ecx = t12;
    esi = (uintptr_t)arg2;
    edi = 4u;
L_102b7b8b:;
    l_18.f_0 = (uintptr_t)(&l_c);
    l_1c.f_0 = (uintptr_t)((struct o_1029a470_v646 *)esi);
    *out_eax = eax;
    *out_ecx = ecx;
    t14 = sq_vec3_copy((struct o_10274670_0 *)((struct o_1029a470_v646 *)esi), (struct o_1010b4a0_v134 *)(&l_c));
    t15 = (*out_ecx);
    if (edi != 1u)
    {
        eax = t14;
        ecx = t15;
        esi = (uintptr_t)((((struct o_1029a470_v646 *)esi) + (1)));
        edi = edi - 1u;
        goto L_102b7b8b;
    }
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a5) sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords((struct o_1016c160_1 *)(uintptr_t)(a0), (struct o_1026e110_v1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
