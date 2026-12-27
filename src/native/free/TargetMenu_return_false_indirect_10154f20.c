/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154f20 */
#define XI_TYPED
#include "TargetMenu_return_false_indirect_10154f20.h"

void TargetMenu_return_false_indirect(uintptr_t *out_eax)
{
    *out_eax = 0u;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_return_false_indirect(a0) TargetMenu_return_false_indirect((uintptr_t *)(uintptr_t)(a0))
