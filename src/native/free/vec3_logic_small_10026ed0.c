/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10026ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vec3_logic_small_10026ed0.h"

uint32_t vec3_logic_small(uint32_t dest, uint32_t *src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t edx = 0u;
    uint32_t eax = 0u;
edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 0u))));
    xi_st32(XI_PTR(unsigned char *, dest) + (0), (uint32_t)(edx));

    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 4u))));
    xi_st32(XI_PTR(unsigned char *, dest) + (4), (uint32_t)(eax));

    *out_eax = eax;
    *out_ecx = dest;
    *out_edx = edx;

    return eax;
    return eax;
}
