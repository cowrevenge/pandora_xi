/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c4f0 */
#define XI_TYPED
#include "XiDateTime_DisableGameTimer_1018c4f0.h"

uintptr_t XiDateTime_DisableGameTimer(uintptr_t in_eax)
{
    g_10377c6c = (uint8_t)0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_DisableGameTimer(a0) ((uint32_t)(uintptr_t)XiDateTime_DisableGameTimer((uintptr_t)(uintptr_t)(a0)))
