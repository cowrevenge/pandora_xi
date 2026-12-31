/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10146960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_ctor_10146960.h"

uint32_t KaHelpMes_ctor(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
xi_st16(self + (0), (uint16_t)((uint16_t)arg1));
    xi_st16(self + (2), (uint16_t)((uint16_t)arg2));
    xi_st16(self + (4), (uint16_t)((uint16_t)arg3));
    xi_st16(self + (6), (uint16_t)((uint16_t)arg4));
    return (uint32_t)((in_eax & 0xffff0000u) | (uint16_t)arg3);
}
