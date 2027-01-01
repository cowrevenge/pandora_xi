/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f36b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubI_OnInitialUpdatePrimitive_101f36b0.h"

uint32_t YkWndItemSubI_OnInitialUpdatePrimitive(unsigned char *self, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;

    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x84u), (uint8_t)(0u));
    t1 = (XI_GLOBAL(uint32_t, 0x10666e2cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t1));
    t2 = (XI_GLOBAL(uint32_t, 0x1066375cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t2));
    *out_edx = t1;
    return t2;
}
