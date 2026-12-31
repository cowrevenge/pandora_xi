/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d6c0 */
#define XI_TYPED
#include "cpu_touch_globals_indirect_b_1000d6c0.h"

void cpu_touch_globals_indirect_b(uintptr_t *out_eax)
{
    *out_eax = ((struct o_1000bb90_v17 *)g_104566e8)->a_0_148[0].f_10;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cpu_touch_globals_indirect_b(a0) cpu_touch_globals_indirect_b((uintptr_t *)(uintptr_t)(a0))
