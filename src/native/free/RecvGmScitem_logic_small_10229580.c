/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGmScitem_logic_small_10229580.h"

uint32_t RecvGmScitem_logic_small(unsigned char *self, uint32_t arg0, uint32_t arg1, uint32_t eax_in, uint32_t edx_in, uint32_t *out_edx)
{
const uint32_t eax = (eax_in & 0xFFFF0000u) | (uint32_t)(uint16_t)arg0;
    const uint32_t edx = (edx_in & 0xFFFF0000u) | (uint32_t)(uint16_t)arg1;

    xi_st16(self + (0), (uint16_t)((uint16_t)eax));
    xi_st16(self + (2), (uint16_t)((uint16_t)edx));

    *out_edx = edx;
    return eax;
    return eax;
}
