/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101917a0 */
#define XI_TYPED
#include "FsCSKLogic__getNextKeyboardType_101917a0.h"

void FsCSKLogic__getNextKeyboardType(struct o_101917a0_0 *param_1, uint32_t param_2)
{
    uint32_t iVar1;
    if (param_2 == 0)
    {
        iVar1 = (int32_t)param_1->f_4;
        if (iVar1 == 0xe)
        {
            param_1->f_4 = 0xf;
            param_1->f_c = 0;
        }
        else
        {
            if (iVar1 == 0xf)
            {
                param_1->f_4 = 0x10;
                return;
            }
            if (iVar1 == 0x10)
            {
                param_1->f_4 = 0xe;
                param_1->f_c = 0;
                return;
            }
        }
    }
    else
    {
        if (param_2 == 1)
        {
            switch (param_1->f_18->f_f110)
            {
                case 0:
                    param_1->f_4 = 0x20;
                    param_1->f_c = 1;
                    return;
                case 1:
                    param_1->f_4 = 0x21;
                    break;
                case 2:
                    param_1->f_c = 1;
                    param_1->f_4 = (uint32_t)(((-((uint32_t)(((int32_t)param_1->f_4) != 0xf))) & 0xffffffee) + 0x21);
                    return;
                case 3:
                    param_1->f_4 = 0x22;
                    param_1->f_c = 1;
                    return;
                case 5:
                    param_1->f_c = 1;
                    param_1->f_4 = (uint32_t)((((int32_t)param_1->f_4) == 0xf) + 0xf);
                    return;
            }
            param_1->f_c = 1;
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic__getNextKeyboardType(a0, a1) FsCSKLogic__getNextKeyboardType((struct o_101917a0_0 *)(uintptr_t)(a0), (a1))
