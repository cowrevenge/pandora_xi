/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101819e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_GetCrossedPosition_101819e0.h"

uint32_t KO_GetCrossedPosition(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    *out_edx = arg2;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1016e7d0u)(arg1, arg2, arg3);
    t2 = in_edx;
    *out_edx = t2;
    return (uint8_t)t1;
    return 0u;
}
