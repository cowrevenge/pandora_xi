/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e2f0 */
#define XI_TYPED
#include "YmSchedulerTime_is_before_1004e2f0.h"

uint32_t YmSchedulerTime_is_before(uint32_t first, uint32_t value)
{
    return (((int32_t)first) < ((int32_t)value)) ? 1u : 0u;
    return 0u;
}
