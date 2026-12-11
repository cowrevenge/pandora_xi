/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029c970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShapeBegin_step_M4fTranspose_1029c970.h"
#include "M4fTranspose_1027f090.h"
#include "SqMatrixConnect_TransformVec3_1027efa0.h"

void sqgxShapeBegin_step_M4fTranspose(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[192];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 152;
double d10;
    double d11;
    double d12;
    double d13;
    double d15;
    double d16;
    double d17;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t14;
    uint32_t t18;
    uint32_t t19;
    double x0;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x248u;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (20)) + (double)(XI_GLOBAL(uint32_t, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-92), (float)((float)d2));
    xi_st32(pnx_sp0 + (-124), xi_ld32(pnx_sp0 + (-92)));
    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, t1)), 0u);
    if (arg_0x4 == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        eax = arg_0x4;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi));
        arg_0x4 = (uint32_t)(eax);
        ebx = arg6;
        ebp = arg5;
        esi = arg4;
        edi = arg3;
L_1029c9bc: ;
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (648)));
        xi_stf32(pnx_sp0 + (-88), (float)((float)d3));
        d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (652)));
        xi_stf32(pnx_sp0 + (-84), (float)((float)d4));
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
        d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (656)));
        d6 = (double)(float)xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d5) + xi_fr(pnx_fcw, d4 * d4)) + xi_fr(pnx_fcw, d3 * d3))))));
        xi_stf32(pnx_sp0 + (-88), (float)((float)d6));
        d7 = (double)(float)xi_fr(pnx_fcw, d4 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d5) + xi_fr(pnx_fcw, d4 * d4)) + xi_fr(pnx_fcw, d3 * d3))))));
        xi_stf32(pnx_sp0 + (-84), (float)((float)d7));
        d8 = (double)(float)xi_fr(pnx_fcw, d5 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d5) + xi_fr(pnx_fcw, d4 * d4)) + xi_fr(pnx_fcw, d3 * d3))))));
        xi_stf32(pnx_sp0 + (-80), (float)((float)d8));
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8))) + xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))));
        d10 = xi_fr(pnx_fcw, d9 + d9);
        d11 = (double)(float)xi_fr(pnx_fcw, d6 - xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))));
        xi_stf32(pnx_sp0 + (-88), (float)((float)d11));
        d12 = (double)(float)xi_fr(pnx_fcw, d7 - xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))));
        xi_stf32(pnx_sp0 + (-84), (float)((float)d12));
        d13 = (double)(float)xi_fr(pnx_fcw, d8 - xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8))));
        xi_stf32(pnx_sp0 + (-80), (float)((float)d13));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-108)));
        t14 = (SqMatrixConnect_TransformVec3((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) * (double)xi_ldf32(pnx_sp0 + (-92))) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)((float)d15));
        d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) * (double)xi_ldf32(pnx_sp0 + (-92))) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        xi_stf32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)((float)d16));
        d17 = (double)xi_ldf32(pnx_sp0 + (-68));
        if (!(d17 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
        }
        else
        {
            x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        }
        if (arg2 != 0u)
        {
            xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)((float)x0));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)((float)x0));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)((float)x0));
        }
        xi_stf32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)((float)x0));
        t18 = arg_0x4 - 1u;
        t19 = arg_0x4;
        arg_0x4 = (uint32_t)(t18);
        if (t19 != 1u)
        {
            ebx = ebx + 0x10u;
            ebp = ebp + 8u;
            esi = esi + 0xcu;
            edi = edi + 0xcu;
            goto L_1029c9bc;
        }
        ebx = xi_ld32(pnx_sp0 + (-96));
        ebp = xi_ld32(pnx_sp0 + (-100));
        esi = xi_ld32(pnx_sp0 + (-104));
        edi = xi_ld32(pnx_sp0 + (-108));
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
