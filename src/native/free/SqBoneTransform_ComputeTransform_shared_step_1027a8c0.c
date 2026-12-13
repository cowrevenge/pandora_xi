/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBoneTransform_ComputeTransform_shared_step_1027a8c0.h"

void SqBoneTransform_ComputeTransform_shared_step(uint32_t arg1, uint32_t in_fswx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d2;
    double d20;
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
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t18;
    double x0;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (20)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (40)));
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = arg_0x8;
        x0 = d1;
        goto L_1027a91d;
    }
    ecx = arg_0x8;
    x0 = d1;
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)) / xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))))));
    d3 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d2));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (36)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (24))) * d3);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d4));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (32))) * d3);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (16)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) * d3);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d6));
    return;
L_1027a91d: ;
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20));
    if ((xi_fsw(d7, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        edx = 0u;
    }
    else
    {
        edx = 1u;
    }
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (40));
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 0x14u));
    if ((xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        edx = 2u;
    }
    t10 = ecx + xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + edx * 4u)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + edx * 4u)) * 4u)) * 4u;
    t11 = ecx + xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + edx * 4u)) * 4u + xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + edx * 4u)) * 4u)) * 0x10u;
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + edx * 4u));
    t13 = xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + edx * 4u)) * 4u));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 0x14u)) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + edx * 4u)) * 4u)) * 0x14u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, 0x103b4080u + edx * 4u)) * 0x14u)))) + (XI_GLOBAL(uint32_t, 0x1032a100u)));
    arg_0x8 = (uint32_t)(t11);
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, t11) + (0)) < (double)xi_ldf32(XI_PTR(unsigned char *, t10) + (0))))
    {
        esi = t12;
        edi = t13;
        loc_4 = t10;
        x0 = xi_fr(pnx_fcw, sqrt(d14));
    }
    else
    {
        esi = t12;
        edi = t13;
        loc_4 = t10;
        x0 = xi_fr(pnx_fcw, sqrt(d14));
        x0 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
    }
    d15 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) * x0);
    xi_stf32(XI_PTR(unsigned char *, arg1 + edx * 4u), (uint32_t)((float)d15));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + esi * 0x10u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 0x10u + esi * 4u))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) / x0));
    d17 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) / x0);
    xi_stf32(XI_PTR(unsigned char *, arg1 + esi * 4u), (uint32_t)((float)d16));
    t18 = arg_0x8;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edi * 0x10u + edx * 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edi * 4u + edx * 0x10u))) * d17);
    xi_stf32(XI_PTR(unsigned char *, arg1 + edi * 4u), (uint32_t)((float)d19));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t18) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, loc_4) + (0))) * d17);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d20));
    return;
}
