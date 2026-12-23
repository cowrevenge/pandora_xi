/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmFreeMem_prefixed_10028700.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

void YmFreeMem_prefixed(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    t1 = arg_0x4 - 4u;
    arg_0x4 = (uint32_t)(t1);
    Mem_FreeBlockMergeNeighbours((uint32_t)(uintptr_t)(self), pnx_esp, arg_0x4, &pnx_callee_edx); return;
}
