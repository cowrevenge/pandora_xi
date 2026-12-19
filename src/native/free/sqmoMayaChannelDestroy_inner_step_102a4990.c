/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelDestroy_inner_step_102a4990.h"
#include "game_in_file_sqStructArray_d_102b39e0.h"

void sqmoMayaChannelDestroy_inner_step(uint32_t arg_0x4)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t arg = arg_0x4 + 0x40u;

    arg_0x4 = (uint32_t)(arg);

    /*
     * This is a tail jump, not a call.  FUN_102b39e0 must see the original
     * stack pointer and the modified argument already in place at [esp+4].
     *
     * cow_cdecl() emulates a call, so it will push a address and the
     * argument.  Start with esp advanced by those 8 bytes so that after the
     * helper's pushes the callee sees esp == (uint32_t)(uintptr_t)(pnx_sp0 + (0)) and [esp+4] == arg.
     */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (8))); return;
    (game_in_file_sqStructArray_d(XI_CAST(uint32_t *, arg), 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
}
