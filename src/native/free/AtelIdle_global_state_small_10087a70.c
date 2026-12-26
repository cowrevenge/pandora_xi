/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_global_state_small_10087a70.h"
#include "content_touch_globals_indirect_10087a50.h"

uint32_t AtelIdle_global_state_small(uint32_t eax, uint32_t edx_after_call, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = eax;
    content_touch_globals_indirect(&pnx_callee_eax);

    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10480980u));

    const uint8_t al = (uint8_t)pnx_callee_eax;
    uint32_t result = (pnx_callee_eax & 0xFFFFFF00u) | (al != 0u ? 0xFFu : 0u);
    result &= ecx;

    *out_eax = result;
    *out_edx = edx_after_call;
    return result;
    return 0u;
}
