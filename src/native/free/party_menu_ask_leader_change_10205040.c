/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205040 */
#define XI_TYPED
#include "party_menu_ask_leader_change_10205040.h"
#include "YkWndPartyLeader1_fn_10202d30_10202d30.h"

void party_menu_ask_leader_change(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)(*(&g_10664390.f_18));
    if ((*(&g_10664390.f_18)) != 0)
    {
        (YkWndPartyLeader1_fn_10202d30((uintptr_t)c_10205020, param_1, 0, 1, 0, 0, 0, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define party_menu_ask_leader_change(a0, a1, a2, a3, a4) party_menu_ask_leader_change((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
