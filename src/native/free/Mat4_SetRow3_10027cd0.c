/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mat4_SetRow3_10027cd0.h"

uint32_t Mat4_SetRow3(unsigned char *self, uint32_t *src)
{
uint32_t v;

    v = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 0u)));
    xi_st32(self + (48), (uint32_t)(v));

    v = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 4u)));
    xi_st32(self + (52), (uint32_t)(v));

    v = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 8u)));
    xi_st32(self + (56), (uint32_t)(v));

    v = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 12u)));
    xi_st32(self + (60), (uint32_t)(v));

    return v;
    return 0u;
}
