/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2b70 */
#define XI_TYPED
#include "YmTask_fn_100a2b70_100a2b70.h"

void YmTask_fn_100a2b70(struct o_100a2b70_0 *param_1, struct o_100a2b70_1 *param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    uintptr_t uVar1;
    if (0xec < (uint32_t)param_3)
    {
        param_3 = 0xec;
    }
    param_2->a_0_32[0].f_0_1 = (uint8_t)((uintptr_t)param_1->f_58);
    param_2->f_1_1 = (uint8_t)((uintptr_t)param_1->f_5a);
    param_2->f_2_1 = (uint8_t)((uintptr_t)param_1->f_5b);
    if ((param_1->f_58 == 0) || (2 < param_1->f_58))
    {
        param_2->f_3_1 = (uint8_t)1;
    }
    else
    {
        param_2->f_3_1 = (uint8_t)((uintptr_t)param_1->f_40);
    }
    param_2->a_0_32[0].f_8 = 0;
    param_2->a_0_32[0].f_c = 0;
    param_2->f_10_4 = param_1->f_5c;
    param_2->a_0_32[0].f_14 = param_1->f_60;
    uVar1 = param_1->f_6c;
    param_2->a_0_32[0].f_1c = param_3;
    param_2->a_0_32[0].f_18 = uVar1;
    *out_eax = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_100a2b70(a0, a1, a2, a3) YmTask_fn_100a2b70((struct o_100a2b70_0 *)(uintptr_t)(a0), (struct o_100a2b70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
