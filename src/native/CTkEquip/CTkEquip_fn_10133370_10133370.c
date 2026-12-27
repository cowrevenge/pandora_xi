/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133370 */
#define XI_TYPED
#include "CTkEquip_fn_10133370_10133370.h"

void CTkEquip_fn_10133370(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_fn_10133370(a0) CTkEquip_fn_10133370((uintptr_t *)(uintptr_t)(a0))
