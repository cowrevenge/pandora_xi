/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sky_DrawDome_inner_step_1003e2a0.h"

void Sky_DrawDome_inner_step(unsigned char *self, uint32_t *src)
{
uint8_t b0 = (*(uint8_t *)((char *)(src) + 0u));
    xi_st8(self + (2), (uint8_t)(b0));

    uint8_t b1 = (*(uint8_t *)((char *)(src) + 1u));
    xi_st8(self + (1), (uint8_t)(b1));

    uint8_t b2 = (*(uint8_t *)((char *)(src) + 2u));
    xi_st8(self + (0), (uint8_t)(b2));

    uint8_t b3 = (*(uint8_t *)((char *)(src) + 3u));
    xi_st8(self + (3), (uint8_t)(b3));
}
