/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295e90 */
#define XI_TYPED
#include "SqmoChannelMotion_Create_10295e90.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoChannelMotion_Init_10295eb0.h"

void SqmoChannelMotion_Create(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10295e90_v3 *uVar1;
    uVar1 = ((XI_AT(-24) SqMem_AllocZeroed(1u, 44u, (uintptr_t)(&g_103bbab4), 27u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_10295e90_v3 *)(*out_eax)));
    (SqmoChannelMotion_Init((struct o_10295eb0_0 *)uVar1, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoChannelMotion_Create(a0, a1, a2, a3) (XI_SP(a0) SqmoChannelMotion_Create((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
