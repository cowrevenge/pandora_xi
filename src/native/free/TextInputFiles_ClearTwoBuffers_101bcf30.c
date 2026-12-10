/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bcf30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ClearTwoBuffers_101bcf30.h"

void TextInputFiles_ClearTwoBuffers(unsigned char *self, uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;

    xi_st8(self + (5), (uint8_t)(0u));
    xi_st8(self + (10012), (uint8_t)(0u));
    xi_st8(self + (4), (uint8_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    eax = 0u;
    ecx = 0x9c4u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2720u);
    ecx = 0x9c4u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(self + (10008), (uint32_t)(0u));
    xi_st32(self + (20016), (uint32_t)(0u));
    return;
}
