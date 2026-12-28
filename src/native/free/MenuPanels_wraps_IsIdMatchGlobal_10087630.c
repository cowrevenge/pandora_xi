/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087630 */
#define XI_TYPED
#include "MenuPanels_wraps_IsIdMatchGlobal_10087630.h"

/* not converted yet: Acter_IsIdMatchGlobal */
#ifdef XI_JUDGE32
#include "Acter_IsIdMatchGlobal_100875d0.h"
#define Acter_IsIdMatchGlobal(a0, a1, a2) (Acter_IsIdMatchGlobal)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void Acter_IsIdMatchGlobal(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void MenuPanels_wraps_IsIdMatchGlobal(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    char cVar1;
    cVar1 = (Acter_IsIdMatchGlobal(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = (uint32_t)((-((uint32_t)(cVar1 != '\0'))) & g_10482f38);
    return;
}

#undef Acter_IsIdMatchGlobal

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_wraps_IsIdMatchGlobal(a0, a1, a2) MenuPanels_wraps_IsIdMatchGlobal((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
