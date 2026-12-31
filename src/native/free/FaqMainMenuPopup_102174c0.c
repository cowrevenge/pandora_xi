/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102174c0 */
#define XI_TYPED
#include "FaqMainMenuPopup_102174c0.h"
#include "FaqTopicMenu_open_10216600.h"

uintptr_t FaqMainMenuPopup(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_ecx = (uintptr_t)g_10664530;
    if (g_10664530 == 0)
    {
        return 0;
    }
    return ((XI_AT(0) FaqTopicMenu_open(0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqMainMenuPopup(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) FaqMainMenuPopup((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
