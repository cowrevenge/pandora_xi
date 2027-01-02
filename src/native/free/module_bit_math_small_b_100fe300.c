/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe300 */
#define XI_TYPED
#include "module_bit_math_small_b_100fe300.h"

uint32_t module_bit_math_small_b(uint32_t arg)
{
    uint32_t low = arg & 0xFFu;
    if ((low == 0u) || (low >= 0x20u))
    {
        return low;
    }
    return 0x20u;
    return 0u;
}
