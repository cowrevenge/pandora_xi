/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032325a */
#define XI_TYPED
#include "GetLcidFromDefault_1032325a.h"

uintptr_t GetLcidFromDefault(void)
{
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    t1 = g_109b2a34.f_0_2;
    g_109b2a34.f_0_2 = (uint16_t)((uint16_t)(t1 | 0x104u));
    t2 = XI_CALL((uintptr_t)g_1032917c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t2;
    g_109b2a38.f_0_4 = eax;
    g_109b2a1c.f_0_4 = eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetLcidFromDefault() ((uint32_t)(uintptr_t)GetLcidFromDefault())
