/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_do_free_buffers_1022f8a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "config_get_value_10193850.h"
#include "menu_button_rect_get_10117020.h"
#include "menu_button_rect_set_10117070.h"

void quest_do_free_buffers(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1022f91bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1022f91b;
    case 0x1022f925u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1022f925;
    default: break;
    }
E_1022f8a0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xb2u));
    xi_st8(self + (108), (uint8_t)(1u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t1 = (config_get_value(0xb2u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    xi_st8(self + (109), (uint8_t)((uint8_t)t1));
    xi_st8(self + (110), (uint8_t)((uint8_t)t1));
    xi_st8(self + (111), (uint8_t)(0u));
    t3 = (uint32_t)(uintptr_t)((KaListBox_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((KaMenuMagicSel_fn_10221900(0u, 0u, 0u, 2u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
    *out_edx = t6;
    t7 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 3u, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
    *out_edx = t8;
    t9 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 4u, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    t11 = (uint32_t)(uintptr_t)(KaListBox_SetListCnt((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, 0u, 0u, t10, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t12 = (*out_edx);
    t13 = xi_ld32(self + (8));
    xi_st32(self + (28), (uint32_t)(0x1022f9f0u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    if (t13 == 0u)
    {
        eax = t11;
        edx = t12;
    }
    else
    {
        ecx = t13;
        edx = t12;
E_1022f91b:
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t14 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
E_1022f925:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    t16 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t17 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(1u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_ebx = 0u;
    *out_edi = t17;
    (menu_button_rect_get(XI_CAST(unsigned char *, t17), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = xi_ld32(pnx_sp0 + (-18));
    t20 = xi_ld32(pnx_sp0 + (-22));
    xi_st16(pnx_sp0 + (-18), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-6)) - 0x23u)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st16(pnx_sp0 + (-22), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-18)) - (t19 - t20))));
    *out_eax = t19 - t20;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    t21 = menu_button_rect_set(XI_CAST(unsigned char *, t17), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    *out_edi = t17;
    *out_edx = t22;
    t23 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(2u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_ebx = t20;
    *out_edi = t17;
    (menu_button_rect_get(XI_CAST(unsigned char *, t23), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = xi_ld32(pnx_sp0 + (-18));
    t26 = xi_ld32(pnx_sp0 + (-22));
    xi_st16(pnx_sp0 + (-18), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-6)) - 0xcu)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t27 = xi_ld32(pnx_sp0 + (-18));
    xi_st16(pnx_sp0 + (-22), (uint16_t)((uint16_t)(t27 - (t25 - t26))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_edx = t27 - (t25 - t26);
    t28 = menu_button_rect_set(XI_CAST(unsigned char *, t23), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x18bu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xcu));
    *out_edx = t30;
    pnx_esp = pnx_sp0_src - 0x28u;
    t31 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x18bu, 0u, pnx_esp, 0xcu, 0x18bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t31));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t31, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
