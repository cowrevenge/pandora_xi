/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b67f0 */
#define XI_TYPED
#include "sqshDraw_in_file_sqshDraw_a_inner_step_102b67f0.h"

void sqshDraw_in_file_sqshDraw_a_inner_step(struct o_102b67f0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t t1;
    param_1->f_54 = (uintptr_t)(&g_109aef58);
    param_1->f_18 = 3u;
    param_1->f_58 = (uintptr_t)(&g_109aee08);
    param_1->f_1c = 3u;
    if ((g_1099d200 + 0x920u) == 0)
    {
        param_1->f_5c = 0u;
        param_1->f_20 = 0u;
    }
    else
    {
        param_1->f_5c = (uintptr_t)(&g_109aeeb0);
        param_1->f_20 = 2u;
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_930 == 0)
    {
        param_1->f_60 = 0u;
        param_1->f_24 = 0u;
    }
    else
    {
        param_1->f_60 = (uintptr_t)(&g_109aed08);
        param_1->f_24 = 3u;
    }
    t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_928;
    param_1->f_14 = 0x15u;
    if (t1 == 0)
    {
        goto L_102b6881;
    }
    param_1->f_64 = (uintptr_t)(&g_109af058);
    param_1->f_28 = 6u;
    return;
L_102b6881:;
    param_1->f_64 = 0u;
    param_1->f_28 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDraw_in_file_sqshDraw_a_inner_step(a0, a1, a2) sqshDraw_in_file_sqshDraw_a_inner_step((struct o_102b67f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
