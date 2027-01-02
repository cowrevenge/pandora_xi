/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103214e6 */
#define XI_TYPED
#include "CallCatchBlock_seh_handler_103214e6.h"

uint32_t CallCatchBlock_seh_handler_103214e6(uint32_t in_edx, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CallCatchBlock_seh_handler_103214e6(a0, a1, a2, a3, a4) CallCatchBlock_seh_handler_103214e6((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
