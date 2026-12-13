/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027b0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuatMul_RotateVec_1027b0a0.h"
#include "SqQuatMul_NegateInPlace_1027b080.h"
#include "vec4_copy_1027a720.h"

void SqQuatMul_RotateVec(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d10;
    double d11;
    double d12;
    double d13;
    double d4;
    double d5;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x1027b0b3u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1027b0b3;
    case 0x1027b0bdu: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1027b0bd;
    default: break;
    }
E_1027b0a0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-20)));

    t2 = (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), XI_CAST(uint32_t *, t1)), 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
    esi = t1;
E_1027b0b3:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));

    (SqQuatMul_NegateInPlace((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), 0u);
E_1027b0bd:
    d4 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, -xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8))))), xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4))))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))))));
    d5 = xi_fr(pnx_fcw, xi_faddp(d4, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0))))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))))));
    t6 = arg_0x4;
    d7 = xi_fr(pnx_fcw, d5 - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))))));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, -xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8))));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4))))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0))))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8))));
    xi_stf32(XI_PTR(unsigned char *, t6) + (0), (uint32_t)((float)d7));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * d8), xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * d9))), xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * d10))) - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * d11));
    xi_stf32(XI_PTR(unsigned char *, t6) + (4), (uint32_t)((float)d12));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * d8), xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * d9))), xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * d11))) - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * d10));
    xi_stf32(XI_PTR(unsigned char *, t6) + (8), (uint32_t)((float)d13));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    return;
}
