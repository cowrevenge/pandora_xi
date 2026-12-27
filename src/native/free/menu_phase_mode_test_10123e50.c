/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123e50 */
#define XI_TYPED
#include "menu_phase_mode_test_10123e50.h"

uint32_t menu_phase_mode_test(uint32_t param)
{
    uintptr_t mask = g_1036e3a0;
    uint32_t low = (((uint32_t)mask & param) != 0u) ? 1u : 0u;
    return ((uint32_t)mask & 0xFFFFFF00u) | low;
    return 0u;
}
