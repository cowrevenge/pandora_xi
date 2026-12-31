/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelDestroy_inner_step_102a4990.h"
#include "game_in_file_sqStructArray_d_102b39e0.h"

void sqmoMayaChannelDestroy_inner_step(uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t arg = arg_0x4 + 0x40u;

    arg_0x4 = (uint32_t)(arg);

    /*
     * This is a tail jump, not a call.  FUN_102b39e0 must see the original
     * stack pointer and the modified argument already in place at [esp+4].
     *
     * cow_cdecl() emulates a call, so it will push a address and the
     * argument.  Start with esp advanced by those 8 bytes so that after the
     * helper's pushes the callee sees esp == (uint32_t)(pnx_sp0_src + (uint32_t)(0)) and [esp+4] == arg.
     */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x8u); return;
    (game_in_file_sqStructArray_d((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, arg)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)((pnx_esp - 0x8u)), &pnx_callee_ecx, &pnx_callee_edx), 0u);
}
