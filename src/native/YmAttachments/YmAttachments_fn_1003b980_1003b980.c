/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_fn_1003b980_1003b980.h"

uint32_t YmAttachments_fn_1003b980(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d12;
    double d13;
    double d14;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t t10;
    uint32_t t11;
    uint32_t t9;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    d2 = (double)(float)xi_fr(pnx_fcw, d1 * d1);
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    d4 = (double)(float)xi_fr(pnx_fcw, d3 * d3);
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    d6 = (double)(float)xi_fr(pnx_fcw, d5 * d5);
    d7 = (double)(float)-xi_fr(pnx_fcw, atan2(d5, d1));
    d8 = (double)(float)xi_fr(pnx_fcw, atan2(d3, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d6 + d2)))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    *out_edx = cow_f2bits(d7);
    t9 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (88))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(arg1), 0u, (uint32_t)(uintptr_t)(cow_f2bits(d7)), (uint32_t)(uintptr_t)(cow_f2bits(d8)));
    t11 = (*out_edx);
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)d12));
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)d13));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)d14));
    *out_edx = t11;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 + d4) + d2))));
    return t10;
    return 0u;
}
