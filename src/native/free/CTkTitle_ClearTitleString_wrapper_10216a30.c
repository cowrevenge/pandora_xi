/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTitle_ClearTitleString_wrapper_10216a30.h"

void CTkTitle_ClearTitleString_wrapper(unsigned char *self, uint32_t *out_ecx)
{
xi_st16(self + (48), (uint16_t)(0xFFFFu));

    uint32_t ecx = (XI_GLOBAL(uint32_t, 0x1057847Cu));
    *out_ecx = ecx;

    if (ecx != 0u)
    {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10150d40u)(2u);
    }
}
