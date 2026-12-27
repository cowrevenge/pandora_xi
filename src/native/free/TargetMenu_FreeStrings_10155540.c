/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155540 */
#define XI_TYPED
#include "TargetMenu_FreeStrings_10155540.h"
#include "operator_delete_10311bf0.h"

void TargetMenu_FreeStrings(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(-8) operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_FreeStrings(a0, a1, a2, a3) (XI_SP(a2) TargetMenu_FreeStrings((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
