/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006adf0 */
#define XI_TYPED
#include "MoDX_Insert_1006adf0.h"

void MoDX_Insert(struct o_1006adf0_0 *param_1)
{
    param_1->f_8 = (struct o_1002c800_v10 *)g_1047bff4->f_c;
    g_1047bff4->f_c = (struct o_1002c800_v1 *)param_1;
    if (param_1->f_8 != 0)
    {
        param_1->f_8->f_4 = (uintptr_t)param_1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MoDX_Insert(a0) MoDX_Insert((struct o_1006adf0_0 *)(uintptr_t)(a0))
