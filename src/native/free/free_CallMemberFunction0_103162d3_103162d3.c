/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103162d3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CallMemberFunction0_103162d3_103162d3.h"

void free_CallMemberFunction0_103162d3(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t arg_0x8)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    ;

    t1 = arg_0x8;
    t2 = arg_0x0;
    arg_0x8 = (uint32_t)(t2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
}
