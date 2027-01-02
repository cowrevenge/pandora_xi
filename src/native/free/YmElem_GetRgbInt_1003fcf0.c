/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fcf0 */
#define XI_TYPED
#include "YmElem_GetRgbInt_1003fcf0.h"
#include "YmScheduler_fn_1003fce0_1003fce0.h"

void YmElem_GetRgbInt(struct o_1003fcf0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint8_t bVar1;
    uint32_t iVar2;
    uint32_t uVar3;
    bVar1 = param_1->f_30_1 & 0xf;
    if (4 < bVar1)
    {
        if (bVar1 < 7)
        {
            iVar2 = (YmScheduler_fn_1003fce0((uintptr_t)param_1, out_eax), (uint32_t)(*out_eax));
            uVar3 = ((uint32_t)((struct o_1003fcf0_3 *)(*out_ecx))->f_35_1) + ((uint32_t)((struct o_1003fcf0_3 *)(*out_ecx))->f_34_1);
            if ((uVar3 & 3) == 0)
            {
                *out_eax = (uint32_t)(iVar2 + (uVar3 * 2));
                return;
            }
            *out_eax = (uint32_t)((iVar2 + 6) + ((uVar3 - (uVar3 & 3)) * 2));
            return;
        }
        if (bVar1 == 7)
        {
            iVar2 = (YmScheduler_fn_1003fce0((uintptr_t)((struct o_1003fcf0_3 *)(*out_ecx)), out_eax), (uint32_t)(*out_eax));
            if (((struct o_1003fcf0_3 *)(*out_ecx))->f_34_1 == 0)
            {
                *out_eax = iVar2;
                return;
            }
            uVar3 = ((uint32_t)((struct o_1003fcf0_3 *)(*out_ecx))->f_35_1) + ((uint32_t)((struct o_1003fcf0_3 *)(*out_ecx))->f_34_1);
            if ((uVar3 & 3) == 0)
            {
                *out_eax = (uint32_t)(iVar2 + (uVar3 * 2));
                return;
            }
            *out_eax = (uint32_t)((iVar2 + 6) + ((uVar3 - (uVar3 & 3)) * 2));
            return;
        }
    }
    *out_eax = (uintptr_t)(&param_1->a_34[3]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_GetRgbInt(a0, a1, a2, a3, a4) YmElem_GetRgbInt((struct o_1003fcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
