/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnYesNo_OnInitialUpdatePrimitive_10164a60.h"

void CIwHnYesNo_OnInitialUpdatePrimitive(unsigned char *self, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    if ((int32_t)xi_ld32(self + (44)) < 0)
    {
        xi_st32(self + (44), (uint32_t)(0u));
    }
    xi_st8(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (8))) + (93), (uint8_t)(0u));
    t1 = xi_ld32(self + (44));
    xi_st32(self + (48), (uint32_t)(t1));
    xi_st8(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (8))) + (133), (uint8_t)(0u));
    t2 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t2) + (134), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (8))) + (132), (uint8_t)(0u));
    *out_edx = t2;
    return;
}
