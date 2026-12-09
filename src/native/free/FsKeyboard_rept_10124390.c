/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboard_rept_10124390.h"

uint32_t FsKeyboard_rept(uint32_t param)
{
const uint8_t al = (uint8_t)param;
    if (al >= 0xA0u && al <= 0xDFu)
    {
        return 1u;
    }
    return 0u;
    return 0u;
}
