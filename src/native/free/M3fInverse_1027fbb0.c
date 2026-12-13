/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027fbb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "M3fInverse_1027fbb0.h"
#include "M3fInverse_inner_step_1027fe90.h"
#include "M4fPrint_10280d30.h"
#include "sq_debug_printf_102858b0.h"

uint32_t M3fInverse(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = M3fInverse_inner_step(arg2, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    if (!(fabs(d4) < (XI_GLOBAL(uint32_t, 0x10340b28u))))
    {
        edx = t3;
        x0 = d4;
        goto L_1027fc00;
    }
    eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(fabs(d4), (XI_GLOBAL(uint32_t, 0x10340b28u)), (*pnx_top), 1u, in_fswx);
    ecx = t2;
    edx = t3;
    x0 = d4;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t5 = (sq_debug_printf(0x103b27fcu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t8 = (sq_debug_printf(0x103b478cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    (M4fPrint(0u, XI_CAST(unsigned char *, arg2), 0u, 0u, eax, ecx, in_edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t10 = machine_edx;
    *out_edx = t10;
    return 0u;
L_1027fc00: ;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x0));
    d12 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x0);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d11));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)))) * d12);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)-d13));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)))) * d12);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)d14));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) * d12);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)-d15));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)))) * d12);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)d16));
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)))) * d12);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)-d17));
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) * d12);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d18));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)))) * d12);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)((float)-d19));
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)));
    d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 - d20) * d12)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0x3f800000u));
    *out_edx = edx;
    return 0xffu;
    return eax;
}
