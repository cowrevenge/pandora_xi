/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020df60 */
#define XI_TYPED
#include "YkWndSearchMenuName_NameEditCallBack_1020df60.h"

void YkWndSearchMenuName_NameEditCallBack(struct o_1020df60_0 *param_1)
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
#define YkWndSearchMenuName_NameEditCallBack(a0) YkWndSearchMenuName_NameEditCallBack((struct o_1020df60_0 *)(uintptr_t)(a0))
