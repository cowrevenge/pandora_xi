/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ab40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_can_dig_wrapper_a_1009ab40.h"
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "XiAtelBuff_call_helper_for_SetStatusMotion_shared_step_1009ab60.h"

void XiAtelBuff_can_dig_wrapper_a(unsigned char *self, uint32_t arg0, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
(void)self;

    *out_eax = (XiAtelBuff_XiAtelBuff_can_dig((*out_ecx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);

    if ((uint8_t)(*out_eax) == 1u)
    {
        const uint32_t adjusted_self = (*out_ecx) + 0x250u;
        *out_eax = (XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(XI_CAST(unsigned char *, adjusted_self), arg0, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
    }
}
