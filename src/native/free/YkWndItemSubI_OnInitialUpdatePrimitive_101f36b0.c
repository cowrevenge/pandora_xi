/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f36b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubI_OnInitialUpdatePrimitive_101f36b0.h"

uint32_t YkWndItemSubI_OnInitialUpdatePrimitive(unsigned char *self, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax = xi_ld32(self + (8));
    *out_eax = eax;
    xi_st8(XI_PTR(unsigned char *, eax) + (132), (uint8_t)(0u));

    uint32_t edx = (XI_GLOBAL(uint32_t, 0x10666E2Cu));
    *out_edx = edx;
    xi_st32(self + (20), (uint32_t)(edx));

    eax = (XI_GLOBAL(uint32_t, 0x1066375Cu));
    *out_eax = eax;
    xi_st32(self + (24), (uint32_t)(eax));

    return eax;
    return eax;
}
