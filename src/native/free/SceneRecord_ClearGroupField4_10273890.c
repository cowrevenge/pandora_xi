/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneRecord_ClearGroupField4_10273890.h"

void SceneRecord_ClearGroupField4(uint32_t arg1)
{
    if ((int32_t)arg1 >= 0)
    {
        if ((int32_t)arg1 < (int32_t)(XI_GLOBAL(uint32_t, 0x1099b180u)))
        {
            xi_st32(XI_PTR(unsigned char *, arg1 * 0x2cu + (XI_GLOBAL(uint32_t, 0x1099b184u)) + 4u), (uint32_t)(0u));
        }
    }
    return;
}
