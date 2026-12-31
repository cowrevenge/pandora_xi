/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286900 */
#define XI_TYPED
#include "sqmdDMBMatrixArraySave_inner_step_10286900.h"

void sqmdDMBMatrixArraySave_inner_step(struct o_10286900_0 *param_1, uintptr_t param_2, uint32_t *param_3, uint32_t *param_4, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_eax = (uintptr_t)param_1;
    *out_edx = param_2;
    *out_esi = 0u;
    struct o_10286900_v7 *piVar1;
    uintptr_t iVar2;
    uint32_t iVar3;
    uint32_t iVar4;
    struct o_10286900_v7 **piVar5;
    iVar4 = 0;
    if (((int32_t)0) < ((int32_t)((int32_t)param_1->f_44)))
    {
        piVar5 = param_1->f_3c;
        do
        {
            piVar1 = *piVar5;
            if ((piVar1 != 0) && (piVar1->f_0 == 0xb0001))
            {
                iVar3 = 0;
                if (0 < piVar1->f_28)
                {
                    iVar2 = piVar1->f_20 + 0x24;
                    do
                    {
                        if (iVar2 == (uintptr_t)param_1->f_50[(int32_t)((uint32_t)param_2)])
                        {
                            *param_3 = iVar4;
                            *param_4 = iVar3;
                            *out_eax = 0;
                            return;
                        }
                        iVar3 = iVar3 + 1;
                        iVar2 = (uint32_t)iVar2 + 0xf8;
                    }
                    while (iVar3 < piVar1->f_28);
                }
            }
            iVar4 = iVar4 + 1;
            piVar5 = piVar5 + (1);
        }
        while (((int32_t)iVar4) < ((int32_t)((int32_t)param_1->f_44)));
    }
    *out_eax = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBMatrixArraySave_inner_step(a0, a1, a2, a3, a4, a5, a6) sqmdDMBMatrixArraySave_inner_step((struct o_10286900_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
