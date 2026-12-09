/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101086c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_InitBlock_101086c0.h"

void NetCellFont_InitBlock(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;

    xi_st32(self + (12), arg1);
    xi_st32(self + (16), self + 0x14u);
    xi_st32(self + (20), 0u);
    xi_st16(self + (24), 0u);
    xi_st16(self + (26), (uint16_t)(arg2 - 0x14u));
    xi_st16(self + (30), 0u);
    xi_st16(self + (28), 0u);
    xi_st32(self + (4), 0u);
    xi_st32(self + (0), 0u);
    t1 = xi_ld16(self + (26));
    xi_st16(self + (8), (uint16_t)t1);
    xi_st16(self + (10), (uint16_t)arg2);
    *out_edx = t1;
    return;
}
