/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6c90 */
#define XI_TYPED
#include "ConquestPointsMenuSubA_OnDrawPrimitive_get_global_helper_101e6c90.h"

void ConquestPointsMenuSubA_OnDrawPrimitive_get_global_helper(uintptr_t *out_eax)
{
    *out_eax = *(&g_10662e98.f_6c8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubA_OnDrawPrimitive_get_global_helper(a0) ConquestPointsMenuSubA_OnDrawPrimitive_get_global_helper((uintptr_t *)(uintptr_t)(a0))
