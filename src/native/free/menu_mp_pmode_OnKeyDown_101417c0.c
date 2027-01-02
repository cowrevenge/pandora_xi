/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101417c0 */
#define XI_TYPED
#include "menu_mp_pmode_OnKeyDown_101417c0.h"
#include "CTkMenuCtrlData_SetCursol_wrapper_a_10141430.h"
#include "CTkMenuCtrlData_SetCursol_wrapper_b_10141400.h"
#include "menu_mp_pmode_OnKeyDown_inner_step_10141700.h"
#include "menu_mp_pmode_OnKeyDown_inner_step_a_10141470.h"
#include "menu_mp_pmode_OnKeyDown_reset_member_helper_101413f0.h"
#include "ui_open_main_menu_on_static_object_101417b0.h"

uintptr_t menu_mp_pmode_OnKeyDown(uint32_t pnx_entry, struct o_101417c0_1 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_101417c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101417cb;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_101417c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101417d2;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_101417dc;
        case 4:
            self = ((struct o_101417c0_1 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101417df;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_101417e9;
        case 6:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_101417c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101417ec;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_101417f6;
        case 8:
            self = ((struct o_101417c0_1 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101417f9;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_10141803;
        case 10:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_101417c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10141806;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_10141810;
        case 12:
            self = ((struct o_101417c0_1 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10141813;
        case 13:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_1014181d;
        case 14:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_101417c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10141820;
        case 15:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_1014182a;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1014182a;
    }
E_101417cb:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 8:
            goto L_101417d2;
        case 0:
            goto L_101417df;
        case 1:
            goto L_101417ec;
        case 2:
            goto L_101417f9;
        case 4:
            goto L_10141806;
        case 5:
            goto L_10141813;
        case 6:
            goto L_10141820;
        case 3:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_1014182a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101417d2:;
E_101417d2:;
    *out_eax = arg2;
    *out_edx = in_edx;
    t14 = menu_mp_pmode_OnKeyDown_reset_member_helper((struct o_10140fc0_0 *)self, (*out_eax));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_101417dc:;
    *out_edx = edx;
    return eax;
L_101417df:;
E_101417df:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = arg2;
    t12 = (XI_AT(-8) CTkMenuCtrlData_SetCursol_wrapper_b((struct o_10141400_0 *)self, arg2, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_101417e9:;
    *out_edx = edx;
    return (uint32_t)eax;
L_101417ec:;
E_101417ec:;
    t10 = (XI_AT(-8) CTkMenuCtrlData_SetCursol_wrapper_a((struct o_10141400_0 *)self, arg2, 0u, arg2, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, 0u, out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_101417f6:;
    *out_edx = edx;
    return eax;
L_101417f9:;
E_101417f9:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    t8 = (XI_AT(-8) menu_mp_pmode_OnKeyDown_inner_step_a((struct o_10141470_0 *)self, arg2));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10141803:;
    *out_edx = edx;
    return eax;
L_10141806:;
E_10141806:;
    *out_eax = arg2;
    t6 = (XI_AT(-8) menu_mp_pmode_OnKeyDown_inner_step((struct o_10141700_0 *)self, arg2));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10141810:;
    *out_edx = edx;
    return eax;
L_10141813:;
E_10141813:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = arg2;
    t4 = XI_CALL_AT(0, (uintptr_t)c_10141730, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1014181d:;
    *out_edx = edx;
    return eax;
L_10141820:;
E_10141820:;
    *out_eax = arg2;
    *out_edx = in_edx;
    {
        l_4.f_0 = arg2;
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-8) ui_open_main_menu_on_static_object(reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1014182a:;
E_1014182a:;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_mp_pmode_OnKeyDown(((a0) == 0x101417cbu ? 1u : (a0) == 0x101417d2u ? 2u : (a0) == 0x101417dcu ? 3u : (a0) == 0x101417dfu ? 4u : (a0) == 0x101417e9u ? 5u : (a0) == 0x101417ecu ? 6u : (a0) == 0x101417f6u ? 7u : (a0) == 0x101417f9u ? 8u : (a0) == 0x10141803u ? 9u : (a0) == 0x10141806u ? 10u : (a0) == 0x10141810u ? 11u : (a0) == 0x10141813u ? 12u : (a0) == 0x1014181du ? 13u : (a0) == 0x10141820u ? 14u : (a0) == 0x1014182au ? 15u : 0u), (struct o_101417c0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
