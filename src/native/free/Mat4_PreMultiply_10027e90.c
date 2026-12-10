/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mat4_PreMultiply_10027e90.h"
#include "Matrix_Copy_100279f0.h"

void Mat4_PreMultiply(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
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
    uint32_t esi;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
    esi = 0u;
L_10027eab: ;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-32))));
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-32))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20))));
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-32))));
    xi_stf32(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - (uint32_t)(uintptr_t)(self) - 0x40u), (uint32_t)((float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (60)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-32))));
    xi_stf32(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - (uint32_t)(uintptr_t)(self) - 0x30u), (uint32_t)((float)d4));
    if ((int32_t)(esi + 1u) < 4)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_10027eab;
    }
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-76)));
    (Matrix_Copy((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), &pnx_callee_edx), 0u);
    t5 = in_edx;
    *out_edx = t5;
    return;
}
