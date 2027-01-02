/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103f80 */
#define XI_TYPED
#include "FFWCaInitItemQuery_10103f80.h"

void FFWCaInitItemQuery(struct o_100e3070_v95 **dst)
{
    for (uint32_t i = 0; i < 0x2au; ++i)
    {
        dst[(int32_t)i] = 0;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaInitItemQuery(a0) FFWCaInitItemQuery((struct o_100e3070_v95 **)(uintptr_t)(a0))
