/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102960a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelMotion_logic_small_102960a0.h"
#include "SqgxVertexShaderRelease_forward_indirect_10284fb0.h"

void sqmoChannelMotion_logic_small(uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    ;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (40));
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    SqgxVertexShaderRelease_forward_indirect(XI_CAST(unsigned char *, in_edx), t1, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4)))); return;
}
