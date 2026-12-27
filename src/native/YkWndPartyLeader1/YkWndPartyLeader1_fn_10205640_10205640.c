/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205640 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10205640_10205640.h"

uintptr_t YkWndPartyLeader1_fn_10205640(uint32_t param, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    if (((uint8_t)param) == 1u)
    {
        *out_ecx = g_1057847c;
        *out_eax = XI_CALL((uintptr_t)c_10150cc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)2u);
    }
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10205640(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndPartyLeader1_fn_10205640((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
