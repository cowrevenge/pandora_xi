/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d250 */
#define XI_TYPED
#include "FDtHist_Back_1010d250.h"

void FDtHist_Back(struct o_1010d250_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    uint16_t uVar2;
    uint32_t uVar3;
    uintptr_t pcVar4;
    uVar2 = (uint32_t)((uintptr_t)param_1->f_44);
    if (uVar2 != 0)
    {
        while (1)
        {
            uVar2 = uVar2 - 1;
            param_1->f_44 = (uint16_t)uVar2;
            uVar3 = (uint32_t)uVar2;
            if (param_1->f_2a <= uVar3)
            {
                break;
            }
            puVar1 = (uintptr_t)param_1->f_34;
            for (; uVar3 != 0; uVar3 = uVar3 - 1)
            {
                puVar1 = (uintptr_t)((struct o_1010d250_v3 *)puVar1)->f_8;
            }
            pcVar4 = (uintptr_t)((struct o_1010d250_v3 *)puVar1)->f_0;
            if (((((struct o_1010d250_v5 *)pcVar4) == 0) || (((struct o_1010d250_v5 *)pcVar4)->f_0 == '\0')) || (uVar2 == 0))
            {
                goto L_1010d295;
            }
        }
        pcVar4 = 0x0;
    L_1010d295:;
        param_1->f_48 = (uint16_t)0;
        param_1->f_46 = (uint16_t)0;
        if (((struct o_1000f790_v127 *)pcVar4) != 0)
        {
            *out_eax = ((struct o_1000f790_v127 *)pcVar4)->f_4;
            return;
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_Back(a0, a1) FDtHist_Back((struct o_1010d250_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
