/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f4af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_list_row_reset_colors_101f4af0.h"

void item_list_row_reset_colors(unsigned char *self, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t esi;

    edx = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
L_101f4afa: ;
    xi_st8(XI_PTRP(unsigned char *, edx + (uint32_t)(uintptr_t)(self)), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x80808080u));
    if ((int32_t)(edx + 1u) < 8)
    {
        edx = edx + 1u;
        esi = esi + 4u;
        goto L_101f4afa;
    }
    edx = edx + 1u;
    xi_st32(self + (72), (uint32_t)(0u));
    xi_st32(self + (76), (uint32_t)(0u));
    xi_st8(self + (80), (uint8_t)(0u));
    *out_edx = edx;
    return;
}
