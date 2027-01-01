/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3780 */
#define XI_TYPED
#include "XiAtelMess_format_braced_shared_step_wrapper_100a3780.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

uintptr_t XiAtelMess_format_braced_shared_step_wrapper(uintptr_t param1, struct o_10004eb0_0 *param2, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    eax = (CTkChat_OnDrawPrimitive_call_helper_helper(out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = eax;
    *out_ecx = (uintptr_t)param2;
    *out_edx = param1;
    eax = (XI_AT(-16) XiAtelMess_format_braced_shared_step(eax, param1, (struct o_10004ed0_0 *)param2));
    *out_eax = eax;
    return (*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_format_braced_shared_step_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) XiAtelMess_format_braced_shared_step_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10004eb0_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
