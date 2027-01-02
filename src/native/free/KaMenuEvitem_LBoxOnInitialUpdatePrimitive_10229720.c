/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229720 */
#define XI_TYPED
#include "KaMenuEvitem_LBoxOnInitialUpdatePrimitive_10229720.h"
#include "CTkHelp_SetHelpString_1013a320.h"

void KaMenuEvitem_LBoxOnInitialUpdatePrimitive(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_105781f8;
    if (g_105781f8 != 0)
    {
        ((XI_AT(-64) CTkHelp_SetHelpString(0u, 0u, 2u, &pnx_callee_ecx, out_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_LBoxOnInitialUpdatePrimitive(a0, a1, a2) KaMenuEvitem_LBoxOnInitialUpdatePrimitive((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
