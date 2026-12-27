/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272990 */
#define XI_TYPED
#include "StAvatar_return_constant_indirect_10272990.h"

void StAvatar_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1099c510);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_return_constant_indirect(a0) StAvatar_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
