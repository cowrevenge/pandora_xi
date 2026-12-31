/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae9b0 */
#define XI_TYPED
#include "KaMenuAbilitySel_open_wrapper_101ae9b0.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"

void KaMenuAbilitySel_open_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    (XI_AT(-16) menu_abisortw_fn_10222b90(1u, 0u, 1u, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_eax, out_edx));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_open_wrapper(a0, a1, a2, a3) (XI_SP(a0) KaMenuAbilitySel_open_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
