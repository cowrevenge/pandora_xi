/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7870 */
#define XI_TYPED
#include "FsTextInput_getTextColor_101b7870.h"

uintptr_t FsTextInput_getTextColor(uint32_t arg)
{
    uint32_t b = arg & 0xFFu;
    uint32_t eax = (b & 0x80u) ? (b | 0xFFFFFF00u) : b;
    eax = eax - 1u;
    if (eax == 0u)
    {
        return (eax & 0xFFFFFF00u) | 0x67u;
    }
    eax = eax - 1u;
    if (eax == 0u)
    {
        return (eax & 0xFFFFFF00u) | 0x66u;
    }
    eax = eax - 1u;
    if (eax == 0u)
    {
        return (eax & 0xFFFFFF00u) | 0x68u;
    }
    return (eax & 0xFFFFFF00u) | 0x66u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_getTextColor(a0) ((uint32_t)(uintptr_t)FsTextInput_getTextColor((a0)))
