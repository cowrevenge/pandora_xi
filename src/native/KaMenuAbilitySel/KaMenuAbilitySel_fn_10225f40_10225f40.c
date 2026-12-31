/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10225f40_10225f40.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_inner_step_10225b00.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_10225650.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_10225430.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_102253e0.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor_10225c10.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_102258d0.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_touch_globals_helper_10225b80.h"
#include "KaMenuAbilitySelSubA_do_chat_parse_command_line_10225b90.h"
#include "KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_101c86e0.h"
#include "KaMenuAbilitySort_OnKeyDown_10225b30.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_abisortw_fn_10225370_10225370.h"
#include "menu_abisortw_fn_10225aa0_10225aa0.h"

uint32_t KaMenuAbilitySel_fn_10225f40(uint32_t pnx_entry, struct KaMenuAbilitySel *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x9, uint32_t arg_0xa, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10225c70u: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10225c70;
    case 0x10225c85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225c85;
    case 0x10225c94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225c94;
    case 0x10225ca1u: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_10225ca1;
    case 0x10225cabu: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_10225cab;
    case 0x10225cbfu: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_10225cbf;
    case 0x10225cd7u: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_10225cd7;
    case 0x10225ce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10225ce9;
    case 0x10225d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; goto E_10225d26;
    case 0x10225d37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225d37;
    case 0x10225d42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; goto E_10225d42;
    case 0x10225d57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; goto E_10225d57;
    case 0x10225d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225d63;
    case 0x10225d93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225d93;
    case 0x10225db1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225db1;
    case 0x10225db9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225db9;
    case 0x10225e00u: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10225e00;
    case 0x10225e13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225e13;
    case 0x10225e22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225e22;
    case 0x10225e34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225e34;
    case 0x10225e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225e6b;
    case 0x10225e73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225e73;
    case 0x10225e80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225e80;
    case 0x10225ec0u: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10225ec0;
    case 0x10225ed3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225ed3;
    case 0x10225ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225ee2;
    case 0x10225ee9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225ee9;
    case 0x10225ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225ef5;
    case 0x10225efdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuAbilitySel *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225efd;
    case 0x10225f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225f0a;
    case 0x10225f48u: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); in_esi = machine_esi; in_edi = machine_edi; goto E_10225f48;
    case 0x10225f4bu: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); in_esi = machine_esi; in_edi = machine_edi; goto E_10225f4b;
    case 0x10225f4eu: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10225f4e;
    case 0x10225f63u: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10225f63;
    case 0x10225f78u: eax = (*out_eax); self = XI_CAST(struct KaMenuAbilitySel *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10225f78;
    case 0x10225f8du: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; in_edi = machine_edi; goto E_10225f8d;
    default: break;
    }
E_10225f40:
    if ((self->field_0x6c) == 0u) goto L_10225f78;
    eax = (self->field_0x6c);
E_10225f48:
    if (eax == 1u) goto L_10225f63;
    eax = eax - 1u;
E_10225f4b:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10225f8d;
    }
E_10225f4e:
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = (uint32_t)(t1);
    arg_0x4 = (uint32_t)(t2);
    edx = t2;
