/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002820 */
#define XI_TYPED
#include "registry_save_pad_config_wrapper_10002820.h"
#include "registry_save_pad_config_10002840.h"

void registry_save_pad_config_wrapper(struct o_10002820_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (param_1->f_94 != 0)
    {
        ((XI_AT(-8) registry_save_pad_config((uintptr_t)param_1, 1u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_save_pad_config_wrapper(a0, a1, a2, a3) (XI_SP(a2) registry_save_pad_config_wrapper((struct o_10002820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
