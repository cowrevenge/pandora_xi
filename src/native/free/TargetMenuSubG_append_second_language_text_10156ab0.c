/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156ab0 */
#define XI_TYPED
#include "TargetMenuSubG_append_second_language_text_10156ab0.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"

uintptr_t TargetMenuSubG_append_second_language_text(struct o_10156ab0_0 *self, uintptr_t arg, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_14;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = arg;
        t2 = ((XI_AT(-16) XiString_Assign_cstr(t1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    t4 = self->f_4;
    if (t4 != 3u)
    {
        t5 = ((struct o_10078260_v118 *)self->f_14)->f_0_1;
        if (((uint8_t)t5) != 0u)
        {
            *out_eax = eax;
            {
                reg_ecx = arg;
                t6 = ((XI_AT(-16) TextInputFiles_Append((uintptr_t)(&g_1034f2b8), 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
            }
            eax = t6;
        }
        t7 = self->f_20;
        *out_eax = eax;
        *out_edx = t7;
        {
            reg_ecx = arg;
            t8 = ((XI_AT(-16) TextInputFiles_Append(t7, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubG_append_second_language_text(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) TargetMenuSubG_append_second_language_text((struct o_10156ab0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
