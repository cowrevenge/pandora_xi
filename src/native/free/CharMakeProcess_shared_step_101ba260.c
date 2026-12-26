/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CharMakeProcess_shared_step_101ba260.h"
#include "vulgar_call_helper_indirect_101ba560.h"

uint32_t CharMakeProcess_shared_step(uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10662DB8u));

    if (ecx == 0u)
    {
        return 0xFFFFFFFFu;
    }

    *out_ecx = ecx;
    return (vulgar_call_helper_indirect((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    return 0u;
}
