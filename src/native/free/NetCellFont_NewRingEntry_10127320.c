/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127320 */
#define XI_TYPED
#include "NetCellFont_NewRingEntry_10127320.h"

void NetCellFont_NewRingEntry(struct o_10127320_0 *param_1, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = in_ecx;
    *out_edx = (uintptr_t)param_1;
    struct o_10127320_v9 *iVar1;
    uintptr_t iVar2;
    uint32_t iVar3;
    short sVar4;
    uint32_t iVar5;
    uintptr_t puVar6;
    iVar5 = ((int16_t)param_1->f_16) + (-1);
    if (iVar5 < 0)
    {
        iVar5 = 99;
    }
    iVar1 = &param_1->a_0[(int32_t)((iVar5 * 0x800) + 0x20)];
    if ((((int16_t)param_1->f_14) == iVar5) && (((int16_t)0x32) < ((int16_t)((int16_t)param_1->f_1a))))
    {
        iVar2 = (uintptr_t)iVar1;
        iVar3 = iVar5;
        if (((int32_t)iVar1->f_c) == ((int32_t)iVar1->f_c))
        {
            do
            {
                param_1->f_1a = (uint16_t)(((int16_t)param_1->f_1a) + (-1));
                iVar3 = iVar3 + (-1);
                if (iVar3 < 0)
                {
                    iVar3 = 99;
                }
                iVar2 = (uintptr_t)(&param_1->a_0[(int32_t)((iVar3 * 0x800) + 0x20)]);
            }
            while (((int32_t)iVar1->f_c) == ((int32_t)(*(uint32_t *)&param_1->a_0[(int32_t)((iVar3 * 0x800) + 0x2c)].f_0)));
        }
        param_1->f_14 = (uint16_t)((short)iVar3);
        param_1->f_4 = ((struct o_10009710_1 *)iVar2)->f_c;
    }
    sVar4 = (short)iVar5;
    param_1->f_16 = (uint16_t)sVar4;
    if (((int16_t)param_1->f_1a) == 0)
    {
        param_1->f_14 = (uint16_t)sVar4;
    }
    param_1->f_1a = (uint16_t)(((int16_t)param_1->f_1a) + 1);
    puVar6 = (uintptr_t)(&param_1->a_0[(int32_t)((sVar4 * 0x800) + 0x20)]);
    for (iVar5 = 0x200; iVar5 != 0; iVar5 = iVar5 + (-1))
    {
        *((uint32_t *)puVar6) = 0;
        puVar6 = (uintptr_t)(((uint32_t *)puVar6) + (1));
    }
    *out_eax = (uintptr_t)(&param_1->a_0[(int32_t)((((int16_t)param_1->f_16) * 0x800) + 0x20)]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_NewRingEntry(a0, a1, a2, a3) NetCellFont_NewRingEntry((struct o_10127320_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
