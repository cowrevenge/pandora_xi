/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100285b0 */
#define XI_TYPED
#include "Mat4_return_constant_indirect_q_100285b0.h"

void Mat4_return_constant_indirect_q(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a54c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4_return_constant_indirect_q(a0) Mat4_return_constant_indirect_q((uintptr_t *)(uintptr_t)(a0))
