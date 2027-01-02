/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292720 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e_10292720.h"
#include "sqMemFree_10276110.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e(struct o_1000d400_0 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if ((*param_1)->f_4 != 0)
    {
        *out_eax = (XI_AT(-20) sqMemFree((*out_eax), (uintptr_t)(&g_103bb254), 220u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    *out_eax = (XI_AT(-20) sqMemFree((uintptr_t)(*param_1), (uintptr_t)(&g_103bb254), 0xdd, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e(a0, a1, a2, a3, a4) (XI_SP(a1) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e((struct o_1000d400_0 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
