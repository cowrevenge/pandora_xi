/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101630b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkEnd_inner_step_101630b0.h"

void TkEnd_inner_step(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x101632a0u)();
    return;
}
