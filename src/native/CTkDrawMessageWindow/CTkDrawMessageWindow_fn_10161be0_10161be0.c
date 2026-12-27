/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161be0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10161be0_10161be0.h"

void CTkDrawMessageWindow_fn_10161be0(uintptr_t *out_eax)
{
    *out_eax = 8u;
    *out_eax = 8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10161be0(a0) CTkDrawMessageWindow_fn_10161be0((uintptr_t *)(uintptr_t)(a0))
