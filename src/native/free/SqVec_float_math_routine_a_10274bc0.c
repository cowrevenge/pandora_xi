/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_float_math_routine_a_10274bc0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void SqVec_float_math_routine_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d11;
    double d2;
    double d3;
    double d7;
    uint32_t eax;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x10340b20u));
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x10340b24u));
    }
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x1 = (double)(XI_GLOBAL(uint32_t, 0x10340b20u));
    }
    else
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x1 = (double)(XI_GLOBAL(uint32_t, 0x10340b24u));
    }
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    if ((xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
        x2 = (double)(XI_GLOBAL(uint32_t, 0x10340b20u));
    }
    else
    {
        eax = xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
        x2 = (double)(XI_GLOBAL(uint32_t, 0x10340b24u));
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) * (double)(int32_t)(XI_GLOBAL(uint32_t, 0x103b27acu)));
    xi_fpush(pnx_st, pnx_top, d3);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)t4));
    *out_ecx = t5;
    *out_edx = t6;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) * (double)(int32_t)(XI_GLOBAL(uint32_t, 0x103b27acu)));
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = machine_edx;
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)t8));
    *out_edx = t10;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) * (double)(int32_t)(XI_GLOBAL(uint32_t, 0x103b27acu)));
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t13 = machine_edx;
    xi_st16(XI_PTR(unsigned char *, arg1) + (4), (uint16_t)((uint16_t)t12));
    *out_edx = t13;
    return;
}
