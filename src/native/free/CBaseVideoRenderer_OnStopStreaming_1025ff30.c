/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ff30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_OnStopStreaming_1025ff30.h"

uint32_t CBaseVideoRenderer_OnStopStreaming(unsigned char *self, uint32_t edx_after_call, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329400u));

    uint32_t eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);

    *out_esi = saved_esi;

    eax = eax - xi_ld32(self + (344));
    xi_st32(self + (344), (uint32_t)(eax));

    *out_eax = 0u;
    *out_edx = edx_after_call;

    return 0u;
    return eax;
}
