/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_10027d10_10027d10.h"
#include "Matrix_Copy_100279f0.h"

void KzObject_fn_10027d10(struct KzObject *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d1;
    double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t edx;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    eax = arg1 + 0x20u;
    edx = 0u;
L_10027d2b: ;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)(self->field_0x8)) + xi_fr(pnx_fcw, (double)(self->field_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-16)))) + xi_fr(pnx_fcw, (double)(self->field_0x0) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-32)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)) * (double)(self->field_0xc)));
    xi_stf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(self->field_0x14) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-16))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)(self->field_0x18))) + xi_fr(pnx_fcw, (double)(self->field_0x10) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-32)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)) * (double)(self->field_0x1c)));
    xi_stf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)(self->field_0x28)) + xi_fr(pnx_fcw, (double)(self->field_0x20) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-32)))) + xi_fr(pnx_fcw, (double)(self->field_0x2c) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-16)) * (double)(self->field_0x24)));
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg1 - 0x40u), (uint32_t)((float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(self->field_0x30) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-32))) + xi_fr(pnx_fcw, (double)(self->field_0x3c) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)(self->field_0x38))) + xi_fr(pnx_fcw, (double)(self->field_0x34) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-16))));
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg1 - 0x30u), (uint32_t)((float)d4));
    if ((int32_t)(edx + 1u) < 4)
    {
        eax = eax + 4u;
        edx = edx + 1u;
        goto L_10027d2b;
    }
    edx = edx + 1u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-76)));
    t5 = (Matrix_Copy(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_edx), 0u);
    t6 = in_edx;
    *out_edx = t6;
    return;
}
