/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251180 */
#define XI_TYPED
#include "StChannel_ClearFlags_10251180.h"

void StChannel_ClearFlags(struct o_10251180_0 *param_1, uintptr_t *out_eax)
{
    param_1->f_c = 0xffffffff;
    param_1->f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->f_0 & 0xffffffed));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannel_ClearFlags(a0, a1) StChannel_ClearFlags((struct o_10251180_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
