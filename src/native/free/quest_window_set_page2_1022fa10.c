/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022fa10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_window_set_page2_1022fa10.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_button_rect_get_10117020.h"
#include "menu_button_rect_set_10117070.h"

void quest_window_set_page2(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t1 = (uint32_t)(uintptr_t)((KaListBox_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((KaMenuMagicSel_fn_10221900(0u, 0u, 0u, 2u, 0u, 0u, 0u, (pnx_sp0_src - 0x24u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    *out_edx = t4;
    t5 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 3u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x1cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    *out_edx = t6;
    t7 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 4u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x1cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    t9 = (uint32_t)(uintptr_t)(KaListBox_SetListCnt((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, 0u, 0u, t8, 0u, (pnx_sp0_src - 0x1cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    t11 = xi_ld32(self + (8));
    xi_st32(self + (28), (uint32_t)(0x1022faf0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edi = 0u;
    *out_edx = t10;
    t12 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(1u, (pnx_sp0_src - 0x18u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edi = t12;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = t13;
    t14 = menu_button_rect_get(XI_CAST(unsigned char *, t12), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0x64u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0x76u));
    *out_edx = t15;
    t16 = menu_button_rect_set(XI_CAST(unsigned char *, t12), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    *out_edi = t12;
    t18 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(2u, (pnx_sp0_src - 0x18u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edi = t12;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    (menu_button_rect_get(XI_CAST(unsigned char *, t18), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0x82u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0x94u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = t19;
    t20 = menu_button_rect_set(XI_CAST(unsigned char *, t18), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x18cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xcu));
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0x10u;
    t23 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x18cu, 0u, pnx_esp, 0xcu, 0x18cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t23));
    pnx_esp = pnx_sp0_src - 0x14u;
    TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t23, 2u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
