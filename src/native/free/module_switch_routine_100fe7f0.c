/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe7f0 */
#define XI_TYPED
#include "module_switch_routine_100fe7f0.h"

uint32_t module_switch_routine(uint32_t value)
{
    if (value > 7u)
    {
        return 0x10u;
    }
    switch (value)
    {
        case 0u:
            return 0u;
        case 1u:
            return 1u;
        case 2u:
            return 2u;
        case 3u:
            return 4u;
        case 4u:
            return 5u;
        case 5u:
            return 6u;
        case 6u:
            return 7u;
        case 7u:
            return 8u;
        default:
            return 0x10u;
    }
    return 0u;
}
