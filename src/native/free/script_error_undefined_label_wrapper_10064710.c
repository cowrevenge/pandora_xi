/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064710 */
#define XI_TYPED
#include "script_error_undefined_label_wrapper_10064710.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "script_error_undefined_label_10064190.h"
#include "script_error_undefined_label_shared_step_1006ba20.h"

void script_error_undefined_label_wrapper(struct o_10064710_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = 64u;
    uint32_t iVar1;
    uintptr_t puVar2;
    *out_eax = (script_error_undefined_label_shared_step((struct o_1006ba20_0 *)(&param_1->f_100)), 0u);
    *out_eax = script_error_undefined_label((struct o_10064190_0 *)(&param_1->a_104[2]), (*out_eax), (*out_ecx), 0u, 0u, &pnx_callee_esi);
    *out_eax = (gcPMsgDbg_ScanMessageCB_return_constant_helper(in_esi + 816u, out_eax), (uint32_t)(*out_eax));
    param_1->f_22c = 0;
    puVar2 = (uintptr_t)(&param_1->p_230);
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_error_undefined_label_wrapper(a0, a1, a2, a3, a4, a5) script_error_undefined_label_wrapper((struct o_10064710_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
