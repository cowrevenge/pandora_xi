/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032325a */
#define XI_TYPED
#include "GetLcidFromDefault_1032325a.h"

void GetLcidFromDefault(void)
{
    struct o_109b2a34 *flag_addr = &g_109b2a34;
    flag_addr->f_0_2 = (uint16_t)((uint16_t)(flag_addr->f_0_2 | 0x104u));
    uint32_t target = g_1032917c;
    uintptr_t eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    g_109b2a38.f_0_4 = eax;
    g_109b2a1c.f_0_4 = eax;
}
