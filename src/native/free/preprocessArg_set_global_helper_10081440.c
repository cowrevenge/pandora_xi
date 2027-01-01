/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081440 */
#define XI_TYPED
#include "preprocessArg_set_global_helper_10081440.h"

uint32_t preprocessArg_set_global_helper(uint32_t param, uintptr_t in_eax)
{
    g_1047d498 = (uint8_t)((uint8_t)param);
    return ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)param);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define preprocessArg_set_global_helper(a0, a1) preprocessArg_set_global_helper((a0), (uintptr_t)(uintptr_t)(a1))
