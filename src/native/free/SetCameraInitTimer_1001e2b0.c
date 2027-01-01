/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e2b0 */
#define XI_TYPED
#include "SetCameraInitTimer_1001e2b0.h"

uintptr_t SetCameraInitTimer(uintptr_t in_eax)
{
    g_10456d80 = 0x3cu;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetCameraInitTimer(a0) ((uint32_t)(uintptr_t)SetCameraInitTimer((uintptr_t)(uintptr_t)(a0)))
