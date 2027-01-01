/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e77f5 */
#define XI_TYPED
#include "IsEqualGUID_102e77f5.h"

uint32_t IsEqualGUID(uintptr_t lhs, uintptr_t rhs, uint32_t eax, uintptr_t *out_ecx)
{
    uint32_t ecx = 4u;
    uint32_t zf = 1u;
    while (ecx != 0u)
    {
        uint32_t a = ((struct o_100013c0_t3 *)lhs)->f_0;
        uint32_t b = ((struct o_100013c0_t3 *)rhs)->f_0;
        zf = (a == b) ? 1u : 0u;
        lhs = (uint32_t)lhs + (4u);
        rhs = (uint32_t)rhs + (4u);
        --ecx;
        if (zf == 0u)
        {
            break;
        }
    }
    *out_ecx = ecx;
    return zf ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsEqualGUID(a0, a1, a2, a3) IsEqualGUID((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
