/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229720 */
#define XI_TYPED
#include "KaMenuEvitem_LBoxOnInitialUpdatePrimitive_10229720.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#define CTkHelp_SetHelpString(a0, a2, a3, a4, a5, ...) (CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, ...);
#endif
void KaMenuEvitem_LBoxOnInitialUpdatePrimitive(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_105781f8;
    if (g_105781f8 != 0)
    {
        (CTkHelp_SetHelpString(0u, 0u, 2u, &pnx_callee_ecx, (uintptr_t)out_edx, 0u, 2u), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_LBoxOnInitialUpdatePrimitive(a0, a1, a2) KaMenuEvitem_LBoxOnInitialUpdatePrimitive((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
