/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_Set3Dwords_10052800.h"

uint32_t GeneratorClone_Set3Dwords(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t sp0, uint32_t eax, uint32_t *out_edx)
{
xi_st32(self + (0), (uint32_t)(arg1));


    xi_st32(self + (4), (uint32_t)(arg2));
    xi_st32(self + (8), (uint32_t)(eax));

    *out_edx = arg2;
    return eax;
    return 0u;
}
