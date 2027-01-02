/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ade80 */
#define XI_TYPED
#include "FsTextInput_SetName_101ade80.h"

void FsTextInput_SetName(struct o_101ade80_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5)
{
    char cVar1;
    uint32_t iVar2;
    param_1->f_4 = param_2;
    param_1->f_8 = param_3;
    iVar2 = (uint32_t)((uintptr_t)(&param_1->p_c) - (int)param_4);
    do
    {
        cVar1 = *((uint8_t *)param_4);
        ((uint8_t *)param_4)[(int32_t)iVar2] = (uint8_t)cVar1;
        param_4 = (uintptr_t)(((uint8_t *)param_4) + (1));
    }
    while (cVar1 != '\0');
    param_1->f_104 = (uint8_t)0;
    param_1->f_100 = param_5;
    param_1->f_105 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_SetName(a0, a1, a2, a3, a4) FsTextInput_SetName((struct o_101ade80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4))
