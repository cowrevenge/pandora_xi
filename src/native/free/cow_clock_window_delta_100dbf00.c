/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbf00 */
#define XI_TYPED
#include "cow_clock_window_delta_100dbf00.h"

uint32_t cow_clock_window_delta(uint32_t cap, uint32_t base, uint32_t value)
{
    if (value < base)
    {
        return (cap - base) + value;
    }
    return value - base;
}
