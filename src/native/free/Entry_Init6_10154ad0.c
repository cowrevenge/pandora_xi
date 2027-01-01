/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154ad0 */
#define XI_TYPED
#include "Entry_Init6_10154ad0.h"

uintptr_t Entry_Init6(struct o_10154ad0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7)
{
    uintptr_t reg_edx = 0u;
    param_1->f_4 = param_2;
    param_1->f_8 = param_3;
    param_1->f_c = param_6;
    param_1->f_10 = param_4;
    param_1->f_14 = param_5;
    param_1->f_18 = param_7;
    reg_edx = param_7;
    return param_5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_Init6(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)Entry_Init6((struct o_10154ad0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
