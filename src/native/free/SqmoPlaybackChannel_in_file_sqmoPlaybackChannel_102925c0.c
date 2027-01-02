/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102925c0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_102925c0.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c_102925f0.h"
#include "sqMemFree_10276110.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel(struct o_10005a40_v6732 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1->f_0;
    *out_eax = (XI_AT(-12) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c((uintptr_t)((void *)(*out_ecx)), (struct o_102925f0_1 *)((struct o_102925c0_2 *)(*out_eax)), 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_ecx, out_edx));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103bb254), 0x14c, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel(a0, a1, a2, a3, a4) (XI_SP(a1) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
