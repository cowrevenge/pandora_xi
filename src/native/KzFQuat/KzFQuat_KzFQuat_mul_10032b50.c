/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "Quat_SetIdentityChained_10032a40.h"

uint32_t KzFQuat_KzFQuat_mul(struct KzFQuat *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    (Quat_SetIdentityChained((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    d1 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)(self->field_0x0)) - xi_fr(pnx_fcw, (double)(self->field_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)(self->field_0xc)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)(self->field_0x0)) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)(self->field_0x4))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)(self->field_0x8))));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d2));
    d3 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)(self->field_0x0)) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)(self->field_0xc))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(self->field_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)(self->field_0x8))));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d3));
    d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)(self->field_0xc)) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)(self->field_0x4))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)(self->field_0x8)) - xi_fr(pnx_fcw, (double)(self->field_0x0) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d4));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)(self->field_0x8)) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)(self->field_0xc)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(cow_f2bits(d3)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(cow_f2bits(d4)));
    d6 = (double)(float)xi_fr(pnx_fcw, d5 + d1);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d6));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(cow_f2bits(d6)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(cow_f2bits(d2)));
    return arg1;
}
