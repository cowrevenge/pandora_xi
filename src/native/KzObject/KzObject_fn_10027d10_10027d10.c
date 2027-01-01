/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_10027d10_10027d10.h"
#include "Matrix_Copy_100279f0.h"

uint32_t KzObject_fn_10027d10(struct KzObject *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d1;
    double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t edx;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    eax = arg1 + 0x20u;
    edx = 0u;
L_10027d2b: ;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x10u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x20u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
    xi_stf32(XI_PTR(unsigned char *, edx * 4u + pnx_sp0_src - 0x40u), (float)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x10u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x20u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu))));
    xi_stf32(XI_PTR(unsigned char *, edx * 4u + pnx_sp0_src - 0x30u), (float)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x20u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x10u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))));
    xi_stf32(XI_PTR(unsigned char *, eax + pnx_sp0_src - arg1 - 0x40u), (float)((float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x20u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x10u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x10u))));
    xi_stf32(XI_PTR(unsigned char *, eax + pnx_sp0_src - arg1 - 0x30u), (float)((float)d4));
    if ((int32_t)(edx + 1u) < 4)
    {
        eax = eax + 4u;
        edx = edx + 1u;
        goto L_10027d2b;
    }
    edx = edx + 1u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = edx;
    t5 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}
