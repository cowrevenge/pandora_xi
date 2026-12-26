/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c7b0 */
#define XI_TYPED
#include "FDtFileWriter_compute_indirect_1010c7b0.h"

void FDtFileWriter_compute_indirect(struct o_1010c7b0_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtFileWriter_compute_indirect(a0) FDtFileWriter_compute_indirect((struct o_1010c7b0_0 *)(uintptr_t)(a0))
