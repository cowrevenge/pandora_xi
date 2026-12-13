/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_do_Sub_wrapper_10274b10.h"
#include "SqVec_Sub_wrapper_10274b80.h"

uint32_t SqVec_do_Sub_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t t6;
    uint32_t t7;
    d1 = (double)arg_0xc;
    if (!(d1 < (XI_GLOBAL(uint32_t, 0x10340b18u)))) goto L_10274b5a;
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    if ((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) == (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (*pnx_top), 0u, in_fswx);
        goto L_10274b37;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (*pnx_top), 0u, in_fswx);
    *out_edx = arg2;
    return eax & 0xffffff00u;
L_10274b37: ;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    if (d2 == d3)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx);
        goto L_10274b47;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx);
    *out_edx = arg2;
    return eax & 0xffffff00u;
L_10274b47: ;
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    if (d4 == d5)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
        goto L_10274b57;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
    *out_edx = arg2;
    return eax & 0xffffff00u;
L_10274b57: ;
    *out_edx = arg2;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_10274b5a: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = SqVec_Sub_wrapper(arg1, arg2, &pnx_callee_st, &pnx_callee_top, 0u);
    t7 = machine_edx;
    d8 = xi_fpop(pnx_st, pnx_top);
    d9 = (double)arg_0xc;
    if (!(d8 < d9))
    {
        edx = t7;
        goto L_10274b79;
    }
    edx = t7;
    *out_edx = edx;
    return 1u;
L_10274b79: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
