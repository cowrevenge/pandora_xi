/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10087010_10087010.h"

uint32_t CTkInputCtrl_fn_10087010()
{
const uint32_t v = (XI_GLOBAL(uint32_t, 0x104859E4u));
    if (v != 0u)
    {
        return v & 0xFFFFFF00u;
    }

    return ((XI_GLOBAL(uint32_t, 0x10482F43u)) != 0u) ? 1u : 0u;
    return 0u;
}
