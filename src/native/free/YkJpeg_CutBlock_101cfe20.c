/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cfe20 */
#define XI_TYPED
#include "YkJpeg_CutBlock_101cfe20.h"

void YkJpeg_CutBlock(uint32_t param_1, struct o_100013c0_t3 *param_2, struct o_100013c0_t3 *param_3, uint32_t param_4, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)param_2;
    *out_ecx = param_4;
    *out_eax = in_esi;
    uint32_t iVar1;
    uint32_t uVar2;
    uVar2 = param_1 >> 0x10;
    if (param_2 != 0)
    {
        param_4 = (((((uVar2 & 0xf800) << 3) | (uVar2 & 0x7e0)) << 2) | (uVar2 & 0x1f)) * 8;
        param_2->f_0 = param_4;
    }
    if (param_3 == 0)
    {
        *out_eax = param_4;
        return;
    }
    iVar1 = (((((param_1 & 0xf800) << 3) | (param_1 & 0x7e0)) << 2) | (param_1 & 0x1f)) * 8;
    param_3->f_0 = iVar1;
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_CutBlock(a0, a1, a2, a3, a4, a5, a6, a7) YkJpeg_CutBlock((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
