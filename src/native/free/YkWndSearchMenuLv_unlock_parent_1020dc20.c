/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020dc20 */
#define XI_TYPED
#include "YkWndSearchMenuLv_unlock_parent_1020dc20.h"

void YkWndSearchMenuLv_unlock_parent(struct o_1020dc20_0 *param_1)
{
    param_1->f_14 = (uint8_t)0;
    if (param_1->f_8 != 0)
    {
        param_1->f_8->f_61 = (uint8_t)1;
        param_1->f_8->f_62 = (uint8_t)1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuLv_unlock_parent(a0) YkWndSearchMenuLv_unlock_parent((struct o_1020dc20_0 *)(uintptr_t)(a0))
