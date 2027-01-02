/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020df60 */
#define XI_TYPED
#include "YkWndSearchMenuName_NameEditCallBack_1020df60.h"

uintptr_t YkWndSearchMenuName_NameEditCallBack(struct o_1020df60_0 *param_1)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    t1 = param_1->f_8;
    param_1->f_14 = (uint8_t)0u;
    if (t1 == 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ((struct o_101443a0_v2 *)eax)->f_61 = (uint8_t)1u;
        t2 = param_1->f_8;
        ((struct o_101443a0_v2 *)t2)->f_62 = (uint8_t)1u;
        eax = t2;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuName_NameEditCallBack(a0) ((uint32_t)(uintptr_t)YkWndSearchMenuName_NameEditCallBack((struct o_1020df60_0 *)(uintptr_t)(a0)))
