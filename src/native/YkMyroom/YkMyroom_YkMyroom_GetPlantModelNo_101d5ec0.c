/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_GetPlantModelNo_101d5ec0.h"

uint32_t YkMyroom_YkMyroom_GetPlantModelNo(struct YkMyroom *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t edx;

    if ((int32_t)arg1 >= 0)
    {
        edx = arg1;
    }
    else
    {
        edx = 0u;
    }
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) + xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) + 0x34u)) + 0x34u));
}
