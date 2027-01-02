/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10088bb0 */
#define XI_TYPED
#include "input_action_check_wrapper_10088bb0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"

void input_action_check_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    char cVar1;
    cVar1 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1, (*out_eax), 1, (*out_edx), 0xe, 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(cVar1 != '\0')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_action_check_wrapper(a0, a1, a2, a3) (XI_SP(a0) input_action_check_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
