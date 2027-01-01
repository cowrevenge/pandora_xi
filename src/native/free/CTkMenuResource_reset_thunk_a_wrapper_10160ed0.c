/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160ed0 */
#define XI_TYPED
#include "CTkMenuResource_reset_thunk_a_wrapper_10160ed0.h"
#include "CTkMenuResource_get_entry_101c8020.h"

uintptr_t CTkMenuResource_reset_thunk_a_wrapper(uint32_t param_1, uintptr_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (param_1 * 0x20u) + (uint32_t)param_2;
    reg_eax = t1;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = param_2;
        t2 = ((XI_AT(-8) CTkMenuResource_get_entry((struct o_101c8020_0 *)self, t1, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_reset_thunk_a_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMenuResource_reset_thunk_a_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
