/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294990 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoMixerMotion_10294990.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_in_file_sqmoMixerMotion_step_in_file_sqArray_e_102949b0.h"

void SqmoFrameChannel_in_file_sqmoMixerMotion(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10294990_v3 *uVar1;
    uVar1 = ((XI_AT(-24) SqMem_AllocZeroed(1u, 52u, (uintptr_t)(&g_103bb674), 38u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_10294990_v3 *)(*out_eax)));
    ((XI_AT(-28) SqmoFrameChannel_in_file_sqmoMixerMotion_step_in_file_sqArray_e((struct o_102949b0_0 *)uVar1, (uintptr_t)((struct o_10294990_v3 *)(*out_eax)), &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoMixerMotion(a0, a1, a2, a3) (XI_SP(a0) SqmoFrameChannel_in_file_sqmoMixerMotion((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
