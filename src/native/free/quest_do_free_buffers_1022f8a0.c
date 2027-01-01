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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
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
    switch (pnx_entry)
    {
    case 0x1022f91bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1022f91b;
    case 0x1022f925u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1022f925;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xb2u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint8_t)(1u));
    *out_edx = in_edx;
    { pnx_callee_eax = in_eax; t1 = (config_get_value(0xb2u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6du), (uint8_t)((uint8_t)t1));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6eu), (uint8_t)((uint8_t)t1));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6fu), (uint8_t)(0u));
    t3 = (KaListBox_free_buffers(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t2, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t5 = (KaMenuMagicSel_fn_10221900(0u, 0u, 0u, 2u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
    *out_edx = t6;
    t7 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0x10u, 3u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
    *out_edx = t8;
    t9 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0x10u, 4u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    t11 = KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 2u, 0u, (*out_edi), t10, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0x1022f9f0u));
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
    E_1022f91b: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_edx = edx;
        t14 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    E_1022f925: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = t16; t17 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(1u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_ebx = 0u;
    *out_edi = t17;
    menu_button_rect_get(XI_CAST(unsigned char *, t17), (pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), out_edx);
    t19 = xi_ld32(pnx_sp0 + (-18));
    t20 = xi_ld32(pnx_sp0 + (-22));
    xi_st16(pnx_sp0 + (-18), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-6)) - 0x23u)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st16(pnx_sp0 + (-22), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-18)) - (t19 - t20))));
    *out_eax = t19 - t20;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    t21 = menu_button_rect_set(XI_CAST(unsigned char *, t17), (pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), out_edx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    *out_edi = t17;
    *out_edx = t22;
    { pnx_callee_eax = (*out_eax); *out_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)); t23 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(2u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_ebx = t20;
    *out_edi = t17;
    menu_button_rect_get(XI_CAST(unsigned char *, t23), (pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), out_edx);
    t25 = xi_ld32(pnx_sp0 + (-18));
    t26 = xi_ld32(pnx_sp0 + (-22));
    xi_st16(pnx_sp0 + (-18), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-6)) - 0xcu)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t27 = xi_ld32(pnx_sp0 + (-18));
    xi_st16(pnx_sp0 + (-22), (uint16_t)((uint16_t)(t27 - (t25 - t26))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_edx = t27 - (t25 - t26);
    t28 = menu_button_rect_set(XI_CAST(unsigned char *, t23), (pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x18bu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xcu));
    *out_edx = t30;
    t31 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x18bu, (*out_edx), (pnx_sp0_src - 0x34u), 0xcu, 0x18bu, &pnx_callee_eax, out_ecx, out_edx);
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t31));
    TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t31, 2u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
