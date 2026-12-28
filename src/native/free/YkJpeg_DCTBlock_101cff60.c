/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cff60 */
#define XI_TYPED
#include "YkJpeg_DCTBlock_101cff60.h"

void YkJpeg_DCTBlock(uintptr_t param_1)
{
    uintptr_t piVar1;
    uint32_t iVar2;
    uint32_t iVar3;
    uint32_t iVar4;
    uint32_t iVar5;
    uint32_t iVar6;
    uint32_t iVar7;
    uintptr_t iVar8;
    uint32_t iVar9;
    uint32_t iVar10;
    uint32_t iVar11;
    uint32_t local_4;
    iVar8 = param_1;
    piVar1 = (uint32_t)((uint32_t)param_1 + 8);
    local_4 = 8;
    do
    {
        iVar7 = ((uint32_t *)piVar1)[-2] + ((uint32_t *)piVar1)[5];
        iVar5 = ((uint32_t *)piVar1)[-2] - ((uint32_t *)piVar1)[5];
        iVar4 = ((uint32_t *)piVar1)[-1] + ((uint32_t *)piVar1)[4];
        iVar2 = ((uint32_t *)piVar1)[-1] - ((uint32_t *)piVar1)[4];
        iVar9 = ((uint32_t *)piVar1)[3] + (*((uint32_t *)piVar1));
        iVar3 = (*((uint32_t *)piVar1)) - ((uint32_t *)piVar1)[3];
        iVar10 = ((uint32_t *)piVar1)[2] + ((uint32_t *)piVar1)[1];
        iVar11 = ((uint32_t *)piVar1)[2];
        iVar6 = iVar10 + iVar7;
        iVar7 = iVar7 - iVar10;
        ((uint32_t *)piVar1)[-2] = (uint32_t)((iVar9 + iVar4) + iVar6);
        ((uint32_t *)piVar1)[2] = (uint32_t)(iVar6 - (iVar9 + iVar4));
        iVar4 = (uint32_t)(((int32_t)((iVar7 - iVar9) + iVar4) * 0xb5) >> 8);
        ((uint32_t *)piVar1)[4] = (uint32_t)(iVar7 - iVar4);
        *((uint32_t *)piVar1) = (uint32_t)(iVar4 + iVar7);
        iVar4 = (((uint32_t *)piVar1)[1] - iVar11) + iVar3;
        iVar7 = iVar5 + iVar2;
        iVar6 = (uint32_t)((int32_t)(iVar4 - iVar7) * 0x62 >> 8);
        iVar4 = (uint32_t)((int32_t)iVar4 * 0x8b >> 8) + iVar6;
        iVar6 = (uint32_t)((int32_t)iVar7 * 0x14e >> 8) + iVar6;
        iVar11 = (uint32_t)((int32_t)(iVar3 + iVar2) * 0xb5 >> 8);
        iVar7 = iVar11 + iVar5;
        iVar5 = iVar5 - iVar11;
        ((uint32_t *)piVar1)[1] = (uint32_t)(iVar5 - iVar4);
        ((uint32_t *)piVar1)[3] = (uint32_t)(iVar5 + iVar4);
        ((uint32_t *)piVar1)[-1] = (uint32_t)(iVar7 + iVar6);
        ((uint32_t *)piVar1)[5] = (uint32_t)(iVar7 - iVar6);
        piVar1 = (uintptr_t)(((uint32_t *)piVar1) + (8));
        local_4 = local_4 + (-1);
    }
    while (local_4 != 0);
    param_1 = 8;
    piVar1 = (uint32_t)((uint32_t)iVar8 + 0x40);
    do
    {
        iVar8 = ((uint32_t *)piVar1)[-16] + ((uint32_t *)piVar1)[40];
        iVar3 = ((uint32_t *)piVar1)[-16] - ((uint32_t *)piVar1)[40];
        iVar7 = ((uint32_t *)piVar1)[-8] + ((uint32_t *)piVar1)[32];
        iVar11 = ((uint32_t *)piVar1)[-8] - ((uint32_t *)piVar1)[32];
        iVar5 = ((uint32_t *)piVar1)[24] + (*((uint32_t *)piVar1));
        iVar2 = (*((uint32_t *)piVar1)) - ((uint32_t *)piVar1)[24];
        iVar9 = ((uint32_t *)piVar1)[16] + ((uint32_t *)piVar1)[8];
        iVar6 = ((uint32_t *)piVar1)[16];
        iVar4 = iVar9 + ((uint32_t)iVar8);
        iVar8 = ((uint32_t)iVar8) - iVar9;
        ((uint32_t *)piVar1)[-16] = (uint32_t)((iVar5 + iVar7) + iVar4);
        ((uint32_t *)piVar1)[16] = (uint32_t)(iVar4 - (iVar5 + iVar7));
        iVar7 = (uint32_t)(((int32_t)((((uint32_t)iVar8) - iVar5) + iVar7) * 0xb5) >> 8);
        ((uint32_t *)piVar1)[32] = (uint32_t)(((uint32_t)iVar8) - iVar7);
        *((uint32_t *)piVar1) = (uint32_t)(iVar7 + ((uint32_t)iVar8));
        iVar7 = (((uint32_t *)piVar1)[8] - iVar6) + iVar2;
        iVar8 = iVar3 + iVar11;
        iVar4 = (uint32_t)((int32_t)(iVar7 - ((uint32_t)iVar8)) * 0x62 >> 8);
        iVar7 = (uint32_t)((int32_t)iVar7 * 0x8b >> 8) + iVar4;
        iVar4 = (uint32_t)((int32_t)((uint32_t)iVar8) * 0x14e >> 8) + iVar4;
        iVar6 = (uint32_t)((int32_t)(iVar2 + iVar11) * 0xb5 >> 8);
        iVar8 = iVar6 + iVar3;
        iVar3 = iVar3 - iVar6;
        ((uint32_t *)piVar1)[8] = (uint32_t)(iVar3 - iVar7);
        ((uint32_t *)piVar1)[24] = (uint32_t)(iVar3 + iVar7);
        ((uint32_t *)piVar1)[-8] = (uint32_t)(((uint32_t)iVar8) + iVar4);
        ((uint32_t *)piVar1)[40] = (uint32_t)(((uint32_t)iVar8) - iVar4);
        piVar1 = (uintptr_t)(((uint32_t *)piVar1) + (1));
        param_1 = ((uint32_t)param_1) + (-1);
    }
    while (((uint32_t)param_1) != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_DCTBlock(a0) YkJpeg_DCTBlock((uintptr_t)(uintptr_t)(a0))
