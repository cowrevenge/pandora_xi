/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026cfc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0.h"
#include "perror_fragment_10316dab.h"

void ntTcpDLLRequestShutDown_step_nt_queue_push(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t r = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
const unsigned char *buf = pnx_sp0 - (20);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xCCCCCCCCu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xCCCCCCCCu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xCCCCCCCCu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xCCCCCCCCu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    r = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1026d0eau, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4034u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(buf)))));
    if ((int32_t)r >= 0)
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(5u));

        pnx_esp = pnx_sp0_src - 0x14u;
        pnx_gcall_at(pnx_esp, 0x1026d1d4u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x2cu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(buf)));
    }

    pnx_esp = pnx_sp0_src - 0x14u;
    (perror_fragment(0u), 0u);
}
