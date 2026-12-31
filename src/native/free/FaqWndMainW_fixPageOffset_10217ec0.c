/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10217ec0 */
#define XI_TYPED
#include "FaqWndMainW_fixPageOffset_10217ec0.h"

void FaqWndMainW_fixPageOffset(struct o_10217ec0_0 *param_1)
{
    struct o_10217ec0_v32 *iVar1;
    short sVar2;
    uint32_t iVar3;
    sVar2 = (int16_t)param_1->f_14;
    if (sVar2 < 0)
    {
        if (((int)((short)(((int16_t)param_1->f_5c) + ((int16_t)param_1->f_54)))) < ((int)(((int)((short)(((int16_t)param_1->f_254) + ((int16_t)param_1->f_24c)))) + ((uint32_t)param_1->f_38))))
        {
            param_1->f_50 = (uint16_t)(((int16_t)param_1->f_50) + ((((((int16_t)param_1->f_5c) - ((int16_t)param_1->f_254)) - ((int16_t)param_1->f_24c)) + ((int16_t)param_1->f_54)) - param_1->f_38));
            return;
        }
    }
    else
    {
        if (sVar2 == 0)
        {
            if (((int)((short)(((int16_t)param_1->f_5c) + ((int16_t)param_1->f_54)))) < ((int)(((int)((short)(((int16_t)param_1->a_6e_14[32].f_a) + ((int16_t)param_1->f_230_2)))) + ((uint32_t)param_1->f_38))))
            {
                param_1->f_50 = (uint16_t)(((int16_t)param_1->f_50) + ((((((int16_t)param_1->f_5c) - ((int16_t)param_1->a_6e_14[32].f_a)) - ((int16_t)param_1->f_230_2)) + ((int16_t)param_1->f_54)) - param_1->f_38));
                return;
            }
        }
        else
        {
            if (sVar2 == 1)
            {
                param_1->f_50 = (uint16_t)0;
                return;
            }
            iVar3 = (int)sVar2;
            iVar1 = &param_1->a_6e_14[(int32_t)iVar3];
            if (((int)((short)(((int16_t)param_1->f_5c) + ((int16_t)param_1->f_54)))) <= ((int)(((int)((short)(((int16_t)param_1->a_6e_14[(int32_t)iVar3].f_a) + ((int16_t)iVar1->f_2)))) + ((uint32_t)param_1->f_38))))
            {
                param_1->f_50 = (uint16_t)(((int16_t)param_1->f_50) + ((((((int16_t)param_1->f_5c) - ((int16_t)iVar1->f_a)) - ((int16_t)iVar1->f_2)) + ((int16_t)param_1->f_54)) - param_1->f_38));
                return;
            }
            sVar2 = (int16_t)param_1->a_0[(int32_t)(iVar3 + 8)].f_0;
            if (((int)sVar2) < ((int)(((uint32_t)param_1->f_26) + ((int)((int16_t)param_1->f_54)))))
            {
                param_1->f_50 = (uint16_t)((((int16_t)param_1->f_50) + (param_1->f_26 - sVar2)) + ((int16_t)param_1->f_54));
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_fixPageOffset(a0) FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)(uintptr_t)(a0))
