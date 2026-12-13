/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmFreeMem_prefixed_10028700.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

void YmFreeMem_prefixed(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    t1 = arg_0x4 - 4u;
    arg_0x4 = (uint32_t)(t1);
    Mem_FreeBlockMergeNeighbours((uint32_t)(uintptr_t)(self), in_edx, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_edx); return;
}
