/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101564f0 */
#define XI_TYPED
#include "TargetMenuSubF_get_first_form_expanded_101564f0.h"
#include "TargetMenuSubF_do_AppendN_101558a0.h"

void TargetMenuSubF_get_first_form_expanded(uint32_t pnx_entry, struct o_101564f0_1 *self, struct o_10154bf0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_101564f0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_101564f7;
        case 2:
            self = ((struct o_101564f0_1 *)(*out_ecx));
            goto E_101564fc;
        default:
            break;
    }
    if (self->f_4 != 0)
    {
        goto L_101564fc;
    }
E_101564f7:;
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)self->f_0->f_10, 0x17u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)in_edx, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
        return;
    }
L_101564fc:;
E_101564fc:;
    t1 = self->f_20;
    t2 = self->f_24;
    t3 = self->f_30;
    t4 = self->f_2c;
    t5 = self->f_28;
    *out_eax = t4;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t5;
        t6 = ((XI_AT(-36) TargetMenuSubF_do_AppendN(t5, t4, t3, arg1, arg2, arg3, t2, t1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    {
        *out_eax = t6;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_get_first_form_expanded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) TargetMenuSubF_get_first_form_expanded(((a0) == 0x101564f7u ? 1u : (a0) == 0x101564fcu ? 2u : 0u), (struct o_101564f0_1 *)(uintptr_t)(a1), (struct o_10154bf0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
