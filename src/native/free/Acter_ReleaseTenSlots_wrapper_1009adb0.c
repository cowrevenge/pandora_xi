/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009adb0 */
#define XI_TYPED
#include "Acter_ReleaseTenSlots_wrapper_1009adb0.h"
#include "XiAtelBuff_fn_10092760_10092760.h"

void Acter_ReleaseTenSlots_wrapper(struct o_1009adb0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    (XI_AT(-4) XiAtelBuff_fn_10092760((void *)param_1, 0, 0u, 0u, (uintptr_t)(*out_edx), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi));
    param_1->f_134 = (uint32_t)(param_1->f_134 | 0x1fe);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_ReleaseTenSlots_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Acter_ReleaseTenSlots_wrapper((struct o_1009adb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
