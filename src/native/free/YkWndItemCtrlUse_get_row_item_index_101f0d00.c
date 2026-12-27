/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0d00 */
#define XI_TYPED
#include "YkWndItemCtrlUse_get_row_item_index_101f0d00.h"

void YkWndItemCtrlUse_get_row_item_index(struct o_101f0d00_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)param_1->a_0[(int32_t)(param_1->f_c + 0x18)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlUse_get_row_item_index(a0, a1) YkWndItemCtrlUse_get_row_item_index((struct o_101f0d00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
