/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222840 */
#define XI_TYPED
#include "SortConfirmMenu_OnDestroyPrimitive_10222840.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t SortConfirmMenu_OnDestroyPrimitive(struct o_10222840_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (g_1057847c == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = g_1057847c;
        if (self->a_0[0].f_20_4 == 0)
        {
            edx = in_edx;
        }
        else
        {
            eax = self->a_0[0].f_20_4;
            *out_edx = in_edx;
            (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
            t1 = (*out_edx);
            edx = t1;
        }
    }
    if (self->a_0[0].f_1c_4 == 0)
    {
        eax = self->a_0[0].f_1c_4;
    }
    else
    {
        eax = self->a_0[0].f_1c_4;
        *out_eax = eax;
        *out_edx = edx;
        {
            reg_ecx = g_105781f8;
            t2 = (uint32_t)(XI_AT(-12) CTkHelp_SetHelpString((*out_eax), 0u, 1u, &reg_ecx, out_edx));
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SortConfirmMenu_OnDestroyPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) SortConfirmMenu_OnDestroyPrimitive((struct o_10222840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
