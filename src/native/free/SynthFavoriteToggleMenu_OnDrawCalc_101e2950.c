/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2950 */
#define XI_TYPED
#include "SynthFavoriteToggleMenu_OnDrawCalc_101e2950.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndCombine_fn_101e15c0_101e15c0.h"

uintptr_t SynthFavoriteToggleMenu_OnDrawCalc(struct o_1003b4e0_v34 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_106634ac *)&g_10662e98.f_614)->f_0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e2982;
    }
    ecx = ((struct o_106634ac *)&g_10662e98.f_614)->f_0;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) YkWndCombine_fn_101e15c0((struct o_101e15c0_0 *)ecx, ecx, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101e2982;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8, 5u, 1u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8, 5u, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_101e2982:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8, 0xbu, 1u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8, 0xbu, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) SynthFavoriteToggleMenu_OnDrawCalc((struct o_1003b4e0_v34 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
