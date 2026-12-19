/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_KzFQuat_rotate_by_10032c20.h"
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "Quat_SetIdentityChained_10032a40.h"

uint32_t KzFQuat_KzFQuat_rotate_by(struct KzFQuat *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
double d2;
    double d3;
    double d7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-60)));
    (Quat_SetIdentityChained((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    (Quat_SetIdentityChained((uint32_t)(uintptr_t)(pnx_sp0 + (-48)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)((self->field_0x0)));
    d2 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d2));
    d3 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    t5 = (self->field_0x4);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    t6 = (self->field_0x8);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
    d7 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d7));
    t8 = (self->field_0xc);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t9 = (KzFQuat_KzFQuat_mul(XI_CAST(struct KzFQuat *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), in_esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))));
    t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, t9) + (8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, t9) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t10));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t12));
    *out_edx = t10;
    return arg1;
    return 0u;
}
