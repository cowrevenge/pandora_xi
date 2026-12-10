/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10076750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_SetRect30_10076750.h"

uint32_t CMoTask_SetRect30(unsigned char *self, uint32_t param, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax = param;
    uint32_t edx;

    *out_eax = eax;

    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    *out_edx = edx;
    xi_st32(self + (56), (uint32_t)(edx));

    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    *out_edx = edx;
    xi_st32(self + (60), (uint32_t)(edx));

    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    xi_st32(self + (48), (uint32_t)(edx));

    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    *out_eax = eax;
    xi_st32(self + (52), (uint32_t)(eax));

    return eax;
    return eax;
}
