/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_do_mouse_wheel_mode_is_camera_1019d3b0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsKeyboardConfigMenu_do_getKeyboardShiftH_1019d2b0.h"
#include "FsShortcutConfigMenuSubA_setup_cursor_and_help_set_global_helper_10123ef0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void FsKeyboardConfigMenu_do_mouse_wheel_mode_is_camera(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (36), (uint32_t)(0x1eu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(self + (36), (uint32_t)(0x1cu));
    }
    t3 = xi_ld32(self + (8));
    xi_st32(self + (108), (uint32_t)(0x1037a128u));
    xi_st32(self + (20), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t3), 1u, 0u, in_df, eax, in_ebp, in_ebx, t3, in_edi, machine_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_edi, machine_edx, in_esi, 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t5 = machine_edx;
    *out_edi = t3;
    *out_edx = t5;
    t6 = (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t3), in_af, in_cf, in_df, eax, in_ebp, in_ebx, t3, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t7 = machine_edx;
    t8 = (t6 & 0xffff0000u) | xi_ld16(self + (36));
    (NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, xi_ld32(self + (8))), t8, 0xeu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), t7, t7, &pnx_callee_eax), 0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(0u));
    t9 = xi_ld32(self + (20));
    t10 = xi_ld32(self + (8));
    xi_st8(self + (40), (uint8_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (136));
    xi_st32(XI_PTR(unsigned char *, t11) + (20), (uint32_t)(t9));
    *out_eax = t11;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    t12 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    t13 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    t14 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (40))))(t12, 2u, 0u, 5u, 0x78u, 0u, 0u, 0u, 0xau);
    t15 = in_ecx;
    t16 = machine_edx;
    *out_edx = t16;
    t17 = (FsShortcutConfigMenuSubA_setup_cursor_and_help_set_global_helper((uint32_t)(uint8_t)(0u)), 0u);
    t18 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edi = in_edi;
    *out_edx = t18;
    FsKeyboardConfigMenu_do_getKeyboardShiftH((unsigned char *)(uintptr_t)(uintptr_t)(self), t17, (uint32_t)(uintptr_t)(self), t18, t18, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
}
