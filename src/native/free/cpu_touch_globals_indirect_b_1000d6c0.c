/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d6c0 */
#define XI_TYPED
#include "cpu_touch_globals_indirect_b_1000d6c0.h"

void cpu_touch_globals_indirect_b(uint32_t *out_eax)
{
    *out_eax = ((struct o_1000d670_eax *)g_104566e8)->f_10;
    return;
}
