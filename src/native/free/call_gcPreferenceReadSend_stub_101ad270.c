/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_gcPreferenceReadSend_stub_101ad270.h"
#include "gcPreferenceReadSend_100f87a0.h"

uint32_t call_gcPreferenceReadSend_stub(unsigned char *arg, uint32_t in_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
gcPreferenceReadSend((uint32_t)(uintptr_t)(arg), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return in_eax;
    return 0u;
}
