/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030c00 */
#define XI_TYPED
#include "CYyOsmTask_CYyOsmTask_return_constant_10030c00.h"

void CYyOsmTask_CYyOsmTask_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a7e0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_CYyOsmTask_return_constant(a0) CYyOsmTask_CYyOsmTask_return_constant((uintptr_t *)(uintptr_t)(a0))
