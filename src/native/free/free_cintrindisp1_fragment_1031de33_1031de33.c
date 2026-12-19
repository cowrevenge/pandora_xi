/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031de33.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cintrindisp1_fragment_1031de33_1031de33.h"

void free_cintrindisp1_fragment_1031de33(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx)
{
xi_st8(XI_PTR(unsigned char *, in_ebp) + (-712), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-712)) & 0xfeu));
    pnx_gcall(0x1031de3au, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
}
