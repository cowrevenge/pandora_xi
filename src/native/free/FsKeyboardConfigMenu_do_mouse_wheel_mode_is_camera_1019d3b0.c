/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d3b0 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_do_mouse_wheel_mode_is_camera_1019d3b0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsKeyboardConfigMenu_do_getKeyboardShiftH_1019d2b0.h"
#include "FsShortcutConfigMenuSubA_setup_cursor_and_help_set_global_helper_10123ef0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

uint32_t FsKeyboardConfigMenu_do_mouse_wheel_mode_is_camera(struct o_1019d3b0_0 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    struct o_1019d3b0_t3 *t10;
    struct o_10028cd0_v255 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    struct o_1019d3b0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    self->f_24_4 = 0x1eu;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        self->f_24_4 = 0x1cu;
    }
    t3 = self->f_8;
    self->f_6c = (uintptr_t)(&g_1037a128);
    self->f_14 = 0u;
    *out_edx = edx;
    t4 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t3, in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    *out_edi = (uintptr_t)t3;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t3, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    t8 = ((uint32_t)t6 & 0xffff0000u) | self->f_24_2;
    (XI_AT(-20) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)self->f_8, t8, 0xeu, t7, &pnx_callee_eax, out_ecx, out_edx));
    self->f_8->f_85 = (uint8_t)0u;
    t9 = self->f_14;
    t10 = self->f_8;
    self->f_28 = (uint8_t)0u;
    t11 = t10->f_88;
    t11->f_14 = t9;
    *out_eax = (uintptr_t)t11;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t12 = g_10662d40;
    t13 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t14 = XI_CALL_AT(-8, (uintptr_t)((struct o_10017f10_v227 *)t13)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 8u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = FsShortcutConfigMenuSubA_setup_cursor_and_help_set_global_helper(0u, t14);
    t18 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t18;
    return (FsKeyboardConfigMenu_do_getKeyboardShiftH((struct o_1019cf60_0 *)self, t17, t18, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_do_mouse_wheel_mode_is_camera(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a14) FsKeyboardConfigMenu_do_mouse_wheel_mode_is_camera((struct o_1019d3b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
