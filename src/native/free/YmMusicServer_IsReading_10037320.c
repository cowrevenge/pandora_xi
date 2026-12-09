/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicServer_IsReading_10037320.h"

uint32_t YmMusicServer_IsReading()
{
const uint32_t v = (XI_GLOBAL(uint32_t, 0x10463944u));

    XI_GLOBAL(uint32_t, 0x10463909u) = (uint8_t)(1u);
;

    if (v == 0u)
    {
        return 0u;
    }

    const uint32_t other = (XI_GLOBAL(uint32_t, 0x10463940u));
    return (v & 0xFFFFFF00u) | (uint32_t)(v != other);
    return 0u;
}
