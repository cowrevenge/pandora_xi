/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156a70 */
#define XI_TYPED
#include "TargetMenuSubG_append_first_language_text_10156a70.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"

uintptr_t TargetMenuSubG_append_first_language_text(struct o_10156a70_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    t1 = (uintptr_t)self->f_10;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = ((XI_AT(-16) XiString_Assign_cstr(arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t3 = (*out_edx);
    if (self->f_4 == 3u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        if (self->f_10->f_0_1 != 0u)
        {
            *out_eax = eax;
            t4 = ((XI_AT(-16) TextInputFiles_Append((struct x_menu_conf1 *)(&g_1034f2b8), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
            eax = t4;
        }
        t5 = self->f_20;
        *out_eax = eax;
        *out_edx = t5;
        t6 = ((XI_AT(-16) TextInputFiles_Append((struct x_menu_conf1 *)arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
        t7 = (uint32_t)(*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubG_append_first_language_text(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) TargetMenuSubG_append_first_language_text((struct o_10156a70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
