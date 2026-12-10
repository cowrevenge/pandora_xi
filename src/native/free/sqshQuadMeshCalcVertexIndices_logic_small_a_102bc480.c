/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_a_102bc480.h"

void sqshQuadMeshCalcVertexIndices_logic_small_a(uint32_t *p)
{
    uint32_t idx = 0u;
    uint32_t base = 0u;
idx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(int32_t)(int8_t)(*(uint8_t *)((char *)(p) + 4u))));
    base = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(p) + 0u))));
    const uint32_t dl = xi_ld8(XI_PTR(unsigned char *, base + idx + 0x20u));
    const uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, base + idx * 4u + 0x10u));

    *(uint32_t *)((char *)(p) + 0u) = (uint32_t)(ecx);
;
    *(uint8_t *)((char *)(p) + 4u) = (uint8_t)(dl);
;
}
