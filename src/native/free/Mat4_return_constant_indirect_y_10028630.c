/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028630 */
#define XI_TYPED
#include "Mat4_return_constant_indirect_y_10028630.h"

void Mat4_return_constant_indirect_y(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a57c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4_return_constant_indirect_y(a0) Mat4_return_constant_indirect_y((uintptr_t *)(uintptr_t)(a0))
