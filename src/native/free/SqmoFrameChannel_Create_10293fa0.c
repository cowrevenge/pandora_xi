/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293fa0 */
#define XI_TYPED
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Init_10293fc0.h"

void SqmoFrameChannel_Create(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10293fa0_v3 *uVar1;
    uVar1 = ((XI_AT(-24) SqMem_AllocZeroed(1u, 64u, (uintptr_t)(&g_103bb558), 28u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_10293fa0_v3 *)(*out_eax)));
    (SqmoFrameChannel_Init((struct o_10293fc0_0 *)uVar1, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_Create(a0, a1, a2, a3, a4, a5) (XI_SP(a2) SqmoFrameChannel_Create((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
