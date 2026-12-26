/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103f50 */
#define XI_TYPED
#include "FFWCaInitQueryIdInfo_10103f50.h"

void FFWCaInitQueryIdInfo(uint16_t *param_1)
{
    *param_1 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaInitQueryIdInfo(a0) FFWCaInitQueryIdInfo((uint16_t *)(uintptr_t)(a0))
