/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f600 */
#define XI_TYPED
#include "FDtHistAttrIter_IsDone_1010f600.h"

void FDtHistAttrIter_IsDone(struct o_1010f600_0 *param_1, struct o_1010f600_1 *param_2)
{
    param_1->f_0 = (uintptr_t)c_10332e90;
    param_1->f_4 = (uintptr_t)(&param_2->p_4);
    param_1->f_8 = param_2->f_14;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->a_20[0].f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistAttrIter_IsDone(a0, a1) FDtHistAttrIter_IsDone((struct o_1010f600_0 *)(uintptr_t)(a0), (struct o_1010f600_1 *)(uintptr_t)(a1))
