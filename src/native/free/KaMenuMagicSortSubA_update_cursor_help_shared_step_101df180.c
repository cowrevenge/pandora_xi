/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101df180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubA_update_cursor_help_shared_step_101df180.h"

uint32_t KaMenuMagicSortSubA_update_cursor_help_shared_step(unsigned char *self, uint32_t *sp0, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t target_self = xi_ld32(self + (152));

    if (target_self == 0u)
    {
        return 0u;
    }

    /*
     * The original tail-jumps to 0x101c8450 with the current stack still in place.
     * The target is a thiscall function ending in `ret 4`, so it expects one stack
     * argument.  Pass the original caller's stack argument through unchanged.
     */
    return ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8450u)(arg_0x4);
    return 0u;
}
