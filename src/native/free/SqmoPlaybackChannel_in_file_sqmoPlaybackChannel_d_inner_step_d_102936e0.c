/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102936e0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_d_102936e0.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_d(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uint32_t iVar2;
    uint32_t uVar3;
    _Bool bVar4;
    uVar1 = ((uint32_t)param_2 + (-1)) * (uint32_t)param_1;
    uVar3 = uVar1 & 0x80000007;
    bVar4 = uVar3 == 0;
    if (((int)uVar3) < 0)
    {
        bVar4 = ((uVar3 - 1) | 0xfffffff8) == 0xffffffff;
    }
    if (bVar4)
    {
        iVar2 = ((int)(uVar1 + ((((int)uVar1) >> 0x1f) & 7U))) >> 3;
    }
    else
    {
        iVar2 = (((int)(uVar1 + ((((int)uVar1) >> 0x1f) & 7U))) >> 3) + 1;
    }
    if (iVar2 == 0)
    {
        iVar2 = 1;
    }
    *out_eax = iVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_d(a0, a1, a2) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_d((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
