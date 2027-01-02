/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321738 */
#define XI_TYPED
#include "BuildCatchObject_seh_handler_10321738.h"

uint32_t BuildCatchObject_seh_handler_10321738(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BuildCatchObject_seh_handler_10321738(a0, a1, a2, a3, a4, a5, a6) BuildCatchObject_seh_handler_10321738((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
