/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

void matrix44_rotate_z(unsigned char *self, uint32_t in_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
double d1;
    double d2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    *out_edx = (uint32_t)(uintptr_t)(self);
    d1 = xi_fr(pnx_fcw, cos((double)arg_0x4));
    d2 = xi_fr(pnx_fcw, sin((double)arg_0x4));
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-64)));
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t3 = in_edx;
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d1));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d2));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)-d2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = t3;
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10027d10u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)));
    t5 = in_edx;
    *out_edx = t5;
    return;
}
