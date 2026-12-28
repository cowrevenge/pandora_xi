/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028a80 */
#define XI_TYPED
#include "YmMcb_YmMcb_forward_to_YmMcb_call_helper_10028a80.h"
#include "Mem_GetPtrMinus0x20_10028730.h"
#include "YmMcb_YmMcb_call_helper_10028a50.h"

uintptr_t YmMcb_YmMcb_forward_to_YmMcb_call_helper(uint32_t param_1, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    eax = param_1;
    eax = (Mem_GetPtrMinus0x20((uint32_t)eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    arg_0x4 = (uint32_t)eax;
    eax = (XI_AT(-8) YmMcb_YmMcb_call_helper(((void *)(*out_ecx)), (uint32_t)eax, (uint32_t)eax, (uint32_t)(*out_edx), out_edx));
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_YmMcb_forward_to_YmMcb_call_helper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YmMcb_YmMcb_forward_to_YmMcb_call_helper((a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
