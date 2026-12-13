/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b8620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_FsTextInputDisplay_read_members_101b8620.h"

uint32_t FsTextInputDisplay_FsTextInputDisplay_read_members(struct FsTextInputDisplay *self)
{
    uint32_t val = 0u;
val = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0x2c)));
    const int32_t sval = (int32_t)val;

    uint32_t result = val & 0xFFFFFF00u;

    if (sval == 6 || (sval > 11 && sval <= 13))
    {
        result |= 1u;
    }

    return result;
    return 0u;
}
