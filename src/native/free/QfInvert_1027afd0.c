/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027afd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "QfInvert_1027afd0.h"
#include "SqQuat_SetIdentity_1027ae70.h"
#include "Sq_PrintFloat4Indented_1027b4a0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t QfInvert(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if ((xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
        goto L_1027b03e;
    }
    x0 = d4;
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x0)));
    d6 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)-d6));
    d7 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)-d7));
    d8 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)-d8));
    d9 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (float)((float)d9));
    return 0xffu;
L_1027b03e: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = sq_debug_printf(0x103b27fcu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = sq_debug_printf(0x103b408cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0xcu;
    t16 = (Sq_PrintFloat4Indented((*out_ecx), XI_CAST(unsigned char *, arg1), 0u, 0u, eax, (*out_edx), 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    (SqQuat_SetIdentity(XI_CAST(uint32_t *, arg1)), 0u);
    return 0u;
    return eax;
}
