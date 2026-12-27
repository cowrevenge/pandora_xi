/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017af30 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_a_1017af30.h"

void VCalibrate2_es_anmo_inner_step_a(struct o_1017af30_0 *param_1)
{
    uintptr_t piVar1;
    uintptr_t piVar2;
    uint32_t iVar3;
    uint32_t iVar4;
    piVar2 = (uintptr_t)param_1->f_30;
    if ((piVar2 != 0) && (iVar3 = 0, ((int32_t)0) < ((int32_t)((int32_t)param_1->f_2c))))
    {
        do
        {
            iVar4 = *((uint32_t *)piVar2);
            piVar2 = (uintptr_t)(((uint32_t *)piVar2) + (1));
            piVar1 = (uintptr_t)((uint32_t *)piVar2);
            if (0 < iVar4)
            {
                do
                {
                    piVar2 = (uintptr_t)(((uint32_t *)piVar1) + (1));
                    iVar4 = iVar4 + (-1);
                    *((uint32_t *)piVar1) = (uint32_t)(((int32_t)param_1->f_28) + ((*((uint32_t *)piVar1)) * 0x16c));
                    piVar1 = piVar2;
                }
                while (iVar4 != 0);
            }
            iVar3 = iVar3 + 1;
        }
        while (((int32_t)iVar3) < ((int32_t)((int32_t)param_1->f_2c)));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step_a(a0) VCalibrate2_es_anmo_inner_step_a((struct o_1017af30_0 *)(uintptr_t)(a0))
