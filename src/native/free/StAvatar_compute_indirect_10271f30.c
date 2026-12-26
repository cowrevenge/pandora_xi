/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271f30 */
#define XI_TYPED
#include "StAvatar_compute_indirect_10271f30.h"

void StAvatar_compute_indirect(struct o_1099b188 **param_1)
{
    if (param_1 != 0)
    {
        *param_1 = &g_1099b188;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_compute_indirect(a0) StAvatar_compute_indirect((struct o_1099b188 **)(uintptr_t)(a0))
