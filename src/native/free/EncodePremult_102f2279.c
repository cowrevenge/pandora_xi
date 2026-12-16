/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f2279.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EncodePremult_102f2279.h"

uint32_t EncodePremult(unsigned char *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t4;

    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = 0x10u;
L_102f227d: ;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d1));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (float)((float)d2));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (float)((float)d3));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(t4));
    if (edx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx + 0x10u;
        edx = edx - 1u;
        goto L_102f227d;
    }
    return 0u;
    return eax;
}
