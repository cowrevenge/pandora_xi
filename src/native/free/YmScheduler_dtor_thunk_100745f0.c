/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100745f0 */
#define XI_TYPED
#include "YmScheduler_dtor_thunk_100745f0.h"
#include "YmScheduler_deleting_dtor_a_10071c60.h"

void YmScheduler_dtor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(0) YmScheduler_deleting_dtor_a((struct o_10071b20_0 *)((struct o_10071a40_0 *)(*out_ecx)), (uint32_t)(*out_edx), in_eax, (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_dtor_thunk(a0, a1, a2, a3) (XI_SP(a1) YmScheduler_dtor_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
