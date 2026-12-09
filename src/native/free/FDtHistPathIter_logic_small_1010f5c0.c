/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistPathIter_logic_small_1010f5c0.h"

void FDtHistPathIter_logic_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;

    xi_st32(self + (0), (uint32_t)(0x10332e94u));
    xi_st32(self + (4), (uint32_t)(arg1 + 0x24u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(self + (0), (uint32_t)(0x10332e98u));
    xi_st32(self + (8), (uint32_t)(t1));
    *out_edx = t1;
    return;
}
