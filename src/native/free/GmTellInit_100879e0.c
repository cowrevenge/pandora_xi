/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100879e0 */
#define XI_TYPED
#include "GmTellInit_100879e0.h"

void GmTellInit(uint32_t arg1, uint32_t arg2)
{
    uint32_t t1;
    uint32_t t2;
    t1 = g_10480824.f_0_1;
    g_10480820.f_0_2 = (uint16_t)((uint16_t)arg1);
    t2 = g_104808a8.f_0_1;
    g_10480824.f_0_1 = (uint8_t)((uint8_t)(t1 | 4u));
    *((uint16_t *)((unsigned char *)&g_10480820.f_0_4 + 2)) = (uint16_t)((uint16_t)arg2);
    g_104808a8.f_0_1 = (uint8_t)((uint8_t)(t2 | 1u));
    return;
}
