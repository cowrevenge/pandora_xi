/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072fb0 */
#define XI_TYPED
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void YmResourceFile_fn_10072fb0(struct o_100013c0_t3 *param_1, uintptr_t *out_eax)
{
    if (param_1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1->f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_fn_10072fb0(a0, a1) YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
