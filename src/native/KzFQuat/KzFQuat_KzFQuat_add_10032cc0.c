/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_KzFQuat_add_10032cc0.h"
#include "Quat_SetIdentityChained_10032a40.h"

void KzFQuat_KzFQuat_add(struct KzFQuat *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
double d1;
    double d2;
    double d3;
    double d4;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    (Quat_SetIdentityChained((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), &pnx_callee_eax, &pnx_callee_edx), 0u);
    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) + (double)(self->field_0x0));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) + (double)(self->field_0x4));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d2));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) + (double)(self->field_0x8));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d3));
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) + (double)(self->field_0xc));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(cow_f2bits(d1)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(cow_f2bits(d2)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(cow_f2bits(d3)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(cow_f2bits((double)(float)d4)));
    *out_edx = cow_f2bits((double)(float)d4);
    return;
}
