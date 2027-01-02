/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10102030 */
#define XI_TYPED
#include "CheckUse_i_shared_step_inner_step_inner_step_10102030.h"

uintptr_t CheckUse_i_shared_step_inner_step_inner_step(uint32_t a, uint32_t b, uintptr_t eax, uintptr_t ecx, uintptr_t edx)
{
    uint32_t product = (uint32_t)(((uint64_t)a) * ((uint64_t)b));
    int64_t dividend = (int64_t)product;
    if (product & 0x80000000u)
    {
        dividend -= 0x100000000LL;
    }
    int64_t quotient = dividend / 100;
    int64_t remainder = dividend % 100;
    uintptr_t result = (uint32_t)((int32_t)quotient);
    if (remainder != 0)
    {
        result = (uint32_t)result + (1u);
    }
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckUse_i_shared_step_inner_step_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CheckUse_i_shared_step_inner_step_inner_step((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
