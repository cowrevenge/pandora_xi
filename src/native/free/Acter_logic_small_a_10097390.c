/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097390 */
#define XI_TYPED
#include "Acter_logic_small_a_10097390.h"

struct o_10097390_0 *Acter_logic_small_a(struct o_10097390_0 *ptr, uint32_t byte_arg, uint32_t eax, uint32_t edx, struct o_10097390_0 **out_eax, uint32_t *out_ecx)
{
    *out_eax = ptr;
    if (ptr != 0)
    {
        uint8_t c = (uint8_t)byte_arg;
        *out_ecx = ((*out_ecx) & 0xFFFFFF00u) | ((uint32_t)c);
        ptr->f_0 = (uint8_t)1u;
        c = (c == 0u) ? 1u : 0u;
        *out_ecx = ((*out_ecx) & 0xFFFFFF00u) | ((uint32_t)c);
        ptr->f_4 = (uint8_t)c;
    }
    return ptr;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_logic_small_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)Acter_logic_small_a((struct o_10097390_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10097390_0 **)(uintptr_t)(a4), (a5)))
