/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AmGetLastErrorToHResult_10266ad0.h"

uint32_t AmGetLastErrorToHResult()
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329168u));
    const uint32_t err = ((uint32_t (*)(void))(uintptr_t)target)();

    if (err == 0u)
    {
        return 0x80004005u;
    }

    return (err & 0xFFFFu) | 0x80070000u;
    return 0u;
}
