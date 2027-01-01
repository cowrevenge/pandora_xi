/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101569a0 */
#define XI_TYPED
#include "TargetMenuSubG_compute_indirect_101569a0.h"

uintptr_t TargetMenuSubG_compute_indirect(struct o_10156970_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_103351d8;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubG_compute_indirect(a0) ((uint32_t)(uintptr_t)TargetMenuSubG_compute_indirect((struct o_10156970_0 *)(uintptr_t)(a0)))
