/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_CopyDwords_1004e320.h"

uint32_t GeneratorClone_CopyDwords(unsigned char *self, uint32_t src, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    eax = src;

    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(self + (0), (uint32_t)(edx));

    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(self + (4), (uint32_t)(edx));

    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(self + (8), (uint32_t)(eax));

    *out_edx = edx;
    return eax;
    return eax;
}
