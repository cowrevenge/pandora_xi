/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100191b0 */
#define XI_TYPED
#include "call_timeEndPeriod_100191b0.h"

void call_timeEndPeriod(void)
{
    uint32_t value = g_10456d24;
    if (value != 0u)
    {
        XI_CALL((uintptr_t)g_103293fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)value);
    }
}
