/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_InitMediaType_1026a510.h"

void CMediaType_InitMediaType(unsigned char *self, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
for (uint32_t i = 0u; i < 0x12u; ++i)
    {
        xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + i * 4u), (uint32_t)(0u));
    }

    xi_st32(self + (40), (uint32_t)(1u));
    xi_st32(self + (32), (uint32_t)(1u));

    *out_eax = 1u;
    *out_ecx = 0u;
    *out_edx = (uint32_t)(uintptr_t)(self);
}
