/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258820 */
#define XI_TYPED
#include "KaBuffData_do_c_str_10258820.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_c_str_1018d470.h"

uint32_t KaBuffData_do_c_str(struct o_10258820_0 *self, uint32_t eax, uintptr_t edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = edx;
    uintptr_t reg_esi = 0u;
    uintptr_t v_eax;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    reg_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiString_c_str((struct o_1018d470_0 *)(&self->a_4[0]), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = reg_edx;
    v_eax = t1;
    v_edx = t2;
    *out_eax = v_eax;
    reg_edx = v_edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = arg_0x4;
        t3 = ((XI_AT(-8) XiString_Assign_cstr(v_eax, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = reg_edx;
    v_eax = t3;
    v_edx = t4;
    reg_edx = v_edx;
    return (uint32_t)v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaBuffData_do_c_str(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) KaBuffData_do_c_str((struct o_10258820_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
