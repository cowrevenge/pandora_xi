/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100964d0 */
#define XI_TYPED
#include "battle_bit_math_small_100964d0.h"

uint32_t battle_bit_math_small(uint32_t index, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uint32_t target = g_1032d62c[(int32_t)index];
    if ((target != 0u) && (((int32_t)index) < 11))
    {
        *out_eax = target;
        *out_ecx = index;
        XI_CALL_AT(0, (uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        return (uint32_t)(*out_eax);
    }
    *out_eax = 0u;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define battle_bit_math_small(a0, a1, a2, a3) (XI_SP(a1) battle_bit_math_small((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
