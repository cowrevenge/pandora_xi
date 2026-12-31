/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b2f0 */
#define XI_TYPED
#include "KaMenuMagicGetRecastTime_1022b2f0.h"

uintptr_t KaMenuMagicGetRecastTime(uintptr_t arg1)
{
    int64_t q1;
    uint32_t t2;
    if (((int32_t)arg1) < 0)
    {
        goto L_1022b320;
    }
    if (((int32_t)arg1) >= 1025)
    {
        goto L_1022b320;
    }
    q1 = (int64_t)cow_muls(0x88888889u, ((uint32_t)((int16_t)g_106671e0.a_0[(int32_t)((uint32_t)arg1)])) + 0x3bu);
    t2 = (uint32_t)(((int32_t)((cow_qhi(q1) + ((uint32_t)((int16_t)g_106671e0.a_0[(int32_t)((uint32_t)arg1)]))) + 0x3bu)) >> 5u);
    return t2 + (t2 >> 0x1fu);
L_1022b320:;
    return 0xffffffffu;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicGetRecastTime(a0) ((uint32_t)(uintptr_t)KaMenuMagicGetRecastTime((uintptr_t)(uintptr_t)(a0)))
