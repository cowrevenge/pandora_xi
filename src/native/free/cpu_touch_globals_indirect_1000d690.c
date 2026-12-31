/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d690 */
#define XI_TYPED
#include "cpu_touch_globals_indirect_1000d690.h"

uint32_t cpu_touch_globals_indirect(uint32_t edx)
{
    uintptr_t eax = g_104566e8;
    eax = ((uint32_t)eax & 0xFFFFFF00u) | ((uint32_t)((struct o_1000bb90_v17 *)eax)->f_a_1);
    return (uint32_t)eax;
    return (uint32_t)eax;
}