E_10225ec0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if ((uint32_t)(int16_t)arg_0x4 - 5u > 0x14u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 5u;
        edi = arg_0x4;
        goto L_10225efd;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    edi = arg_0x4;
E_10225ed3:
    switch (eax)
    {
    case 0: goto L_10225ee2;
    case 1: goto L_10225ee9;
    case 3: goto L_10225f0a;
    case 19: case 20: goto L_10225ef5;
    case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: goto L_10225efd;
    default: XI_TRAP(0x225edbu, "switch");
    }
    return 0;
L_10225c70: ;
E_10225c70:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 0x18u)
    {
        edi = arg_0x4;
        goto L_10225db9;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
    edi = arg_0x4;
E_10225c85:
    switch (eax)
    {
    case 0: case 1: case 2: case 3: goto L_10225d93;
    case 4: goto L_10225c94;
    case 5: goto L_10225d37;
    case 7: goto L_10225d63;
    case 23: case 24: goto L_10225db1;
    case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: goto L_10225db9;
    default: XI_TRAP(0x225c8du, "switch");
    }
    return 0;
L_10225c94: ;
E_10225c94:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t47 = KaMenuAbilitySort_OnKeyDown(XI_PTRP(unsigned char *, self), in_df, eax);
    t48 = (*out_edx);
    if ((uint8_t)t47 == 0u)
    {
        eax = t47;
        edx = t48;
        goto L_10225cab;
    }
    eax = t47;
    edx = t48;
E_10225ca1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t49 = menu_abisortw_fn_10225aa0(XI_PTRP(struct menu_abisortw *, self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t50;
    return t49;
L_10225cab: ;
E_10225cab:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t51 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t51));
    *out_edx = t53;
    t54 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step_b(t51, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t55 = (*out_edx);
    if ((uint8_t)t54 == 0u)
    {
        eax = t54;
        edx = t55;
        goto L_10225cd7;
    }
    eax = t54;
    edx = t55;
E_10225cbf:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t56 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t56));
    *out_edx = t58;
    t59 = KaMenuAbilitySelSubA_do_chat_parse_command_line(0u, t56, in_af, in_cf, in_df, eax, in_ebp, edi, 0u, in_of, 0u, in_sf, in_zf, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    *out_edx = t61;
    t62 = YmSePlayBeep(XI_CAST(unsigned char *, t60), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t63 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t63;
    return t62;
L_10225cd7: ;
E_10225cd7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t64 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t65 = (*out_ecx);
    t66 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t64));
    *out_ecx = t65;
    *out_edx = t66;
    t67 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step_a(t64, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    if ((uint8_t)t67 == 0u)
    {
        eax = t67;
        edx = t69;
        goto L_10225d26;
    }
    ecx = t68;
E_10225ce9:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xc2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
    arg_0x8 = (uint32_t)(0x7bu);
    arg_0x9 = (uint32_t)(0u);
    arg_0xa = (uint32_t)(0u);
    *out_eax = 0u;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    pnx_esp = pnx_sp0_src - 0x18u;
    t70 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xc2u, 0u, pnx_esp, 7u, 0xc2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t71 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t70));
    *out_edx = t71;
    t72 = (XI_GLOBAL(uint32_t, 0x10578158u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t73 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, t72), 1u, 0u, t70, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 0u, in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t74 = (*out_ecx);
    t75 = (*out_edx);
    *out_edx = t75;
    t76 = YmSePlayBeep(XI_CAST(unsigned char *, t74), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t77;
    return t76;
L_10225d26: ;
E_10225d26:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t78 = (KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor(eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t79 = (*out_ecx);
    t80 = (*out_edx);
    *out_edx = t80;
    t81 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t79), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t82 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t82;
    return t81;
L_10225d37: ;
E_10225d37:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t40 = KaMenuAbilitySelSubA_OnKeyDown_touch_globals_helper();
    t41 = (*out_edx);
    if ((uint8_t)t40 == 0u)
    {
        eax = t40;
        edx = t41;
        goto L_10225d57;
    }
    edx = t41;
E_10225d42:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    t42 = (self->field_0x8);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t42));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t43 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t42, 1u, t42, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t44;
    return t43;
L_10225d57: ;
E_10225d57:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t45 = (KaMenuAbilitySelSubA_OnKeyDown_inner_step(XI_PTRP(unsigned char *, self), eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t46 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t46;
    return t45;
L_10225d63: ;
E_10225d63:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(2u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (KaHelpMes_ClearHelpMes((XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u, 2u, 0u, 0u, in_ebp, in_ebx, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u))) + (8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t33));
    *out_eax = t33;
    t34 = (XI_GLOBAL(uint32_t, 0x10667144u));
    t35 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t33, 0u, t34, (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    *out_edx = t37;
    t38 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t36), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t39;
    return t38;
L_10225d93: ;
E_10225d93:
    t26 = arg_0x8;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t27 = (KaListBox_OnKeyDown(XI_PTRP(unsigned char *, self), edi, t26, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    t30 = (t29 & 0xffffff00u) | (self->field_0x30);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t30));
    *out_edx = t30;
    t31 = (menu_abisortw_fn_10225370(t30, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t32 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t32;
    return t31;
L_10225db1: ;
E_10225db1:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read(XI_CAST(uint32_t *, (self->field_0x68)), in_ebp, in_ebx, edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t25 = (*out_edx);
    edx = t25;
L_10225db9: ;
E_10225db9:
    t83 = arg_0x8;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    *out_eax = t83;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t84 = (KaListBox_OnKeyDown(XI_PTRP(unsigned char *, self), edi, t83, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t85 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t85;
    return t84;
L_10225e00: ;
E_10225e00:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if ((uint32_t)(int16_t)arg_0x4 - 5u > 0x14u)
    {
        edi = arg_0x4;
        goto L_10225e73;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    edi = arg_0x4;
E_10225e13:
    switch (eax)
    {
    case 0: goto L_10225e22;
    case 1: goto L_10225e34;
    case 3: goto L_10225e80;
    case 19: case 20: goto L_10225e6b;
    case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: goto L_10225e73;
    default: XI_TRAP(0x225e1bu, "switch");
    }
    return 0;
L_10225e22: ;
E_10225e22:
    t18 = (self->field_0x30);
    self->field_0x6c = (uint32_t)(2u);
;
    self->field_0x70 = (uint32_t)(t18);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return eax;
L_10225e34: ;
E_10225e34:
    self->field_0x6c = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(2u));
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    t14 = (XI_GLOBAL(uint32_t, 0x105781f8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t15 = (KaHelpMes_ClearHelpMes(t14 + 0x20u, 2u, 0u, 0u, in_ebp, in_ebx, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (XI_GLOBAL(uint32_t, 0x10667144u));
    arg_0x8 = (uint32_t)(0u);
    t17 = xi_ld32(XI_PTR(unsigned char *, t16) + (8));
    arg_0x4 = (uint32_t)(t17);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, t17, (uint32_t *)(uintptr_t)(out_edx));        
L_10225e6b: ;
E_10225e6b:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read(XI_CAST(uint32_t *, (self->field_0x68)), in_ebp, in_ebx, edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t13 = (*out_edx);
    edx = t13;
L_10225e73: ;
E_10225e73:
    t19 = arg_0x8;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    *out_eax = t19;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t20 = (KaListBox_OnKeyDown(XI_PTRP(unsigned char *, self), edi, t19, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_10225e80: ;
E_10225e80:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10225ee2: ;
E_10225ee2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = (KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page(0u, XI_PTRP(unsigned char *, self), in_ebp, in_ebx, edi, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_10225ee9: ;
E_10225ee9:
    self->field_0x6c = (uint32_t)(1u);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10225ef5: ;
E_10225ef5:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read(XI_CAST(uint32_t *, (self->field_0x68)), 0u, 0u, edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = t4;
L_10225efd: ;
E_10225efd:
    t7 = arg_0x8;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t8 = (KaListBox_OnKeyDown(XI_PTRP(unsigned char *, self), edi, t7, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_10225f0a: ;
E_10225f0a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10225f63: ;
E_10225f63:
    t10 = arg_0x8;
    t11 = arg_0x4;
    arg_0x8 = (uint32_t)(t10);
    arg_0x4 = (uint32_t)(t11);
    edx = t11;
    goto L_10225e00;
L_10225f78: ;
E_10225f78:
    t22 = arg_0x8;
    t23 = arg_0x4;
    arg_0x8 = (uint32_t)(t22);
    arg_0x4 = (uint32_t)(t23);
    edx = t23;
    goto L_10225c70;
L_10225f8d: ;
E_10225f8d:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}
