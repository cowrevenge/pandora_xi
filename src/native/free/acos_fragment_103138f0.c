/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103138f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "acos_fragment_103138f0.h"

uint32_t acos_fragment(uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t *out_edx)
{
*out_edx = 0x103CFFE0u;
    return pnx_gcall(0x1031ddebu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(p1), (uint32_t)(uintptr_t)(p2), (uint32_t)(uintptr_t)(p3), (uint32_t)(uintptr_t)(p4));
    return 0u;
}
