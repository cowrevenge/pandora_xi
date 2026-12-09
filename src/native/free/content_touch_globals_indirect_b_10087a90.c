/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "content_touch_globals_indirect_b_10087a90.h"

uint32_t content_touch_globals_indirect_b(uint32_t param, unsigned char *ecx, uint32_t eax, uint32_t edx, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint8_t mask = (XI_GLOBAL(uint32_t, 0x10480980u));
    const uint8_t arg = (uint8_t)param;

    uint32_t result = (eax & 0xFFFFFF00u) | (uint32_t)((mask & arg) != 0 ? 1u : 0u);

    *out_edx = edx;
    *out_ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(ecx) & 0xFFFFFF00u) | (uint32_t)arg);

    return result;
    return 0u;
}
