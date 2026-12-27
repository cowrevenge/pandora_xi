/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af7e0 */
#define XI_TYPED
#include "XiEvent_set_work_wrapper_100af7e0.h"
#include "XiEvent_set_work_100af800.h"

void XiEvent_set_work_wrapper(uintptr_t param_1, uint32_t param_2, struct x_YkWndMyroomBankCtrlMove *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XiEvent_set_work(((struct o_100af7e0_4 *)(*out_ecx)), (*out_edx), (struct o_100af800_2 *)in_eax, 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_set_work_wrapper(a0, a1, a2, a3, a4, a5) XiEvent_set_work_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (struct x_YkWndMyroomBankCtrlMove *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
