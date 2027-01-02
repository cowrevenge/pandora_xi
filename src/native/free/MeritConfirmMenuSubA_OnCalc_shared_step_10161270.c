/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161270 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_OnCalc_shared_step_10161270.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

uintptr_t MeritConfirmMenuSubA_OnCalc_shared_step(uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (((uint16_t)arg_0x4) * 2u) + 1u;
    t2 = arg_0x4;
    t3 = ((struct o_10161250_0 *)self)->f_18;
    arg_0x4 = t1;
    *out_edx = t1;
    {
        pnx_callee_eax = (uint16_t)t2;
        *out_edx = t1;
        reg_eax = (XI_AT(0) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)t3, arg_0x4, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, (struct o_101c8450_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnCalc_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) MeritConfirmMenuSubA_OnCalc_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
