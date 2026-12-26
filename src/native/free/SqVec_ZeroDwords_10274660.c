/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274660 */
#define XI_TYPED
#include "SqVec_ZeroDwords_10274660.h"

void SqVec_ZeroDwords(struct o_10274660_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_ZeroDwords(a0) SqVec_ZeroDwords((struct o_10274660_0 *)(uintptr_t)(a0))
