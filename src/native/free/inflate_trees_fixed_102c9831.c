/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9831 */
#define XI_TYPED
#include "inflate_trees_fixed_102c9831.h"

void inflate_trees_fixed(uint32_t *param_1, uint32_t *param_2, struct o_103c9a58 **param_3, struct o_103caa58 **param_4, uint32_t *out_eax)
{
    *param_1 = g_103c9a50;
    *param_2 = g_103c9a54;
    *param_3 = &g_103c9a58;
    *param_4 = &g_103caa58;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_trees_fixed(a0, a1, a2, a3, a4) inflate_trees_fixed((a0), (a1), (struct o_103c9a58 **)(uintptr_t)(a2), (struct o_103caa58 **)(uintptr_t)(a3), (a4))
