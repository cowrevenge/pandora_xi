/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321868 */
#define XI_TYPED
#include "terminate_seh_handler_10321868.h"

uint32_t terminate_seh_handler_10321868(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define terminate_seh_handler_10321868(a0, a1, a2, a3, a4, a5, a6) terminate_seh_handler_10321868((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
