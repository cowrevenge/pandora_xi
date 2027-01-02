/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101509d0 */
#define XI_TYPED
#include "CTkTarget_do_SetHelpString_a_101509d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "operator_delete_10311bf0.h"

void CTkTarget_do_SetHelpString_a(struct o_101509d0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    {
        *out_ecx = g_105781f8;
        t1 = (uint32_t)(XI_AT(-16) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = g_1057847c;
    (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)t3, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (self->f_74 == 0)
    {
        ecx = t4;
        edx = t5;
    }
    else
    {
        eax = self->f_74;
        ecx = t4;
        edx = t5;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        self->f_74 = 0u;
        ecx = t6;
        edx = t7;
    }
    if (self->f_70 != 0)
    {
        eax = self->f_70;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        self->f_70 = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_do_SetHelpString_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkTarget_do_SetHelpString_a((struct o_101509d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
