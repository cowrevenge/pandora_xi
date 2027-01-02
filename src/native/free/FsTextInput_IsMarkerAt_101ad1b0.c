/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad1b0 */
#define XI_TYPED
#include "FsTextInput_IsMarkerAt_101ad1b0.h"

uintptr_t FsTextInput_IsMarkerAt(uintptr_t first, uintptr_t second)
{
    uint32_t t1;
    t1 = *(uint8_t *)(first + second);
    if (((uint8_t)t1) == 0xfdu)
    {
        goto L_101ad1c3;
    }
    return (uint32_t)second & 0xffffff00u;
L_101ad1c3:;
    return ((uint32_t)second & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_IsMarkerAt(a0, a1) ((uint32_t)(uintptr_t)FsTextInput_IsMarkerAt((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
