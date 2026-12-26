/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afdf0 */
#define XI_TYPED
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"

void sqmdParseShapeTag_return_constant_helper(struct o_109aeac8 **out_eax)
{
    *out_eax = &g_109aeac8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseShapeTag_return_constant_helper(a0) sqmdParseShapeTag_return_constant_helper((struct o_109aeac8 **)(uintptr_t)(a0))
