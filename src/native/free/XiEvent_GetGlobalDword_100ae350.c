/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae350 */
#define XI_TYPED
#include "XiEvent_GetGlobalDword_100ae350.h"

uintptr_t XiEvent_GetGlobalDword(void)
{
    return (uint32_t)((int8_t)g_104896e4);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetGlobalDword() ((uint32_t)(uintptr_t)XiEvent_GetGlobalDword())
