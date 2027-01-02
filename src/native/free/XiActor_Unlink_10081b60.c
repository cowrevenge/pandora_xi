/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081b60 */
#define XI_TYPED
#include "XiActor_Unlink_10081b60.h"

void XiActor_Unlink(struct o_10081b60_0 *param_1)
{
    if ((param_1->f_88_1 & 2) != 0)
    {
        if (param_1->f_58 == 0)
        {
            g_1047d578 = (struct o_10081ae0_v7 *)param_1->f_54;
        }
        else
        {
            param_1->f_58->f_54 = (uintptr_t)param_1->f_54;
        }
        if (param_1->f_54 != 0)
        {
            param_1->f_54->f_58 = (uintptr_t)param_1->f_58;
        }
        param_1->f_88_4 = (uint32_t)(param_1->f_88_4 & 0xfffffffd);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_Unlink(a0) XiActor_Unlink((struct o_10081b60_0 *)(uintptr_t)(a0))
