/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3210 */
#define XI_TYPED
#include "XiAtelMess_list_has_tail_100c3210.h"

void XiAtelMess_list_has_tail(struct o_100c3200_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_8 != 0)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_list_has_tail(a0, a1) XiAtelMess_list_has_tail((struct o_100c3200_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
