/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordEntry_read_members_indirect_101bc7a0.h"

uint32_t FsWordEntry_read_members_indirect(unsigned char *self, uint32_t eax)
{
uint32_t val = xi_ld32(self + (4));
    /* setne al: sets al to 1 if ZF=0 (val != 0), else 0. Upper bits of eax remain from the load. */
    return (val & 0xFFFFFF00u) | (uint8_t)((val != 0) ? 1u : 0u);
    return 0u;
}
