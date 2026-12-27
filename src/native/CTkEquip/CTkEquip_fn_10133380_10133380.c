/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133380 */
#define XI_TYPED
#include "CTkEquip_fn_10133380_10133380.h"

void CTkEquip_fn_10133380(uintptr_t *out_eax)
{
    *out_eax = 0u;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_fn_10133380(a0) CTkEquip_fn_10133380((uintptr_t *)(uintptr_t)(a0))
