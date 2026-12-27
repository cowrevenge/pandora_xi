/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199130 */
#define XI_TYPED
#include "menu_confyn_OnDestroyPrimitive_10199130.h"

void menu_confyn_OnDestroyPrimitive(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    XI_CALL_AT(0, (uintptr_t)c_10150cc0, 0x7u, (uintptr_t)in_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 2u, (uintptr_t)0u, (uintptr_t)0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_confyn_OnDestroyPrimitive(a0, a1, a2, a3) (XI_SP(a1) menu_confyn_OnDestroyPrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
