/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxVertexShaderRelease_forward_indirect_10284fb0.h"

uint32_t SqgxVertexShaderRelease_forward_indirect(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t t1;

    t1 = arg_0x4;
    arg_0x4 = t1;
    return pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t1 + 0x18u)), 0x17u, t1, (uint32_t)(uintptr_t)(self), in_edx, 1u, arg_0x4);
}
