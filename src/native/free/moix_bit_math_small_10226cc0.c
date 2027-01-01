/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226cc0 */
#define XI_TYPED
#include "moix_bit_math_small_10226cc0.h"

uint32_t moix_bit_math_small(uint32_t param1, struct o_10040220_v766 *param2, uintptr_t *out_ecx)
{
    if (param1 == 0u)
    {
        return 0u;
    }
    *out_ecx = (uintptr_t)param2;
    uint32_t i = 0u;
    while (i < 0x40u)
    {
        param2->a_0[(int32_t)i] = (uint16_t)((uint16_t)i);
        ++i;
    }
    return 0x40u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define moix_bit_math_small(a0, a1, a2) moix_bit_math_small((a0), (struct o_10040220_v766 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
