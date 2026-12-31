/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10232770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_roe_get_timed_record_id_a_10232770.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a_102309d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b_102308a0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step_10230ad0.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step_10230ba0.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "roe_get_timed_record_id_100990c0.h"
#include "roe_touch_globals_indirect_100990d0.h"

void MenuPanelsSubD_do_roe_get_timed_record_id_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10232787u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10232787;
    case 0x10232795u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10232795;
    case 0x102327a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102327a6;
    case 0x102327c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102327c1;
    case 0x102327d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102327d8;
    case 0x102327efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102327ef;
    case 0x10232805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10232805;
    case 0x1023280au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1023280a;
    case 0x10232825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10232825;
    case 0x1023283cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1023283c;
    case 0x10232864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10232864;
    case 0x10232872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10232872;
    case 0x10232874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10232874;
    case 0x1023287du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1023287d;
    case 0x102328afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102328af;
    case 0x102328c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102328c3;
    case 0x102328d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102328d5;
    case 0x102328d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102328d9;
    case 0x1023295eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1023295e;
    default: break;
    }
E_10232770:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t1 = (MenuPanelsSubD_test_global_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
    }
    else
    {
        ecx = t2;
        edx = t3;
E_10232787:
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (104));
        xi_st8(pnx_sp0 + (-28), (uint8_t)(0u));
        if (t4 != 2u)
        {
            eax = t4;
            goto L_10232805;
        }
        eax = t4;
E_10232795:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t5 = MenuPanelsSubD_do_GetItemDataMenber(0u, arg1, eax, in_ebp, in_ebx, edi, (*out_edx), in_esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if ((uint8_t)t5 == 0u)
        {
            eax = t5;
            ecx = t6;
            edx = t7;
            goto L_102327c1;
        }
        eax = t5;
        ecx = t6;
        edx = t7;
E_102327a6:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x75u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0xcu));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t8 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x75u, 0u, pnx_esp, 0xcu, 0x75u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t9 = (*out_edx);
        xi_st8(pnx_sp0 + (-28), (uint8_t)(1u));
        eax = t8;
        edx = t9;
        edi = 0x10232ae0u;
L_102328d9: ;
E_102328d9:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        t43 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t43));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 - 0xe000u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
        *out_ebx = 0u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), t43, 0u, 1u, 0u, edi, arg1 - 0xe000u, eax, 0u, 0u, 0u, in_ebp, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t44 = xi_ld32(pnx_sp0 + (-20));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        t45 = xi_ld32(XI_PTR(unsigned char *, t44) + (8));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
        t46 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t45), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_edx = (XI_GLOBAL(uint32_t, 0x10664520u));
        t47 = (XI_GLOBAL(uint32_t, 0x10664520u));
        CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t47) + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t48 = (*out_edx);
        t49 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) + 2u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t49));
        t50 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t50));
        CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))) + (8))), t50, t49, (XI_GLOBAL(uint32_t, 0x10664520u)), in_ebp, in_ebx, edi, (*out_edx), in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
L_1023295e: ;
E_1023295e:
    *out_ebx = loc_20;
    *out_esi = loc_24;
    *out_edi = loc_28;
    return;
L_102327c1: ;
E_102327c1:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t10 = (roe_get_timed_record_id((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (arg1 == (uint16_t)t10 + 0xe000u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1023295e;
    }
    eax = (uint16_t)t10 + 0xe000u;
    ecx = t11;
    edx = t12;
E_102327d8:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t13 = (roe_touch_globals_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (arg1 == (uint16_t)t13 + 0xe000u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1023295e;
    }
    eax = (uint16_t)t13 + 0xe000u;
    ecx = t14;
    edx = t15;
E_102327ef:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x73u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x73u, 0u, pnx_esp, 0xcu, 0x73u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    edi = 0x10232970u;
    goto L_102328d9;
L_10232805: ;
E_10232805:
    if (eax != 3u) goto L_10232874;
E_1023280a:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t18 = (roe_get_timed_record_id((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (arg1 == (uint16_t)t18 + 0xe000u)
    {
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_1023295e;
    }
    eax = (uint16_t)t18 + 0xe000u;
    ecx = t19;
    edx = t20;
E_10232825:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t21 = (roe_touch_globals_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (arg1 == (uint16_t)t21 + 0xe000u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1023295e;
    }
    eax = (uint16_t)t21 + 0xe000u;
    ecx = t22;
    edx = t23;
E_1023283c:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x6fu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t24 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x6fu, 0u, pnx_esp, 0xcu, 0x6fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t24));
    xi_st8(pnx_sp0 + (-28), (uint8_t)(1u));
    *out_ecx = t25;
    *out_edx = t26;
    pnx_esp = pnx_sp0_src - 0x30u;
    t27 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b(arg1, eax);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 != 0u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1023295e;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_10232864:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t30 = MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step();
    t31 = (*out_edx);
    if ((int32_t)t30 >= 30)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1023295e;
    }
    eax = t30;
    edx = t31;
E_10232872:
    edi = 0x10232ab0u;
L_102328af: ;
E_102328af:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    t37 = (XI_GLOBAL(uint32_t, 0x10621808u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t38 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t37), arg1, eax, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (t38 == 0u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1023295e;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
E_102328c3:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t41 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(0u, arg1, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_esi);
    t42 = (*out_edx);
    if ((uint8_t)t41 != 0u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1023295e;
    }
    edx = t42;
E_102328d5:
    eax = xi_ld32(pnx_sp0 + (-24));
    goto L_102328d9;
L_10232874: ;
E_10232874:
    if (eax != 4u)
    {
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_1023295e;
    }
E_1023287d:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x73u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t32 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x73u, 0u, pnx_esp, 0xcu, 0x73u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t32));
    xi_st8(pnx_sp0 + (-28), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1 + 0x2000u));
    *out_eax = arg1 + 0x2000u;
    *out_edx = t34;
    pnx_esp = pnx_sp0_src - 0x30u;
    t35 = (MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step(arg1 + 0x2000u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t36 = (*out_edx);
    if ((uint8_t)t35 == 0u)
    {
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_1023295e;
    }
    eax = t35;
    edx = t36;
    edi = 0x10232970u;
    goto L_102328af;
}
