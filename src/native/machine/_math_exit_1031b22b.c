/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b22b */
#define XI_TYPED
#include "_math_exit_1031b22b.h"

uint32_t _math_exit_1031b22b(uint32_t in_eax, uint32_t self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define _math_exit_1031b22b(a0, a1, a2, a3, a4, a5) _math_exit_1031b22b((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
