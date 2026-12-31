/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a250 */
#define XI_TYPED
#include "SqinSkin_PropagateValue38_1029a250.h"

void SqinSkin_PropagateValue38(struct o_1029a250_0 *param_1, uintptr_t param_2, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    struct o_1029a250_v10 *piVar1;
    uintptr_t iVar2;
    uint32_t iVar3;
    if ((param_1 != 0) && (param_1->f_24 != 0))
    {
        iVar3 = 0;
        param_1->f_24->f_38 = param_2;
        if (((int32_t)0) < ((int32_t)param_1->f_3c))
        {
            do
            {
                piVar1 = param_1->f_38[(int32_t)iVar3];
                if ((piVar1->f_0 == 0x150002) && (iVar2 = (uintptr_t)piVar1->f_54, iVar2 != 0))
                {
                    ((struct o_1028ec00_0 *)iVar2)->f_38 = param_2;
                }
                iVar3 = iVar3 + 1;
            }
            while (((int32_t)iVar3) < ((int32_t)param_1->f_3c));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_PropagateValue38(a0, a1, a2) SqinSkin_PropagateValue38((struct o_1029a250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
