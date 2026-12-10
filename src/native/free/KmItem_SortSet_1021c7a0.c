/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_SortSet_1021c7a0.h"

uint32_t KmItem_SortSet(unsigned char *self, uint32_t arg0, uint32_t arg1)
{
xi_st32(self + (12), (uint32_t)(arg1));
    xi_st32(self + (16), (uint32_t)(arg0));

    return (arg1 & 0xFFFFFF00u) | 1u;
    return 0u;
}
