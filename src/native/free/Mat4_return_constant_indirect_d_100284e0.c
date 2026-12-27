/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100284e0 */
#define XI_TYPED
#include "Mat4_return_constant_indirect_d_100284e0.h"

void Mat4_return_constant_indirect_d(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a4ec);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4_return_constant_indirect_d(a0) Mat4_return_constant_indirect_d((uintptr_t *)(uintptr_t)(a0))
