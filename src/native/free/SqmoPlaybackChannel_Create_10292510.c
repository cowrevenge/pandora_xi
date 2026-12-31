/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292510 */
#define XI_TYPED
#include "SqmoPlaybackChannel_Create_10292510.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoPlaybackChannel_Init_10292540.h"

void SqmoPlaybackChannel_Create(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10292510_v3 *uVar1;
    uVar1 = ((XI_AT(-24) SqMem_AllocZeroed(1u, 92u, (uintptr_t)(&g_103bb254), 265u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_10292510_v3 *)(*out_eax)));
    (SqmoPlaybackChannel_Init((struct o_10292540_0 *)uVar1, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_Create(a0, a1, a2, a3, a4, a5) (XI_SP(a2) SqmoPlaybackChannel_Create((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
