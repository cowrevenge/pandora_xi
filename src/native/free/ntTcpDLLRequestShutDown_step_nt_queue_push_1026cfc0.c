/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026cfc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0.h"

void ntTcpDLLRequestShutDown_step_nt_queue_push(unsigned char *self, uint32_t sp0)
{
    uint32_t r = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
const unsigned char *buf = pnx_sp0 - (20);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xCCCCCCCCu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xCCCCCCCCu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xCCCCCCCCu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xCCCCCCCCu));

    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-20)));
    r = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1026d0eau)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4034u), (uint32_t)(uintptr_t)(buf))));
    if ((int32_t)r >= 0)
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(5u));

        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1026d1d4u)((uint32_t)(uintptr_t)(self + 0x2cu), (uint32_t)(uintptr_t)(buf));
    }

    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x10316dabu)();
}
