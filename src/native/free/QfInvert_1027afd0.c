/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027afd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "QfInvert_1027afd0.h"
#include "SqQuat_SetIdentity_1027ae70.h"
#include "Sq_PrintFloat4Indented_1027b4a0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t QfInvert(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    double x0;
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3));
    if ((xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
        goto L_1027b03e;
    }
    x0 = d4;
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x0)));
    d6 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)-d6));
    d7 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)-d7));
    d8 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)-d8));
    d9 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d9));
    return 0xffu;
L_1027b03e: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t10 = (sq_debug_printf(0x103b27fcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    *out_ecx = t11;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t13 = (sq_debug_printf(0x103b408cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    *out_ecx = t14;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t16 = (Sq_PrintFloat4Indented(0u, XI_CAST(unsigned char *, arg1), 0u, 0u, in_ecx, in_edx, in_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t17 = in_ecx;
    t18 = machine_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
    (SqQuat_SetIdentity(XI_CAST(uint32_t *, arg1)), 0u);
    return 0u;
    return eax;
}
