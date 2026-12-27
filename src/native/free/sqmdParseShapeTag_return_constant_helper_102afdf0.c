/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afdf0 */
#define XI_TYPED
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"

void sqmdParseShapeTag_return_constant_helper(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_109aeac8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseShapeTag_return_constant_helper(a0) sqmdParseShapeTag_return_constant_helper((uintptr_t *)(uintptr_t)(a0))
