/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191930 */
#define XI_TYPED
#include "FsCSKLogic__shift_10191930.h"

void FsCSKLogic__shift(struct o_10191930_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if (param_2 == 0)
    {
        param_1->f_c = (uint32_t)((uint32_t)((uint32_t)(param_1->f_c == 0)));
        *out_eax = 1;
        return;
    }
    *out_eax = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic__shift(a0, a1, a2) FsCSKLogic__shift((struct o_10191930_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
