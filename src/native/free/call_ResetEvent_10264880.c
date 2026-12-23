/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_ResetEvent_10264880.h"
#include "CBaseOutputPin_DeliverEndFlush_102632d0.h"

uint32_t call_ResetEvent(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t result = 0u;
const uint32_t handle = xi_ld32(self + (208));
    const uint32_t reset_event = (XI_GLOBAL(uint32_t, 0x103291fcu));

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(reset_event), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(handle));

    result = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(CBaseOutputPin_DeliverEndFlush(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), &pnx_callee_eax)));
    *out_edx = (*out_edx);
    return result;
    return 0u;
}
