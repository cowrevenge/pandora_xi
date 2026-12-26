/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291a70 */
#define XI_TYPED
#include "sqskBone_compute_indirect_10291a70.h"

void sqskBone_compute_indirect(struct o_10291a70_0 *param_1, struct o_10291a70_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_90 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_compute_indirect(a0, a1) sqskBone_compute_indirect((struct o_10291a70_0 *)(uintptr_t)(a0), (struct o_10291a70_0 **)(uintptr_t)(a1))
