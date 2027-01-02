/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101614c0 */
#define XI_TYPED
#include "CTkMenuMng_fn_101614c0_101614c0.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

uintptr_t CTkMenuMng_fn_101614c0(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_101614c0_0 *)self)->f_18 == 0)
    {
        goto L_101614ec;
    }
    ecx = ((struct o_101614c0_0 *)self)->f_18;
    t1 = ((((struct o_101614c0_0 *)self)->f_1c_1 * 0x200u) + (((uint16_t)arg_0x4) * 2u)) - 0x200u;
    t2 = arg_0x4;
    arg_0x4 = t1;
    *out_edx = t1;
    {
        pnx_callee_eax = (uint16_t)t2;
        *out_edx = t1;
        return (XI_AT(0) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)ecx, arg_0x4, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, (struct o_101c8450_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_101614ec:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_101614c0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkMenuMng_fn_101614c0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
