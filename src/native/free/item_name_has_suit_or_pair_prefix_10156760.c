/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156760 */
#define XI_TYPED
#include "item_name_has_suit_or_pair_prefix_10156760.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_XiString_clear_1018d3d0.h"

uintptr_t item_name_has_suit_or_pair_prefix(struct o_10156760_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    XiString_XiString_clear((struct o_1018d3d0_0 *)arg1, (*out_eax), (*out_edx), &reg_ecx, out_edx);
    t1 = (*out_edx);
    if (self->f_4 == 2u)
    {
        eax = (uint32_t)self->f_4 - 2u;
        edx = t1;
        goto L_10156781;
    }
    eax = (uint32_t)self->f_4 - 2u;
    edx = t1;
    if (eax != 1u)
    {
        goto L_1015678d;
    }
    eax = eax - 1u;
    loc_c = (uintptr_t)(&g_10371eb0);
L_10156786:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = arg1;
        ((XI_AT(-16) XiString_Assign_cstr(loc_c, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    edx = t2;
L_1015678d:;
    t3 = self->f_8;
    *out_eax = t3;
    *out_edx = edx;
    {
        reg_ecx = arg1;
        t4 = ((XI_AT(-16) TextInputFiles_Append((struct o_10154bf0_v69 *)t3, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10156781:;
    loc_c = (uintptr_t)(&g_10371ea4);
    goto L_10156786;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_name_has_suit_or_pair_prefix(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) item_name_has_suit_or_pair_prefix((struct o_10156760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
