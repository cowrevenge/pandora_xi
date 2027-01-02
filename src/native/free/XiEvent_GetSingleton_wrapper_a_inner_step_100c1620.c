/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c1620 */
#define XI_TYPED
#include "XiEvent_GetSingleton_wrapper_a_inner_step_100c1620.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

void XiEvent_GetSingleton_wrapper_a_inner_step(uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0x4)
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
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in_edx = 0u;
    uintptr_t t1;
    t1 = (uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)));
    arg_0x4 = t1;
    {
        pnx_callee_eax = t1;
        reg_edx = in_edx;
        reg_eax = (XI_AT(0) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)(self + 0x858u), arg_0x4, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, (struct o_101c8450_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetSingleton_wrapper_a_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) XiEvent_GetSingleton_wrapper_a_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6)))
