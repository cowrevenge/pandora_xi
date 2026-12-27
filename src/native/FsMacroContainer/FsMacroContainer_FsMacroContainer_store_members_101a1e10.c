/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1e10 */
#define XI_TYPED
#include "FsMacroContainer_FsMacroContainer_store_members_101a1e10.h"

void FsMacroContainer_FsMacroContainer_store_members(struct o_101a1e10_0 *param_1, uintptr_t *out_eax)
{
    param_1->f_21c4 = 0xffffffff;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_FsMacroContainer_store_members(a0, a1) FsMacroContainer_FsMacroContainer_store_members((struct o_101a1e10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
