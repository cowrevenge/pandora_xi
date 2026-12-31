/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294570 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper_10294570.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_102945c0.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper(struct o_10294570_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t in_ebx, struct o_10294570_6 *in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_4;
    uint32_t uVar1;
    uint32_t iVar2;
    uintptr_t puVar3;
    param_1->f_24 = param_2;
    ((XI_AT(-24) SqmoFrameChannel_in_file_sqmoFrameChannel_e((struct o_102945c0_0 *)in_edi, in_ebx, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx)), (*out_eax));
    param_1->f_20 = param_4;
    puVar3 = (uintptr_t)param_1->f_2c;
    for (uVar1 = ((uint32_t)param_2 * (uint32_t)param_3) & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)puVar3) = *((uint32_t *)param_5);
        param_5 = (uintptr_t)(((uint32_t *)param_5) + (1));
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
        *((uint8_t *)puVar3) = (uint8_t)(*((uint8_t *)param_5));
        param_5 = (uintptr_t)(((uint8_t *)param_5) + (1));
        puVar3 = (uintptr_t)(((uint8_t *)puVar3) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper((struct o_10294570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10294570_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
