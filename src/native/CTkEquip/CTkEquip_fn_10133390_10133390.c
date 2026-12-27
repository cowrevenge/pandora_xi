/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133390 */
#define XI_TYPED
#include "CTkEquip_fn_10133390_10133390.h"

void CTkEquip_fn_10133390(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_fn_10133390(a0) CTkEquip_fn_10133390((uintptr_t *)(uintptr_t)(a0))
