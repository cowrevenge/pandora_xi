/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_GetPos_10027cf0.h"

uint32_t KzObject_GetPos(unsigned char *self, uint32_t *src)
{
    uint32_t v0 = 0u;
    uint32_t v1 = 0u;
    uint32_t v2 = 0u;
v0 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 0u))));
    xi_st32(self + (48), (uint32_t)(v0));

    v1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 4u))));
    xi_st32(self + (52), (uint32_t)(v1));

    v2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 8u))));
    xi_st32(self + (56), (uint32_t)(v2));

    return v2;
    return 0u;
}
