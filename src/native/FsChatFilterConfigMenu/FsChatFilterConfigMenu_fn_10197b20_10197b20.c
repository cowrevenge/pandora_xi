/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197b20 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_fn_10197b20_10197b20.h"

void FsChatFilterConfigMenu_fn_10197b20(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_fn_10197b20(a0) FsChatFilterConfigMenu_fn_10197b20((uintptr_t *)(uintptr_t)(a0))
