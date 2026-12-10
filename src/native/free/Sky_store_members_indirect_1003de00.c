/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003de00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sky_store_members_indirect_1003de00.h"

uint32_t Sky_store_members_indirect(unsigned char *self)
{
uint32_t val = xi_ld32(self + (0));
    val &= 0xFFF801FFu;
    val |= 0x100u; /* or ah, 1 sets bit 8 */
    xi_st32(self + (0), (uint32_t)(val));
    return val;
    return 0u;
}
