/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e28d0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenu_OnInitialUpdatePrimitive_101e28d0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndCombine_fn_101e15c0_101e15c0.h"

uintptr_t SynthFavoriteToggleMenu_OnInitialUpdatePrimitive(struct o_1003b4e0_v34 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((struct o_106634ac *)&g_10662e98.f_614)->f_0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = ((struct o_106634ac *)&g_10662e98.f_614)->f_0;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-8) YkWndCombine_fn_101e15c0((struct o_101e15c0_0 *)ecx, ecx, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_esi));
        t2 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t3 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8, 5u, 1u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t4 = (*out_edx);
            *out_edx = t4;
            t5 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8, 5u, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) SynthFavoriteToggleMenu_OnInitialUpdatePrimitive((struct o_1003b4e0_v34 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
