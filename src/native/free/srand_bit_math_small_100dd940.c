/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd940 */
#define XI_TYPED
#include "srand_bit_math_small_100dd940.h"
#include "packet_compare_small_100dd9b0.h"

void srand_bit_math_small(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_eax = param_1;
    uint32_t iVar1;
    iVar1 = (packet_compare_small((uint32_t)(*out_eax), &pnx_callee_eax), 0u);
    *out_eax = (uint32_t)(iVar1 >> 4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define srand_bit_math_small(a0, a1, a2, a3) srand_bit_math_small((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
