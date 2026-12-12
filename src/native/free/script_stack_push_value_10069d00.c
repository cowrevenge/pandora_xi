/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_stack_push_value_10069d00.h"

void script_stack_push_value(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100683f0u)(arg1);
    t1 = xi_ld32(self + (512)) + 1u;
    xi_st32(self + (512), (uint32_t)(t1));
    return;
}
