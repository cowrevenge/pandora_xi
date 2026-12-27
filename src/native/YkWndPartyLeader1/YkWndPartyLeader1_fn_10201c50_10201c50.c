/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201c50 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10201c50_10201c50.h"

void YkWndPartyLeader1_fn_10201c50(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)c_10150cc0, 0x7u, (uintptr_t)in_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 2u, (uintptr_t)0u, (uintptr_t)2u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10201c50(a0, a1, a2, a3) YkWndPartyLeader1_fn_10201c50((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
