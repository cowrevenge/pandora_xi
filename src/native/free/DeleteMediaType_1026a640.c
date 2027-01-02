/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a640 */
#define XI_TYPED
#include "DeleteMediaType_1026a640.h"
#include "FreeMediaType_1026a710.h"

void DeleteMediaType(struct o_10262a10_4 *param, uint32_t saved_ebp, uintptr_t saved_ebx, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    if (param != 0)
    {
        ((XI_AT(-12) FreeMediaType(((void *)(*out_ecx)), (struct o_1026a710_1 *)param, 0u, &pnx_callee_edx)), 0u);
        uint32_t target = g_103294a8;
        XI_CALL_AT(0, (uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param);
        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DeleteMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) DeleteMediaType((struct o_10262a10_4 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
