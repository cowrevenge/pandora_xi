/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbe70 */
#define XI_TYPED
#include "call_player_actor_status_is_stub_101cbe70.h"

/* not converted yet: YkMyroom_fn_101cbdf0 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#define YkMyroom_fn_101cbdf0(a0, a1) ((uintptr_t)(uint32_t)(YkMyroom_fn_101cbdf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkMyroom_fn_101cbdf0(uintptr_t, uintptr_t);
#endif
void call_player_actor_status_is_stub(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    YkMyroom_fn_101cbdf0(6u, in_eax);
    return;
}

#undef YkMyroom_fn_101cbdf0

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_player_actor_status_is_stub(a0, a1, a2) call_player_actor_status_is_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
