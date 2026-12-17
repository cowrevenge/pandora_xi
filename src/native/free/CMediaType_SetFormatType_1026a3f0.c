/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_SetFormatType_1026a3f0.h"

uint32_t CMediaType_SetFormatType(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(XI_PTRP(unsigned char *, self) + (44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(self + (48), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(self + (52), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(self + (56), (uint32_t)(t3));
    *out_edx = t2;
    return t3;
    return 0u;
}
