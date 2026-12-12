/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c1620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetSingleton_wrapper_a_inner_step_100c1620.h"

void XiEvent_GetSingleton_wrapper_a_inner_step(unsigned char *self, uint32_t sp0, uint32_t arg_0x4)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *arg_addr = pnx_sp0 + (4);
    const uint32_t arg = (uint32_t)(int32_t)(int16_t)arg_0x4;

    arg_0x4 = (uint32_t)(arg);

    ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8450u)(arg);
}
