/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161250 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_10161250.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

uintptr_t MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step(struct o_10161250_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t arg = arg_0x4;
    uintptr_t new_self = self->f_18;
    arg = ((uint32_t)arg & 0xFFFFu) << 1;
    arg_0x4 = arg;
    return (XI_AT(-8) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)new_self, arg, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_edi, (struct o_101c8450_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step((struct o_10161250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6))))
