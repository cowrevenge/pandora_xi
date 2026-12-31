/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_set_event_npc_mode_10087d80.h"

void XiActor_set_event_npc_mode(unsigned char *self, uint32_t arg1)
{
uint32_t t1;

    t1 = ((arg1 & 3u) << 0x14u ^ (xi_ld32(self + (300)) & 0xffcfffffu)) | 0x80000u;
    xi_st32(self + (300), (uint32_t)(t1));
    return;
}
