/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087aa0 */
#define XI_TYPED
#include "AtelIdle_global_state_small_a_10087aa0.h"

uint32_t AtelIdle_global_state_small_a(uint32_t arg1, uint32_t in_eax)
{
    uint32_t t1;
    t1 = g_10480984.f_0_1;
    g_10480980.f_0_1 = (uint8_t)(g_10480980.f_0_1 & ((uint8_t)(~((uint8_t)arg1))));
    g_10480984.f_0_1 = (uint8_t)((uint8_t)(t1 | 2u));
    return (uint32_t)(((in_eax & 0xffffff00u) | t1) | 2u);
}
