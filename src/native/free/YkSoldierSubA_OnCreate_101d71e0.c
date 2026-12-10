/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d71e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkSoldierSubA_OnCreate_101d71e0.h"

uint32_t YkSoldierSubA_OnCreate(unsigned char *self, uint32_t value)
{
if ((int32_t)value < 0)
    {
        return value;
    }

    if ((int32_t)value >= 2)
    {
        return value;
    }

    xi_st16(self + (20), (uint16_t)((uint16_t)value));
    return value;
    return 0u;
}
