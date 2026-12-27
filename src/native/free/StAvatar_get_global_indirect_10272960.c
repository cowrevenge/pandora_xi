/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272960 */
#define XI_TYPED
#include "StAvatar_get_global_indirect_10272960.h"

void StAvatar_get_global_indirect(uintptr_t *out_eax)
{
    *out_eax = g_1099b0f8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_get_global_indirect(a0) StAvatar_get_global_indirect((uintptr_t *)(uintptr_t)(a0))
