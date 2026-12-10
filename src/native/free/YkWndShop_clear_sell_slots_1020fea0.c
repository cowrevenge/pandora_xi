/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020fea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_clear_sell_slots_1020fea0.h"

void YkWndShop_clear_sell_slots(unsigned char *self, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    eax = 0u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u);
L_1020fea8: ;
    xi_st16(XI_PTRP(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)(self)), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0xffffffffu));
    if ((int32_t)(eax + 1u) < 81)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        goto L_1020fea8;
    }
    eax = eax + 1u;
    edx = edx + 4u;
    *out_edx = edx;
    return;
}
