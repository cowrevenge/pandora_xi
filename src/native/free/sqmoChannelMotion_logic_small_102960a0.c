/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102960a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelMotion_logic_small_102960a0.h"
#include "SqgxVertexShaderRelease_forward_indirect_10284fb0.h"

uint32_t sqmoChannelMotion_logic_small(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x28u));
    t2 = arg_0x4;
    arg_0x4 = t1;
    return SqgxVertexShaderRelease_forward_indirect(XI_CAST(unsigned char *, t1), in_edx, (pnx_sp0_src - 0x0u), arg_0x4);
}
