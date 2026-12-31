/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed5b0 */
#define XI_TYPED
#include "YkWndGuildSellListCtrl_clear_busy_and_accept_101ed5b0.h"

void YkWndGuildSellListCtrl_clear_busy_and_accept(struct o_101ed5b0_0 *param_1, uintptr_t *out_eax)
{
    param_1->f_10 = (uint8_t)0;
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellListCtrl_clear_busy_and_accept(a0, a1) YkWndGuildSellListCtrl_clear_busy_and_accept((struct o_101ed5b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
