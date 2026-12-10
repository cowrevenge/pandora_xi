/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuLv_OnZoneChange_1020b980.h"

uint32_t YkWndSearchMenuLv_OnZoneChange(unsigned char *self, uint32_t eax0, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
if (arg1 != 0u)
    {
        *out_edx = in_edx;
        return (eax0 & 0xFFFFFF00u) | (arg1 & 0xFFu);
    }

    if (arg2 != 0u)
    {
        xi_st8(self + (21), (uint8_t)(1u));
    }

    *out_edx = in_edx;
    return (eax0 & 0xFFFFFF00u) | (arg2 & 0xFFu);
    return 0u;
}
