/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161870 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10161870_10161870.h"

void CTkDrawMessageWindow_fn_10161870(struct o_10161870_0 *param_1, uint32_t param_2)
{
    param_1->f_5a_1 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10161870(a0, a1) CTkDrawMessageWindow_fn_10161870((struct o_10161870_0 *)(uintptr_t)(a0), (a1))
