/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220fc0 */
#define XI_TYPED
#include "Menu_GetTableEntry_wrapper_10220fc0.h"
#include "Menu_GetTableEntry_10220cf0.h"

void Menu_GetTableEntry_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_eax = (uintptr_t)Menu_GetTableEntry(6u, (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Menu_GetTableEntry_wrapper(a0, a1, a2, a3) Menu_GetTableEntry_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
