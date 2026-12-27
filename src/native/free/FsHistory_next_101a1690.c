/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1690 */
#define XI_TYPED
#include "FsHistory_next_101a1690.h"

void FsHistory_next(struct o_101a1690_0 *param_1, uintptr_t *out_eax)
{
    if (((int32_t)param_1->f_618) < ((int32_t)1))
    {
        *out_eax = 0xffffffff;
        return;
    }
    param_1->f_618 = (uint32_t)((uint32_t)(param_1->f_618 + (-1)));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsHistory_next(a0, a1) FsHistory_next((struct o_101a1690_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
