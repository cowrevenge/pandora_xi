/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030bf31 */
#define XI_TYPED
#include "D3DX_inflate_trees_fixed_1030bf31.h"

void D3DX_inflate_trees_fixed(struct o_10004ed0_0 *param_1, struct o_10002780_0 *param_2, struct o_10002780_0 *param_3, struct o_10002780_0 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = g_103cee58;
    param_1->f_0 = g_103cee58;
    param_2->f_0 = g_103cee5c;
    param_3->f_0 = (uintptr_t)(&g_103cee60);
    param_4->f_0 = (uintptr_t)(&g_103cfe60);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate_trees_fixed(a0, a1, a2, a3, a4, a5) D3DX_inflate_trees_fixed((struct o_10004ed0_0 *)(uintptr_t)(a0), (struct o_10002780_0 *)(uintptr_t)(a1), (struct o_10002780_0 *)(uintptr_t)(a2), (struct o_10002780_0 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
