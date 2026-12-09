/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

void sqshQuadMeshCalcVertexIndices_logic_small_e(uint32_t *p)
{
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(int32_t)(int8_t)(*(uint8_t *)((char *)(p) + 4u))));
    uint32_t src = ecx * 4u + 0x103c7b80u;
    uint8_t dl = xi_ld8(XI_PTR(unsigned char *, src) + (0));

    *(uint8_t *)((char *)(p) + 4u) = (uint8_t)(dl);
;
}
