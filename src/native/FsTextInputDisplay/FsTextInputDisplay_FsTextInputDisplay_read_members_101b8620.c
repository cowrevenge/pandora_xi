/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8620 */
#define XI_TYPED
#include "FsTextInputDisplay_FsTextInputDisplay_read_members_101b8620.h"

uint32_t FsTextInputDisplay_FsTextInputDisplay_read_members(struct o_101b8620_0 *self)
{
    uintptr_t val = 0u;
    val = self->f_2c;
    uintptr_t sval = (int32_t)val;
    uint32_t result = (uint32_t)val & 0xFFFFFF00u;
    if ((sval == 6) || (((uint32_t)sval > 11) && ((uint32_t)sval <= 13)))
    {
        result |= 1u;
    }
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_FsTextInputDisplay_read_members(a0) FsTextInputDisplay_FsTextInputDisplay_read_members((struct o_101b8620_0 *)(uintptr_t)(a0))
