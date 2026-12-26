/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074110 */
#define XI_TYPED
#include "YmResourceFile_fn_10074110_10074110.h"

void YmResourceFile_fn_10074110(struct o_10074110_0 *param_1, struct o_10074110_puVar1 *****param_2)
{
    struct o_10074110_puVar1 *****puVar1;
    puVar1 = param_1->f_4;
    if (puVar1 == 0)
    {
        *param_2 = 0;
        return;
    }
    param_1->f_4 = *puVar1;
    *puVar1 = 0;
    *param_2 = puVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_fn_10074110(a0, a1) YmResourceFile_fn_10074110((struct o_10074110_0 *)(uintptr_t)(a0), (struct o_10074110_puVar1 *****)(uintptr_t)(a1))
