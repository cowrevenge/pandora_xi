/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aafb0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_empty_vslot137_shared_step_100aafb0.h"

void XiControlActor_XiControlActor_empty_vslot137_shared_step(uintptr_t param_1, struct o_100aaf50_2 *param_2)
{
    if (param_2 == 0)
    {
        ((struct o_100aafb0_0 *)param_1)->f_0 = 0;
        return;
    }
    if (param_2->f_0 == 1)
    {
        ((struct o_100aafb0_0 *)param_1)->f_0 = 1;
        ((struct o_100aafb0_0 *)param_1)->f_4 = param_2->f_4;
        ((struct o_100aafb0_0 *)param_1)->f_8 = param_2->f_8;
        ((struct o_100aafb0_0 *)param_1)->f_c = param_2->f_c;
        ((struct o_100aafb0_0 *)param_1)->f_10 = param_2->f_10;
        ((struct o_100aafb0_0 *)param_1)->f_34 = param_2->f_34;
        ((struct o_100aafb0_0 *)param_1)->f_38 = param_2->f_38;
        ((struct o_100aafb0_0 *)param_1)->f_3c = param_2->f_3c;
        ((struct o_100aafb0_0 *)param_1)->f_4c = param_2->f_4c;
        ((struct o_100aafb0_0 *)param_1)->f_5c = param_2->f_5c;
        return;
    }
    if (param_2->f_0 == 3)
    {
        ((struct o_100aafb0_0 *)param_1)->f_0 = 3;
        ((struct o_100aafb0_0 *)param_1)->f_4 = param_2->f_4;
        ((struct o_100aafb0_0 *)param_1)->f_8 = param_2->f_8;
        ((struct o_100aafb0_0 *)param_1)->f_c = param_2->f_c;
        ((struct o_100aafb0_0 *)param_1)->f_10 = param_2->f_10;
        ((struct o_100aafb0_0 *)param_1)->f_40 = param_2->f_40;
        ((struct o_100aafb0_0 *)param_1)->f_44 = param_2->f_44;
        ((struct o_100aafb0_0 *)param_1)->f_48 = param_2->f_48;
        return;
    }
    ((struct o_100aafb0_0 *)param_1)->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_empty_vslot137_shared_step(a0, a1) XiControlActor_XiControlActor_empty_vslot137_shared_step((uintptr_t)(uintptr_t)(a0), (struct o_100aaf50_2 *)(uintptr_t)(a1))
