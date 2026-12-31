/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac300 */
#define XI_TYPED
#include "YmResource_fn_100ac300_100ac300.h"
#include "CXiDollActor_wraps_DeleteMcb_100abe80.h"

uintptr_t YmResource_fn_100ac300(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return ((XI_AT(0) CXiDollActor_wraps_DeleteMcb(((struct o_100abe80_0 *)(*out_ecx)), (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_100ac300(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YmResource_fn_100ac300((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
