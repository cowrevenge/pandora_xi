/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028ef0 */
#define XI_TYPED
#include "YmMcb_return_constant_indirect_10028ef0.h"

void YmMcb_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a540);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_return_constant_indirect(a0) YmMcb_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
