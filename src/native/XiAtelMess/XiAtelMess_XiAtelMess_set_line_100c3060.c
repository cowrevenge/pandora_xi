/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3060 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_set_line_100c3060.h"

void XiAtelMess_XiAtelMess_set_line(struct o_100c3060_0 *param_1, uintptr_t param_2, uintptr_t param_3, struct o_100c3060_3 *param_4, uint32_t param_5, uintptr_t param_6, uint32_t param_7, uintptr_t param_8, uintptr_t param_9, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_40 = param_3;
    param_1->f_44 = (uint16_t)param_4->f_0_2;
    param_1->f_46 = (uint8_t)param_4->f_2_1;
    param_1->f_47 = (uint8_t)param_5;
    param_1->f_48 = (uint16_t)param_7;
    param_1->f_4a = (uint16_t)param_8;
    param_1->f_4c = (uint16_t)param_9;
    param_1->f_50 = param_6;
    param_1->f_54 = 0;
    param_1->f_58 = (uint16_t)0;
    iVar1 = 0x10;
    puVar2 = (uintptr_t)param_1;
    if (param_2 == 0)
    {
        for (; iVar1 != 0; iVar1 = iVar1 + (-1))
        {
            *((uint32_t *)puVar2) = 0;
            puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        }
        *out_eax = (uintptr_t)param_1;
        return;
    }
    for (; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = *((uint32_t *)param_2);
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_set_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) XiAtelMess_XiAtelMess_set_line((struct o_100c3060_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100c3060_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
