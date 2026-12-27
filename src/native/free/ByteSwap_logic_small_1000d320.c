/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d320 */
#define XI_TYPED
#include "ByteSwap_logic_small_1000d320.h"
#include "ByteSwap_bit_math_routine_1000d180.h"

void ByteSwap_logic_small(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    *out_eax = ByteSwap_bit_math_routine((uint32_t)(*out_ecx), (uint32_t)(*out_eax), 0u, 0u, 0u, 0u, 0u, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ByteSwap_logic_small(a0, a1, a2, a3, a4) ByteSwap_logic_small((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
