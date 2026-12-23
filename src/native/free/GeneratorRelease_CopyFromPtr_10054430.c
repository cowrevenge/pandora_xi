/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10054430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorRelease_CopyFromPtr_10054430.h"

uint32_t GeneratorRelease_CopyFromPtr(uint32_t *dst, uint32_t *src, uint32_t *out_edx)
{
    uint32_t edx = 0u;
    uint32_t eax = 0u;
edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 0u))));
    *(uint32_t *)((char *)(dst) + 0u) = (uint32_t)(edx);
;

    edx = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 4u)));
    *(uint32_t *)((char *)(dst) + 4u) = (uint32_t)(edx);
;

    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 8u))));
    *(uint32_t *)((char *)(dst) + 8u) = (uint32_t)(eax);
;

    *out_edx = edx;
    return eax;
    return eax;
}
