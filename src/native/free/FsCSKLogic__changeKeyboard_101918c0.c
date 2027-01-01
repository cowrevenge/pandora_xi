/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101918c0 */
#define XI_TYPED
#include "FsCSKLogic__changeKeyboard_101918c0.h"

void FsCSKLogic__changeKeyboard(struct o_101917a0_0 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax)
{
    if (param_2 == (int32_t)param_1->f_4)
    {
        *out_eax = 1;
        return;
    }
    if (param_3 == 0)
    {
        if ((param_2 == 0xe) || (((int32_t)param_1->f_4) == 0xe))
        {
            param_1->f_c = 0;
        }
    }
    else
    {
        if (param_3 != 1)
        {
            *out_eax = 1;
            return;
        }
        switch ((uint32_t)param_1->f_18->f_f110)
        {
            case 0:
                ;
            case 1:
                ;
            case 3:
                *out_eax = 0xffffffff;
                return;
            case 2:
                ;
            case 5:
                if (param_2 == 0xe)
                {
                    *out_eax = 0xffffffff;
                    return;
                }
                break;
            default:
                goto switchD_101918e6_caseD_4;
        }
    }
    param_1->f_4 = param_2;
switchD_101918e6_caseD_4:;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic__changeKeyboard(a0, a1, a2, a3) FsCSKLogic__changeKeyboard((struct o_101917a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
