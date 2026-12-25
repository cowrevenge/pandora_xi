/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_gcPreferenceReadSend_stub_101ad270.h"
#include "gcPreferenceReadSend_100f87a0.h"

uint32_t call_gcPreferenceReadSend_stub(unsigned char *arg, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = (uint32_t)(uintptr_t)(gcPreferenceReadSend((uint32_t)(uintptr_t)(arg), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx));
    return (*out_eax);
    return 0u;
}
