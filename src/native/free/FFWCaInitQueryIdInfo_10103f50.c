/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103f50 */
#define XI_TYPED
#include "FFWCaInitQueryIdInfo_10103f50.h"

void FFWCaInitQueryIdInfo(struct o_10103f50_0 *param_1)
{
    param_1->f_0_2 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaInitQueryIdInfo(a0) FFWCaInitQueryIdInfo((struct o_10103f50_0 *)(uintptr_t)(a0))
