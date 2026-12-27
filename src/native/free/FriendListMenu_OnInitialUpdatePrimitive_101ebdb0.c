/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebdb0 */
#define XI_TYPED
#include "FriendListMenu_OnInitialUpdatePrimitive_101ebdb0.h"
#include "send_0x119_emote_list_wrapper_10099700.h"

void FriendListMenu_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (send_0x119_emote_list_wrapper(270685360u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FriendListMenu_OnInitialUpdatePrimitive(a0, a1, a2) FriendListMenu_OnInitialUpdatePrimitive((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
