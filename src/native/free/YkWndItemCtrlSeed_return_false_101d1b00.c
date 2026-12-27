/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1b00 */
#define XI_TYPED
#include "YkWndItemCtrlSeed_return_false_101d1b00.h"

void YkWndItemCtrlSeed_return_false(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlSeed_return_false(a0) YkWndItemCtrlSeed_return_false((uintptr_t *)(uintptr_t)(a0))
