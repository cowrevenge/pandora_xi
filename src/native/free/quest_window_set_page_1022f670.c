/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_window_set_page_1022f670.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaListBox_fn_10233910_10233910.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"
#include "menu_button_rect_get_10117020.h"
#include "menu_button_rect_set_10117070.h"
#include "quest_window_set_page_touch_globals_helper_10097de0.h"
#include "quest_window_set_page_touch_globals_helper_a_10097df0.h"
#include "quest_window_set_page_touch_globals_helper_b_10097e00.h"

void quest_window_set_page(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint8_t, 0x1047fe8fu)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047fe8fu));
        goto L_1022f6a1;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x105781f8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
    t2 = (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, t1 + 0x20u), 1u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    (KaListBox_DisableDrawCursor((uint32_t)(uintptr_t)(self)), 0u);
    xi_st32(self + (100), (uint32_t)(0u));
    return;
L_1022f6a1: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1022f360u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = quest_window_set_page_touch_globals_helper(0x1022f360u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1022f370u));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x14u;
    t7 = quest_window_set_page_touch_globals_helper_a(0x1022f370u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1022f3c0u));
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x18u;
    t10 = quest_window_set_page_touch_globals_helper_b(0x1022f3c0u, eax);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t12 = (KaMenuMagicSel_fn_10221900(0u, 0u, 5u, 5u, 0u, 0u, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t14 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = t13;
    t15 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(t14, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = 0u;
    *out_edi = t15;
    t17 = (menu_button_rect_get(XI_CAST(unsigned char *, t15), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0x3eu));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t18 = (menu_button_rect_set(XI_CAST(unsigned char *, t15), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edi = t15;
    t20 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot((uint32_t)(uintptr_t)(xi_ld32(self + (8))), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-6)) + 0x20u)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st16(pnx_sp0 + (-2), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-6)) + 0x12u)));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t21 = (menu_button_rect_set(XI_CAST(unsigned char *, t20), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    *out_edi = 0x20u;
    t23 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot((uint32_t)(uintptr_t)(xi_ld32(self + (8))), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-6)) + 0x40u)));
    xi_st16(pnx_sp0 + (-2), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-6)) + 0x12u)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t24 = (menu_button_rect_set(XI_CAST(unsigned char *, t23), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    *out_edi = 0x20u;
    t26 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot((uint32_t)(uintptr_t)(xi_ld32(self + (8))), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-6)) + 0x20u)));
    xi_st16(pnx_sp0 + (-2), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-6)) + 0x12u)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t27 = (menu_button_rect_set(XI_CAST(unsigned char *, t26), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
    *out_edi = 0x20u;
    t29 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot((uint32_t)(uintptr_t)(xi_ld32(self + (8))), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-6)) + 0x20u)));
    xi_st16(pnx_sp0 + (-2), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-6)) + 0x12u)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t30 = (menu_button_rect_set(XI_CAST(unsigned char *, t29), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = (uint32_t)(uintptr_t)((KaListBox_fn_10233910((struct KaListBox *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0x10233540u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    gcZoneSendQue_SetIfNotQueued(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(self + (100), (uint32_t)(1u));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}
