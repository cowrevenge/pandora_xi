/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101011a0 */
#define XI_TYPED
#include "item_bit_math_small_bp_101011a0.h"

uint32_t item_bit_math_small_bp(uint32_t arg1, uint32_t arg2)
{
    return ((((uint16_t)arg1) * 5u) & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_n16842 *)&((struct o_10362afc *)&g_10362af8.a_0[0].p_4)->a_0[(uint16_t)arg1])->a_0[(uint16_t)arg2])));
    return 0u;
}
