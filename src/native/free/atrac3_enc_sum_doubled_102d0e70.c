/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d0e70 */
#define XI_TYPED
#include "atrac3_enc_sum_doubled_102d0e70.h"

void atrac3_enc_sum_doubled(struct o_10002130_13 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uVar2 = (uint32_t)((uint32_t)(param_1->f_4 * 2));
    if (((uint32_t)(param_1->f_4 * 2)) < ((uint32_t)(param_1->f_0 * 2)))
    {
        uVar2 = (uint32_t)((uint32_t)(param_1->f_0 * 2));
    }
    uVar3 = (uint32_t)((uint32_t)(param_1->f_c * 2));
    if (((uint32_t)(param_1->f_c * 2)) < ((uint32_t)(param_1->f_8 * 2)))
    {
        uVar3 = (uint32_t)((uint32_t)(param_1->f_8 * 2));
    }
    if (uVar3 < uVar2)
    {
        uVar3 = uVar2;
    }
    iVar1 = (uVar3 >> 0x18) * 3;
    uVar2 = iVar1 - 0x16c;
    if (0x965fe9 < (uVar3 & 0xffffff))
    {
        uVar2 = iVar1 - 0x16b;
    }
    if ((uVar3 & 0xffffff) < 0x428a30)
    {
        uVar2 = uVar2 - 1;
    }
    if (0x3f < uVar2)
    {
        uVar2 = 0;
    }
    *out_eax = uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_sum_doubled(a0, a1) atrac3_enc_sum_doubled((struct o_10002130_13 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
