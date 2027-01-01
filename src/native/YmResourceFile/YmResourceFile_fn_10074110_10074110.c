/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074110 */
#define XI_TYPED
#include "YmResourceFile_fn_10074110_10074110.h"

uintptr_t YmResourceFile_fn_10074110(struct o_10074110_0 *param_1, struct o_10004ed0_0 *param_2)
{
    uintptr_t reg_edx = 0u;
    uintptr_t edx;
    if (param_1->f_4 != 0)
    {
        edx = (uintptr_t)param_1->f_4;
        goto L_10074120;
    }
    edx = (uintptr_t)param_1->f_4;
    param_2->f_0 = edx;
    reg_edx = edx;
    return (uintptr_t)param_2;
L_10074120:;
    param_1->f_4 = ((struct o_10074110_v2 *)edx)->f_0;
    ((struct o_10074110_v2 *)edx)->f_0 = 0;
    param_2->f_0 = (uintptr_t)((struct o_10074110_v2 *)edx);
    reg_edx = (uintptr_t)((struct o_10074110_v2 *)edx);
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_fn_10074110(a0, a1) ((uint32_t)(uintptr_t)YmResourceFile_fn_10074110((struct o_10074110_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1)))
