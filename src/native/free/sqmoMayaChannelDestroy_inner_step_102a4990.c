/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelDestroy_inner_step_102a4990.h"

void sqmoMayaChannelDestroy_inner_step(uint32_t sp0, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t arg = arg_0x4 + 0x40u;

    arg_0x4 = (uint32_t)(arg);

    /*
     * This is a tail jump, not a call.  FUN_102b39e0 must see the original
     * stack pointer and the modified argument already in place at [esp+4].
     *
     * cow_cdecl() emulates a call, so it will push a return;
    ((uint32_t (*)(uint32_t))(uintptr_t)0x102b39e0u)(arg);
    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor comment) */

}
