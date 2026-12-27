/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbe70 */
#define XI_TYPED
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"

void call_player_actor_status_is_stub(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    YkMyroom_fn_101cbdf0(6u, in_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_player_actor_status_is_stub(a0, a1, a2) call_player_actor_status_is_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
