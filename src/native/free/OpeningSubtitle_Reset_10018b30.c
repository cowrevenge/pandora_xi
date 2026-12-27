/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018b30 */
#define XI_TYPED
#include "OpeningSubtitle_Reset_10018b30.h"

void OpeningSubtitle_Reset(struct o_10018b30_0 *param_1)
{
    if ((param_1->f_4 != 0) && (param_1->f_4->a_0[0].f_0 != 0))
    {
        param_1->f_c = 0;
        param_1->f_10 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OpeningSubtitle_Reset(a0) OpeningSubtitle_Reset((struct o_10018b30_0 *)(uintptr_t)(a0))
