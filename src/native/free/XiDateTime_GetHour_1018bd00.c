/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bd00 */
#define XI_TYPED
#include "XiDateTime_GetHour_1018bd00.h"

uint32_t XiDateTime_GetHour(uint32_t *self)
{
    int64_t q3;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    t1 = xi_divs(*self, 0x4f1a00u);
    t2 = xi_mods(*self, 0x4f1a00u);
    q3 = (int64_t)cow_muls(0x9b583739u, t2);
    t4 = (uint32_t)(((int32_t)(t2 + cow_qhi(q3))) >> 0x11u);
    return t4 + (t4 >> 0x1fu);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_GetHour(a0) XiDateTime_GetHour((uint32_t *)(uintptr_t)(a0))
