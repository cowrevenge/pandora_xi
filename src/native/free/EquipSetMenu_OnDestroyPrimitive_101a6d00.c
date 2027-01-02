/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6d00 */
#define XI_TYPED
#include "EquipSetMenu_OnDestroyPrimitive_101a6d00.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_mcresmn_fn_101a7170_101a7170.h"
#include "operator_delete_10311bf0.h"

uint32_t EquipSetMenu_OnDestroyPrimitive(struct o_101a6d00_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (self->f_18 == 0)
    {
        ecx = (uintptr_t)self->f_18;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_18;
        *out_edx = in_edx;
        XI_CALL_AT(-4, (uintptr_t)((struct o_101a36f0_t3 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101a36f0_t3 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        self->f_18 = 0;
        ecx = t1;
        edx = t2;
    }
    if (g_106627e8 != 0)
    {
        eax = g_106627e8;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t3 = (*out_edx);
        g_106627e8 = 0u;
        edx = t3;
    }
    if (self->f_1c == 0)
    {
        eax = self->f_1c;
    }
    else
    {
        eax = self->f_1c;
        *out_edx = edx;
        t4 = ((XI_AT(-12) menu_mcresmn_fn_101a7170(0u, (struct o_101a7170_1 *)self, 0u, eax, (*out_edx), reg_esi, (struct o_101a7170_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_eax = eax;
    *out_edx = edx;
    t6 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenu_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) EquipSetMenu_OnDestroyPrimitive((struct o_101a6d00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
