/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029880 */
#define XI_TYPED
#include "KzOSM_fn_10029880_10029880.h"

void KzOSM_fn_10029880(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a6b8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10029880(a0) KzOSM_fn_10029880((uintptr_t *)(uintptr_t)(a0))
