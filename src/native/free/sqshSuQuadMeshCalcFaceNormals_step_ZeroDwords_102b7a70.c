/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b7a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_102b7a70.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "sq_vec3_copy_10274670.h"

void sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_edx = in_edx;
    SqVec_ZeroDwords(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t1 = (*out_edx);
    d2 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0xcu))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x10u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u)))) + (double)xi_ldf32(pnx_sp0 + (-4)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x10u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x28u))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x2cu)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x14u)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x10u))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x14u)))) + (double)xi_ldf32(pnx_sp0 + (-12))));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x24u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0xcu))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x14u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x2cu)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x14u))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0xcu)))) + (double)xi_ldf32(pnx_sp0 + (-8))));
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x20u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x2cu))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x28u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x1cu)))) + (double)(float)d3);
    xi_stf32(pnx_sp0 + (-12), (float)((float)d5));
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x24u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x18u))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x2cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x20u)))) + d4);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x24u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x18u))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x28u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x1cu)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x24u))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x28u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x10u)))) + d2));
    d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x1cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x20u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u)))) + d5);
    xi_stf32(pnx_sp0 + (-12), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x18u))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x20u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u)))) + d6);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d9));
    d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x1cu)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x18u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1)))) + d7);
    xi_stf32(pnx_sp0 + (-4), (float)((float)d10));
    *out_eax = arg1;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    t11 = SqVec_Normalize((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t12 = (*out_ecx);
    d13 = xi_fpop(pnx_st, pnx_top);
    eax = t11;
    ecx = t12;
    esi = arg2;
    edi = 4u;
L_102b7b8b: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t14 = sq_vec3_copy(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t15 = (*out_ecx);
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
