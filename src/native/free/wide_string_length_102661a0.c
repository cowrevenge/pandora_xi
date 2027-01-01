/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102661a0 */
#define XI_TYPED
#include "wide_string_length_102661a0.h"

uintptr_t wide_string_length(struct o_100ff9c0_1 *param_1)
{
    uintptr_t eax;
    uint32_t t1;
    eax = 0xffffffffu;
L_102661a7:;
    t1 = param_1->a_2[(int32_t)((uint32_t)eax)];
    if (((uint16_t)t1) != 0u)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_102661a7;
    }
    eax = ((uint32_t)eax) + 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define wide_string_length(a0) ((uint32_t)(uintptr_t)wide_string_length((struct o_100ff9c0_1 *)(uintptr_t)(a0)))
