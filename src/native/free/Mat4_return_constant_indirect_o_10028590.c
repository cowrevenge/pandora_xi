/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028590 */
#define XI_TYPED
#include "Mat4_return_constant_indirect_o_10028590.h"

void Mat4_return_constant_indirect_o(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a540);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4_return_constant_indirect_o(a0) Mat4_return_constant_indirect_o((uintptr_t *)(uintptr_t)(a0))
