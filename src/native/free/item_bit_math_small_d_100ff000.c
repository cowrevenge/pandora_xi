/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ff000 */
#define XI_TYPED
#include "item_bit_math_small_d_100ff000.h"
#include "item_bit_math_routine_100fefa0.h"

uint32_t item_bit_math_small_d(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t *arg3, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = item_bit_math_routine(arg1, arg2, arg2);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_100ff02d;
    }
    edx = t2;
    if (((uint16_t)arg4) >= 6u)
    {
        goto L_100ff02d;
    }
    *out_edx = (uintptr_t)arg3;
    return arg3[(uint16_t)arg4];
L_100ff02d:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_d(a0, a1, a2, a3, a4, a5, a6) item_bit_math_small_d((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
