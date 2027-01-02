/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102588c0 */
#define XI_TYPED
#include "KaBuffData_do_Assign_cstr_102588c0.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "text_is_vowel_102589b0.h"

void KaBuffData_do_Assign_cstr(struct o_102588c0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    self->f_4 = arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = (uintptr_t)(&self->a_8[0]);
        ((XI_AT(-16) XiString_Assign_cstr(arg2, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t1 = (uintptr_t)((void *)(*out_ecx));
    t2 = (*out_edx);
    if (((int32_t)arg3) >= 0)
    {
        eax = arg3;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_edx = edx;
        t3 = (uint32_t)text_is_vowel(((void *)(*out_ecx)), (struct o_102589b0_1 *)arg2, (*out_edx), out_ecx, out_edx);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    self->f_14 = eax;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaBuffData_do_Assign_cstr(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) KaBuffData_do_Assign_cstr((struct o_102588c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
