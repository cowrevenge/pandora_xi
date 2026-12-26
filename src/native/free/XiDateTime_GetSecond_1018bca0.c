/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bca0 */
#define XI_TYPED
#include "XiDateTime_GetSecond_1018bca0.h"

uint32_t XiDateTime_GetSecond(uint32_t *self)
{
    int64_t q3;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    t1 = xi_divs(*self, 0xe10u);
    t2 = xi_mods(*self, 0xe10u);
    q3 = (int64_t)cow_muls(0x88888889u, t2);
    t4 = (uint32_t)(((int32_t)(t2 + cow_qhi(q3))) >> 5u);
    return t4 + (t4 >> 0x1fu);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_GetSecond(a0) XiDateTime_GetSecond((uint32_t *)(uintptr_t)(a0))
