/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025090 */
#define XI_TYPED
#include "CYyModelDt_return_false_10025090.h"

void CYyModelDt_return_false(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDt_return_false(a0) CYyModelDt_return_false((uintptr_t *)(uintptr_t)(a0))
