/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_SetType_1026a320.h"

uint32_t CMediaType_SetType(unsigned char *self, uint32_t *src, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t eax;

    edx = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 0u)));
    xi_st32(self + (0), (uint32_t)(edx));

    edx = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 4u)));
    xi_st32(self + (4), (uint32_t)(edx));

    edx = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 8u)));
    xi_st32(self + (8), (uint32_t)(edx));

    eax = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 12u)));
    xi_st32(self + (12), (uint32_t)(eax));

    *out_edx = edx;
    *out_eax = eax;
    return eax;
    return eax;
}
