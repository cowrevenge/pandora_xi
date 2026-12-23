/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102960a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelMotion_logic_small_102960a0.h"
#include "SqgxVertexShaderRelease_forward_indirect_10284fb0.h"

void sqmoChannelMotion_logic_small(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    ;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (40));
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    SqgxVertexShaderRelease_forward_indirect(XI_CAST(unsigned char *, in_edx), t1, pnx_esp, arg_0x4); return;
}
