/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a250 */
#define XI_TYPED
#include "SqinSkin_PropagateValue38_1029a250.h"

uintptr_t SqinSkin_PropagateValue38(struct o_1029a250_0 *param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    if (param_1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (param_1->f_24 == 0)
        {
            eax = param_1->f_24;
        }
        else
        {
            eax = param_1->f_24;
            ((struct o_1029a250_v5 *)eax)->f_38 = param_2;
            if (((int32_t)param_1->f_3c) <= 0)
            {
                eax = param_1->f_3c;
                goto L_1029a290;
            }
            edx = 0u;
        L_1029a270:;
            t1 = param_1->f_38[(int32_t)edx]->f_0;
            if (t1 == 0x150002u)
            {
                eax = (uintptr_t)param_1->f_38[(int32_t)edx];
                if (((struct o_1029a250_v14 *)eax)->f_54 != 0)
                {
                    eax = (uintptr_t)((struct o_1029a250_v14 *)eax)->f_54;
                    ((struct o_1029a250_v16 *)eax)->f_38 = param_2;
                }
            }
            if (((int32_t)(edx + 1u)) < ((int32_t)param_1->f_3c))
            {
                edx = edx + 1u;
                goto L_1029a270;
            }
            eax = param_1->f_3c;
        }
    }
L_1029a290:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_PropagateValue38(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqinSkin_PropagateValue38((struct o_1029a250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
