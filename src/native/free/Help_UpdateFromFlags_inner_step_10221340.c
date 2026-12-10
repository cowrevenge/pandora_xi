/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Help_UpdateFromFlags_inner_step_10221340.h"

uint32_t Help_UpdateFromFlags_inner_step(unsigned char *self, uint32_t *sp0, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t v = xi_ld32(self + (104)) & arg_0x4;
    return v ? 1u : 0u;
    return 0u;
}
