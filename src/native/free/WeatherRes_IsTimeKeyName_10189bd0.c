/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189bd0 */
#define XI_TYPED
#include "WeatherRes_IsTimeKeyName_10189bd0.h"

void WeatherRes_IsTimeKeyName(struct o_10189bd0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    uintptr_t uVar1;
    uintptr_t uVar2;
    uintptr_t iVar3;
    _Bool bVar4;
    uVar1 = param_1->a_0[8].f_0;
    if (param_1->f_28 == 0)
    {
        iVar3 = 0;
    }
    else
    {
        iVar3 = (uintptr_t)param_1->f_28->f_0;
    }
    bVar4 = ((int32_t)((struct o_1000fe50_1 *)iVar3)->f_20) != 0x72747865;
    iVar3 = 0;
    uVar2 = uVar1;
    while ((0x2f < ((uint32_t)uVar2 & 0xff)) && (((uint32_t)uVar2 & 0xff) < 0x3a))
    {
        iVar3 = ((uint32_t)iVar3) + 1;
        uVar2 = (uint32_t)uVar2 >> 8;
        if (3 < ((uint32_t)iVar3))
        {
        L_10189c18:;
            if (0x39000000 < ((uint32_t)uVar1 & 0xff000000))
            {
                bVar4 = 0;
            }
            if (0x350000 < ((uint32_t)uVar1 & 0xff0000))
            {
                bVar4 = 0;
            }
            if (0x3900 < ((uint32_t)uVar1 & 0xff00))
            {
                bVar4 = 0;
            }
            if (0x31 < ((uint32_t)uVar1 & 0xff))
            {
                bVar4 = 0;
            }
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)bVar4) & 0xffu));
            return;
        }
    }
    bVar4 = 0;
    goto L_10189c18;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WeatherRes_IsTimeKeyName(a0, a1, a2) WeatherRes_IsTimeKeyName((struct o_10189bd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
