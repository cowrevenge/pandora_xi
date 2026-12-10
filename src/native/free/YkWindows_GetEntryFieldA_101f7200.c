/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetEntryFieldA_101f7200.h"

uint32_t YkWindows_GetEntryFieldA(uint32_t param)
{
if ((XI_GLOBAL(uint32_t, 0x106637a8u)) == 0u)
    {
        return 0u;
    }

    return xi_ld32(XI_PTR(unsigned char *, 0x106637acu + (uint32_t)(param << 4)));
    return 0u;
}
