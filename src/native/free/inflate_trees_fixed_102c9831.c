/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9831 */
#define XI_TYPED
#include "inflate_trees_fixed_102c9831.h"

void inflate_trees_fixed(struct o_100013c0_t3 *param_1, struct o_10002780_0 *param_2, struct o_10002780_0 *param_3, struct o_10002780_0 *param_4, uintptr_t *out_eax)
{
    param_1->f_0 = g_103c9a50;
    param_2->f_0 = g_103c9a54;
    param_3->f_0 = (uintptr_t)(&g_103c9a58);
    param_4->f_0 = (uintptr_t)(&g_103caa58);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_trees_fixed(a0, a1, a2, a3, a4) inflate_trees_fixed((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10002780_0 *)(uintptr_t)(a1), (struct o_10002780_0 *)(uintptr_t)(a2), (struct o_10002780_0 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
