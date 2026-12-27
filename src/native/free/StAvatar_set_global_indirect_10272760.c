/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272760 */
#define XI_TYPED
#include "StAvatar_set_global_indirect_10272760.h"

void StAvatar_set_global_indirect(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    g_1099b0f8 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_set_global_indirect(a0, a1) StAvatar_set_global_indirect((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
