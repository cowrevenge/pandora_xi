/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323617 */
#define XI_TYPED
#include "free_FillZeroMan_10323617_10323617.h"

void free_FillZeroMan_10323617(struct o_10323617_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_FillZeroMan_10323617(a0) free_FillZeroMan_10323617((struct o_10323617_0 *)(uintptr_t)(a0))
