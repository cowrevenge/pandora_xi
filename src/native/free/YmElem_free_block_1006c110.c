/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_free_block_1006c110.h"

void YmElem_free_block(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    t1 = arg_0x4 - 0xcu;
    arg_0x4 = (uint32_t)(t1);
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10028700u)(t1, (uint32_t)(uintptr_t)(self), in_edx); return;
    return;
}
