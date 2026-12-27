/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e7590 */
#define XI_TYPED
#include "YkWndConquestMain_fn_101e7590_101e7590.h"

void YkWndConquestMain_fn_101e7590(uintptr_t *out_eax)
{
    *out_eax = 0x10;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_fn_101e7590(a0) YkWndConquestMain_fn_101e7590((uintptr_t *)(uintptr_t)(a0))
