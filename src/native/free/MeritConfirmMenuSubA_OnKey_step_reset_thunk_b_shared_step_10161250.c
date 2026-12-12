/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_10161250.h"

uint32_t MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step(unsigned char *self, uint32_t *sp0, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t arg = arg_0x4;
    uint32_t new_self = xi_ld32(self + (24));

    arg = (arg & 0xFFFFu) << 1;
    arg_0x4 = (uint32_t)(arg);

    return ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8450u)(arg);
    return 0u;
}
