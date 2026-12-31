/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141630 */
#define XI_TYPED
#include "call_KaMenuMagicOpenMenu_stub_10141630.h"
#include "KaMenuMagicOpenMenu_1022b220.h"

void call_KaMenuMagicOpenMenu_stub(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-16) KaMenuMagicOpenMenu(0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_KaMenuMagicOpenMenu_stub(a0, a1, a2, a3) (XI_SP(a1) call_KaMenuMagicOpenMenu_stub((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
