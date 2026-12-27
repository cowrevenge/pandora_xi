/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100298a0 */
#define XI_TYPED
#include "KzObject_fn_100298a0_100298a0.h"

void KzObject_fn_100298a0(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a6c4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_100298a0(a0) KzObject_fn_100298a0((uintptr_t *)(uintptr_t)(a0))
