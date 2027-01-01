/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a48c0 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_in_file_sqmoMayaChannel_102a48c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqmoMayaChannelLoad_in_file_sqmoMayaChannel_inner_step_102a48e0.h"

void sqmoMayaChannelLoad_in_file_sqmoMayaChannel(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_102a48c0_v3 *uVar1;
    uVar1 = ((XI_AT(-24) SqMem_AllocZeroed(1u, 116u, (uintptr_t)(&g_103bdbd4), 88u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_102a48c0_v3 *)(*out_eax)));
    ((XI_AT(-28) sqmoMayaChannelLoad_in_file_sqmoMayaChannel_inner_step((struct o_102a48e0_0 *)uVar1, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_in_file_sqmoMayaChannel(a0, a1, a2, a3) (XI_SP(a0) sqmoMayaChannelLoad_in_file_sqmoMayaChannel((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
