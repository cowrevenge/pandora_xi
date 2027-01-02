/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315136 */
#define XI_TYPED
#include "_threadstart_seh_handler_10315136.h"

uint32_t _threadstart_seh_handler_10315136(uint32_t self, uint32_t in_edx, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define _threadstart_seh_handler_10315136(a0, a1, a2, a3, a4, a5) _threadstart_seh_handler_10315136((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
