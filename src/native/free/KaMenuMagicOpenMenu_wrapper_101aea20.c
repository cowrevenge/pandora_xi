/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aea20 */
#define XI_TYPED
#include "KaMenuMagicOpenMenu_wrapper_101aea20.h"
#include "KaMenuMagicOpenMenu_1022b220.h"

void KaMenuMagicOpenMenu_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-16) KaMenuMagicOpenMenu(0u, 1u, 256u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u)), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicOpenMenu_wrapper(a0, a1, a2, a3) (XI_SP(a0) KaMenuMagicOpenMenu_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
