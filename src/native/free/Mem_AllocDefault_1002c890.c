/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mem_AllocDefault_1002c890.h"

uint32_t Mem_AllocDefault(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10028fd0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 4u);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
