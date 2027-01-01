/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_window_draw_text_10233560.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "fn_10312031_10312031.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"
#include "menu_button_rect_get_10117020.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"
#include "quest_do_DrawStringDefault_10117210.h"
#include "quest_window_draw_text_get_global_helper_10230b90.h"
#include "quest_window_draw_text_inner_step_10230b70.h"
#include "quest_window_draw_text_inner_step_a_10230b50.h"
#include "quest_window_draw_text_inner_step_b_10230b00.h"

void quest_window_draw_text(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;

    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x6cu));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xcu));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x6cu, (*out_edx), (pnx_sp0_src - 0xa4u), 0xcu, 0x6cu, &pnx_callee_eax, out_ecx, out_edx);
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x4eu));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x14u));
        *out_edi = eax + 0xc4u;
        *out_edx = t2;
        t3 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, eax + 0xc4u), 0x80808080u, 0x14u, 0x4eu, t1, reg_esi, (pnx_sp0_src - 0xa8u));
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x78u));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-127));
        eax = 0u;
        ecx = 0x1fu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu));
        xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
        *out_eax = eax;
        *out_edx = t4;
        t5 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x78u, (*out_edx), (pnx_sp0_src - 0xa0u), 0xcu, 0x78u, &pnx_callee_eax, out_ecx, out_edx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x10386a14u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        { xi_st32(pnx_sp0 + (-160), (uint32_t)(t5)); xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu)); xi_st32(pnx_sp0 + (-152), (uint32_t)(0x78u)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10386a14u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xacu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xc8u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x14u));
        *out_edi = edi;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        menu_button_draw_text_shadow(XI_CAST(unsigned char *, t7 + 0xc4u), 0x80808080u, 0x14u, 0xc8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), reg_esi, (pnx_sp0_src - 0xa8u));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *out_ecx = t8;
        *out_edx = t9;
        { pnx_callee_eax = (*out_eax); t10 = (quest_window_draw_text_inner_step_a(&pnx_callee_eax), pnx_callee_eax); }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_edx = t12;
        { xi_st32(pnx_sp0 + (-152), (uint32_t)(t10)); xi_st32(pnx_sp0 + (-148), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-144), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t13 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xa4u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t14 = (*out_edx);
        t15 = (-(t10 != 0x1869fu) & 0x400ff0u) - 0x7fbf8f70u;
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xc8u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xa0u));
        *out_edx = t14;
        t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t17 = quest_do_DrawStringDefault(0u, XI_CAST(unsigned char *, t16 + 0xc4u), t15, 0xa0u, 0xc8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (*out_eax), (*out_edi), reg_esi, reg_esi, (pnx_sp0_src - 0xa8u), &pnx_callee_edi, &pnx_callee_esi);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x7au));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu));
        *out_ecx = t18;
        t20 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7au, (*out_edx), (pnx_sp0_src - 0xa0u), 0xcu, 0x7au, &pnx_callee_eax, out_ecx, out_edx);
        t21 = (*out_ecx);
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x10386a14u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        { xi_st32(pnx_sp0 + (-160), (uint32_t)(t20)); xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu)); xi_st32(pnx_sp0 + (-152), (uint32_t)(0x7au)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10386a14u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xacu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t22 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xdcu));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x14u));
        *out_edi = t15;
        *out_edx = t22;
        t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t24 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t23 + 0xc4u), 0x80808080u, 0x14u, 0xdcu, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), reg_esi, (pnx_sp0_src - 0xa8u));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        *out_edx = t26;
        t27 = quest_window_draw_text_inner_step();
        t28 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint16_t)t27));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        { xi_st32(pnx_sp0 + (-152), (uint32_t)((uint16_t)t27)); xi_st32(pnx_sp0 + (-148), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-144), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t29 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xa4u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xdcu));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xa0u));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t31 = quest_do_DrawStringDefault(0u, XI_CAST(unsigned char *, t30 + 0xc4u), 0x80808080u, 0xa0u, 0xdcu, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (*out_eax), (*out_edi), reg_esi, reg_esi, (pnx_sp0_src - 0xa8u), &pnx_callee_edi, &pnx_callee_esi);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x79u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu));
        *out_ecx = t32;
        *out_edx = t33;
        t34 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x79u, (*out_edx), (pnx_sp0_src - 0xa0u), 0xcu, 0x79u, &pnx_callee_eax, out_ecx, out_edx);
        t35 = (*out_ecx);
        t36 = (*out_edx);
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t34));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x10386a14u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_edx = t36;
        { xi_st32(pnx_sp0 + (-160), (uint32_t)(t34)); xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu)); xi_st32(pnx_sp0 + (-152), (uint32_t)(0x79u)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10386a14u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xacu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t37 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xc8u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xa8u));
        *out_edi = t15;
        t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        menu_button_draw_text_shadow(XI_CAST(unsigned char *, t38 + 0xc4u), 0x80808080u, 0xa8u, 0xc8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), reg_esi, (pnx_sp0_src - 0xa8u));
        t39 = (*out_ecx);
        if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
        {
            ecx = t39;
            edi = 0u;
        }
        else
        {
            ecx = t39;
            edi = (XI_GLOBAL(uint32_t, 0x1048568cu)) >> 0xau & 0x1ffffu;
        }
        xi_st32(pnx_sp0 + (-152), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        { xi_st32(pnx_sp0 + (-152), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-148), (uint32_t)(xi_ld32(pnx_sp0 + (-148)))); xi_st32(pnx_sp0 + (-144), (uint32_t)(xi_ld32(pnx_sp0 + (-144)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xa4u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t40 = (*out_edx);
        t41 = (-(edi != 0x1869fu) & 0x400ff0u) - 0x7fbf8f70u;
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t41));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xc8u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x15eu));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        *out_edx = t40;
        t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t43 = quest_do_DrawStringDefault(0u, XI_CAST(unsigned char *, t42 + 0xc4u), t41, 0x15eu, 0xc8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (*out_eax), (*out_edi), reg_esi, reg_esi, (pnx_sp0_src - 0xa8u), &pnx_callee_edi, &pnx_callee_esi);
        t44 = (*out_ecx);
        t45 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x82u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu));
        *out_edx = t45;
        t46 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x82u, (*out_edx), (pnx_sp0_src - 0xa0u), 0xcu, 0x82u, &pnx_callee_eax, out_ecx, out_edx);
        t47 = (*out_edx);
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t46));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x10386a14u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        { xi_st32(pnx_sp0 + (-160), (uint32_t)(t46)); xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu)); xi_st32(pnx_sp0 + (-152), (uint32_t)(0x82u)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10386a14u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xacu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xdcu));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xa8u));
        *out_edi = t41;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        menu_button_draw_text_shadow(XI_CAST(unsigned char *, t48 + 0xc4u), 0x80808080u, 0xa8u, 0xdcu, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), reg_esi, (pnx_sp0_src - 0xa8u));
        t49 = (*out_ecx);
        t50 = (*out_edx);
        *out_edx = t50;
        t51 = quest_window_draw_text_inner_step_b(XI_CAST(unsigned char *, t49));
        t52 = (*out_ecx);
        t53 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t51));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_edx = t53;
        { xi_st32(pnx_sp0 + (-152), (uint32_t)(t51)); xi_st32(pnx_sp0 + (-148), (uint32_t)(xi_ld32(pnx_sp0 + (-148)))); xi_st32(pnx_sp0 + (-144), (uint32_t)(xi_ld32(pnx_sp0 + (-144)))); pnx_callee_eax = (*out_eax); t54 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xa4u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t55 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xdcu));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x15eu));
        *out_edx = t55;
        quest_do_DrawStringDefault(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0xc4u), 0x80808080u, 0x15eu, 0xdcu, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (*out_eax), (*out_edi), reg_esi, reg_esi, (pnx_sp0_src - 0xa8u), &pnx_callee_edi, &pnx_callee_esi);
        t56 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(5u));
        *out_edx = t56;
        t57 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t58 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, t57), 5u, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x9cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t59 = (*out_ecx);
        t60 = (*out_edx);
        if (t58 != 5u)
        {
            eax = t58;
            ecx = t59;
            edx = t60;
            ebx = in_ebx;
            edi = t41;
        }
        else
        {
            eax = t58;
            edx = t60;
            edi = t41;
            xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
            *out_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            *out_edx = edx;
            t61 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            { pnx_callee_eax = (*out_eax); t62 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(eax, (pnx_sp0_src - 0xa0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t63 = (*out_ecx);
            t64 = (*out_edx);
            if (t62 == 0u)
            {
                ecx = t63;
                edx = t64;
                ebx = 0x36u;
            }
            else
            {
                eax = t62;
                xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
                *out_ebx = 0x36u;
                *out_edi = edi;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-136));
                menu_button_rect_get(XI_CAST(unsigned char *, eax), (pnx_sp0_src - 0xa0u), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), out_edx);
                t65 = (*out_ecx);
                t66 = (*out_edx);
                ecx = t65;
                edx = t66;
                ebx = 0u;
            }
            xi_st32(pnx_sp0 + (-156), (uint32_t)(0x23u));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
            *out_edx = edx;
            t67 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            t68 = Menu_GetTableEntry(0u, 0x23u);
            t69 = (*out_edx);
            xi_st32(pnx_sp0 + (-156), (uint32_t)(t68));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0xb3u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(ebx - 0xcu));
            *out_ebx = ebx;
            *out_edi = t67 + 0xc4u;
            *out_edx = t69;
            t70 = menu_button_draw_shape(XI_CAST(unsigned char *, t67 + 0xc4u), ebx - 0xcu, 0xb3u, t68, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0xa8u), &pnx_callee_eax);
            t71 = (*out_ecx);
            t72 = (*out_edx);
            xi_st32(pnx_sp0 + (-156), (uint32_t)(0x208u));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0xcu));
            *out_edx = t72;
            t73 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x208u, (*out_edx), (pnx_sp0_src - 0xa4u), 0xcu, 0x208u, &pnx_callee_eax, out_ecx, out_edx);
            t74 = (*out_edx);
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t73));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0x1034f7e0u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            *out_ebx = ebx;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
            *out_edx = t74;
            { xi_st32(pnx_sp0 + (-164), (uint32_t)(t73)); xi_st32(pnx_sp0 + (-160), (uint32_t)(0xcu)); xi_st32(pnx_sp0 + (-156), (uint32_t)(0x208u)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x1034f7e0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xb0u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t75 = (*out_ecx);
            t76 = (*out_edx);
            xi_st32(pnx_sp0 + (-176), (uint32_t)(1u));
            t77 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            { pnx_callee_eax = (*out_eax); t78 = (menu_sortyn_fn_102225f0(1u, &pnx_callee_eax), pnx_callee_eax); }
            xi_st32(pnx_sp0 + (-156), (uint32_t)(t78));
            xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(0xaeu));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(ebx));
            *out_ebx = ebx;
            *out_edi = t77 + 0xc4u;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
            t79 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t77 + 0xc4u), t78, ebx, 0xaeu, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), reg_esi, (pnx_sp0_src - 0xacu));
            t80 = (*out_ecx);
            t81 = (*out_edx);
            eax = t79;
            ecx = t80;
            edx = t81;
            ebx = xi_ld32(pnx_sp0 + (-152));
            edi = t77 + 0xc4u;
        }
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x209u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t82 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x209u, (*out_edx), (pnx_sp0_src - 0xa0u), 0xcu, 0x209u, &pnx_callee_eax, out_ecx, out_edx);
        t83 = (*out_ecx);
        t84 = (*out_edx);
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t82));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x10386a14u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_ebx = ebx;
        *out_edx = t84;
        { xi_st32(pnx_sp0 + (-160), (uint32_t)(t82)); xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu)); xi_st32(pnx_sp0 + (-152), (uint32_t)(0x209u)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10386a14u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xacu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t85 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xaeu));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xb4u));
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = t85;
        t86 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        menu_button_draw_text_shadow(XI_CAST(unsigned char *, t86 + 0xc4u), 0x80808080u, 0xb4u, 0xaeu, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), reg_esi, (pnx_sp0_src - 0xa8u));
        t87 = (*out_ecx);
        t88 = (*out_edx);
        *out_ecx = t87;
        t89 = quest_window_draw_text_get_global_helper();
        t90 = (*out_ecx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t89));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_ebx = ebx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        { xi_st32(pnx_sp0 + (-152), (uint32_t)(t89)); xi_st32(pnx_sp0 + (-148), (uint32_t)(xi_ld32(pnx_sp0 + (-148)))); xi_st32(pnx_sp0 + (-144), (uint32_t)(xi_ld32(pnx_sp0 + (-144)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xa4u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t91 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xaeu));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x15eu));
        *out_ebx = ebx;
        quest_do_DrawStringDefault(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0xc4u), 0x80808080u, 0x15eu, 0xaeu, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (*out_eax), (*out_edi), reg_esi, reg_esi, (pnx_sp0_src - 0xa8u), &pnx_callee_edi, &pnx_callee_esi);
        edi = xi_ld32(pnx_sp0 + (-148));
    }
    *out_ebx = ebx;
    *out_edi = edi;
    return;
}
