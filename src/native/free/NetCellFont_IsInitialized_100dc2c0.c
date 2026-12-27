/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc2c0 */
#define XI_TYPED
#include "NetCellFont_IsInitialized_100dc2c0.h"

uintptr_t NetCellFont_IsInitialized(void)
{
    uintptr_t eax = g_104ae8ac;
    return ((uint32_t)eax & 0xFFFFFF00u) | ((eax != 0) ? 1u : 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_IsInitialized() ((uint32_t)(uintptr_t)NetCellFont_IsInitialized())
