/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e650 */
#define XI_TYPED
#include "CTkDelivery_OnDestroyPrimitive_1012e650.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkStringDlg_SetMode_1014f250.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t CTkDelivery_OnDestroyPrimitive(struct o_1012e650_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_10578470 == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = g_10578470;
        *out_edx = in_edx;
        {
            pnx_callee_esi = reg_esi;
            (XI_AT(-12) CTkStringDlg_SetMode((struct o_1014f250_0 *)ecx, 1u, (*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
        }
        t1 = (*out_edx);
        edx = t1;
    }
    if (self->a_0[0].f_8_4 == 0)
    {
        eax = self->a_0[0].f_8_4;
    }
    else
    {
        eax = self->a_0[0].f_8_4;
        ((struct o_1012e5f0_v0 *)eax)->f_86 = (uint8_t)1u;
    }
    if (g_1057847c != 0)
    {
        ecx = g_1057847c;
        *out_eax = eax;
        *out_edx = edx;
        t2 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
        *out_edx = edx;
        {
            reg_ecx = ecx;
            (XI_AT(-16) CTkHelp_SetHelpString((*out_eax), 0u, 2u, &reg_ecx, out_edx));
        }
        t4 = (*out_edx);
        edx = t4;
    }
    self->a_0[2].f_8c_2 = (uint16_t)0u;
    self->a_0[2].f_8e_2 = (uint16_t)0x18u;
    self->a_0[2].f_90_2 = (uint16_t)0x18u;
    self->f_1bc = 0xffffffffu;
    self->f_1c0 = 0xffffffffu;
    *out_edx = edx;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_OnDestroyPrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDelivery_OnDestroyPrimitive((struct o_1012e650_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
