/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

void sqshQuadMeshCalcVertexIndices_logic_small_c(unsigned char *self)
{
uint32_t idx = (uint32_t)(int32_t)(int8_t)xi_ld8(self + (4));
    uint32_t addr = 0x103c7b60u + (uint32_t)(idx * 4u);

    *(uint8_t *)((char *)(self) + 4u) = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, addr) + (0)));
;
}
