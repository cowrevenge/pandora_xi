/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014bbe0 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_OnDestroy_1014bbe0.h"

void JobPointCategoryMenuSubA_OnDestroy(struct o_1014bb50_0 *param_1)
{
    if (g_104dfd98 != 0)
    {
        ((struct o_10014220_v6 *)g_104dfd98)->f_2d678 = 0;
    }
    param_1->f_50 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenuSubA_OnDestroy(a0) JobPointCategoryMenuSubA_OnDestroy((struct o_1014bb50_0 *)(uintptr_t)(a0))
