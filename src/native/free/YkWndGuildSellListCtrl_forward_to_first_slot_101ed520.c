/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed520 */
#define XI_TYPED
#include "YkWndGuildSellListCtrl_forward_to_first_slot_101ed520.h"

void YkWndGuildSellListCtrl_forward_to_first_slot(struct o_101da160_v2 *self, uint32_t in_edx)
{
    (void)XI_CALL((uintptr_t)self->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellListCtrl_forward_to_first_slot(a0, a1) YkWndGuildSellListCtrl_forward_to_first_slot((struct o_101da160_v2 *)(uintptr_t)(a0), (a1))
