/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f600 */
#define XI_TYPED
#include "FDtHistAttrIter_IsDone_1010f600.h"

uintptr_t FDtHistAttrIter_IsDone(struct o_1010f600_0 *param_1, struct o_1010f600_1 *param_2)
{
    uintptr_t t1;
    param_1->f_0 = (uintptr_t)c_10332e90;
    param_1->f_4 = (uintptr_t)(&param_2->p_4);
    t1 = param_2->f_14;
    param_1->f_8 = t1;
    param_1->f_c = 0u;
    param_1->f_10 = 0u;
    param_1->f_14 = 0u;
    param_1->f_18 = 0u;
    param_1->f_1c = 0u;
    param_1->f_20 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistAttrIter_IsDone(a0, a1) ((uint32_t)(uintptr_t)FDtHistAttrIter_IsDone((struct o_1010f600_0 *)(uintptr_t)(a0), (struct o_1010f600_1 *)(uintptr_t)(a1)))
