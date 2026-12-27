/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028a30 */
#define XI_TYPED
#include "YmMcb_YmMcb_return_constant_10028a30.h"

void YmMcb_YmMcb_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a588);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_YmMcb_return_constant(a0) YmMcb_YmMcb_return_constant((uintptr_t *)(uintptr_t)(a0))
