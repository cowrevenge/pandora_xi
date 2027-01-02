/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cfdb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkJpeg_YkJpeg_CopyBlock_101cfdb0.h"

void YkJpeg_YkJpeg_CopyBlock(uintptr_t param_1, uint32_t param_2, uint32_t *param_3, uintptr_t param_4, uintptr_t param_5, struct o_101cfdb0_5 *param_6, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_edx = param_1;
    *out_eax = 0u;
    *out_esi = 0u;
    *out_ecx = in_ebx;
    uint32_t uVar1;
    uintptr_t iVar2;
    uint32_t iVar3;
    uint32_t iVar4;
    uVar1 = 0;
    iVar4 = 0;
    iVar3 = (uint32_t)param_1 * (uint32_t)param_5;
    iVar2 = param_4;
    do
    {
        if (((((-1) < (uint32_t)iVar2) && ((-1) < (uint32_t)param_5)) && ((uint32_t)iVar2 < (uint32_t)param_1)) && ((uint32_t)param_5 < param_2))
        {
            uVar1 = param_3[(int32_t)(iVar3 + (uint32_t)iVar2)];
        }
        iVar2 = (uint32_t)iVar2 + 1;
        *(uintptr_t *)((unsigned char *)param_6 + ((int32_t)iVar4) * XI_BY(4, 8)) = uVar1;
        if (((uint32_t)param_4 + 0x10) <= (uint32_t)iVar2)
        {
            param_5 = (uint32_t)param_5 + 1;
            iVar3 = iVar3 + (uint32_t)param_1;
            iVar2 = param_4;
        }
        iVar4 = iVar4 + 1;
    }
    while (iVar4 < 0x100);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_YkJpeg_CopyBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) YkJpeg_YkJpeg_CopyBlock((uintptr_t)(uintptr_t)(a0), (a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101cfdb0_5 *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
