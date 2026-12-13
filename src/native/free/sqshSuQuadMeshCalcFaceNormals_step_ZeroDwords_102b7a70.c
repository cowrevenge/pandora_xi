/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b7a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_102b7a70.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "sq_vec3_copy_10274670.h"

void sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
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
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    (SqVec_ZeroDwords(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
    t1 = machine_edx;
    d2 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-4)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)))) + (double)xi_ldf32(pnx_sp0 + (-12))));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)))) + (double)xi_ldf32(pnx_sp0 + (-8))));
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28)))) + (double)(float)d3);
    xi_stf32(pnx_sp0 + (-12), (float)((float)d5));
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)))) + d4);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)))) + d2));
    d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)))) + d5);
    xi_stf32(pnx_sp0 + (-12), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)))) + d6);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d9));
    d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)))) + d7);
    xi_stf32(pnx_sp0 + (-4), (float)((float)d10));
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t11 = (SqVec_Normalize((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), ecx, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t12 = in_ecx;
    d13 = xi_fpop(pnx_st, pnx_top);
    eax = t11;
    ecx = t12;
    esi = arg2;
    edi = 4u;
L_102b7b8b: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t14 = (sq_vec3_copy(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
    t15 = in_ecx;
    if (edi != 1u)
    {
        eax = t14;
        ecx = t15;
        esi = esi + 0xcu;
        edi = edi - 1u;
        goto L_102b7b8b;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
}
