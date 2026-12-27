/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbe50 */
#define XI_TYPED
#include "player_is_on_chocobo_101cbe50.h"

/* not converted yet: YkMyroom_fn_101cbdf0 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#define YkMyroom_fn_101cbdf0(a0, a1) ((uintptr_t)(uint32_t)(YkMyroom_fn_101cbdf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkMyroom_fn_101cbdf0(uintptr_t, uintptr_t);
#endif
void player_is_on_chocobo(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    YkMyroom_fn_101cbdf0(5u, in_eax);
    return;
}

#undef YkMyroom_fn_101cbdf0

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_is_on_chocobo(a0, a1, a2) player_is_on_chocobo((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
