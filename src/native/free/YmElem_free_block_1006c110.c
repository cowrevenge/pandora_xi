/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_free_block_1006c110.h"
#include "YmFreeMem_prefixed_10028700.h"

void YmElem_free_block(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    t1 = arg_0x4 - 0xcu;
    arg_0x4 = (uint32_t)(t1);
    YmFreeMem_prefixed(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4)))); return;
    return;
}
