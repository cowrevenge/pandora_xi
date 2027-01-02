/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102946c0 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_a_102946c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_10294810.h"
#include "sqIOReadItems_10292420.h"
#include "sqmoFrameChannelLoad_10294720.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_a(uintptr_t param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102946c0_v16 *iVar1;
    uintptr_t uVar2;
    iVar1 = ((struct o_102946c0_v16 *)(XI_AT(-16) sqmoFrameChannelLoad(0u, ((void *)(*out_ecx)), (uintptr_t)((struct o_102851e0_v342 *)(*out_eax)), in_ebx, in_edi, (*out_edx), in_esi, (uintptr_t *)in_ebx, in_edi, (struct o_102851e0_v342 *)in_esi, in_edi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    uVar2 = ((XI_AT(-28) SqMem_AllocZeroed(((int32_t)iVar1->f_1c) * ((int32_t)iVar1->f_24), 4, (uintptr_t)(&g_103bb558), 0x234, 0u, 0u, in_edi, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    iVar1->f_2c = uVar2;
    *out_eax = (XI_AT(-44) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)param_1, uVar2, 4, ((int32_t)iVar1->f_1c) * ((int32_t)iVar1->f_24), in_edi, (*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx));
    *out_eax = (XI_AT(-48) SqmoFrameChannel_in_file_sqmoFrameChannel((struct o_10294810_0 *)iVar1, in_edi, (*out_edx), &pnx_callee_ecx, out_edx));
    *out_eax = (uintptr_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SqmoFrameChannel_in_file_sqmoFrameChannel_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
