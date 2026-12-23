/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_free_block_1006c110.h"
#include "YmFreeMem_prefixed_10028700.h"

void YmElem_free_block(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    t1 = arg_0x4 - 0xcu;
    arg_0x4 = (uint32_t)(t1);
    YmFreeMem_prefixed(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), pnx_esp, arg_0x4); return;
    return;
}
