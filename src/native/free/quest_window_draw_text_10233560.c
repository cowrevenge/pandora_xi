/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233560 */
#define XI_TYPED
#include "quest_window_draw_text_10233560.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"
#include "menu_button_rect_get_10117020.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"
#include "quest_do_DrawStringDefault_10117210.h"
#include "quest_window_draw_text_get_global_helper_10230b90.h"
#include "quest_window_draw_text_inner_step_10230b70.h"
#include "quest_window_draw_text_inner_step_a_10230b50.h"
#include "quest_window_draw_text_inner_step_b_10230b00.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void quest_window_draw_text(struct o_10233560_0 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_101245d0_1 *)(uintptr_t)(xi_my + (-136)))
#define l_80 (*(struct o_10117210_5 *)(uintptr_t)(xi_my + (-128)))
#define l_7f (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-127)))
#else
    struct o_100013c0_t3 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6146 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_101245d0_1 l_88;
    struct o_10117210_5 l_80;
    struct x_XiDateTime l_7f;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_1022fb50_v135 *t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    struct o_1022fb50_v135 *t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    struct o_1022fb50_v135 *t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    struct o_1022fb50_v135 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_1022fb50_v135 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_1022fb50_v135 *t48;
    void *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    void *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_101170f0_0 *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    struct o_1022fb50_v135 *t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_1022fb50_v135 *t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    struct o_1022fb50_v135 *t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    void *t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    struct o_1022fb50_v135 *t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    l_8c.f_0 = in_ebp;
    l_90.f_0 = in_esi;
    if (self->f_8 == 0)
    {
        ebx = in_ebx;
        edi = in_edi;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
        l_94.f_0 = in_edi;
        l_98.f_0 = 0x80808080u;
        l_9c.f_0 = 0x6cu;
        l_a0.f_0 = 0xcu;
        *out_eax = (uintptr_t)((struct o_1022fb50_v135 *)eax);
        *out_edx = in_edx;
        t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0x6cu, (*out_edx), 0xcu, 0x6cu, &pnx_callee_eax, out_ecx, out_edx);
        t2 = (*out_edx);
        l_9c.f_0 = t1;
        l_a0.f_0 = 0x4eu;
        l_a4.f_0 = 0x14u;
        *out_edi = (uintptr_t)(&((struct o_1022fb50_v135 *)eax)->f_c4);
        *out_edx = t2;
        t3 = (uint32_t)(XI_AT(-168) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&((struct o_1022fb50_v135 *)eax)->f_c4), 0x80808080u, 0x14u, 0x4eu, t1, reg_esi));
        t4 = (*out_edx);
        l_98.f_0 = 0x78u;
        edi = (uintptr_t)(&l_7f);
        eax = 0u;
        ecx = 0x1fu;
        while ((uint32_t)ecx)
        {
            ((struct o_10233560_v23 *)edi)->f_0_4 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ((struct o_10233560_v23 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
        l_9c.f_0 = 0xcu;
        ((struct o_10233560_v23 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
        *out_eax = eax;
        *out_edx = t4;
        t5 = StringPageDestroyAll(((void *)(*out_ecx)), 0x78u, (*out_edx), 0xcu, 0x78u, &pnx_callee_eax, out_ecx, out_edx);
        t6 = (*out_edx);
        l_a0.f_0 = t5;
        l_a4.f_0 = (uintptr_t)(&g_10386a14);
        l_a8.f_0 = (uintptr_t)(&l_80);
        {
            l_a0.f_0 = t5;
            l_9c.f_0 = 0xcu;
            l_98.f_0 = 0x78u;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-172, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10386a14), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10386a14)));
        }
        l_98.f_0 = 0x80808080u;
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_a0.f_0 = 0xc8u;
        l_a4.f_0 = 0x14u;
        *out_edi = edi;
        *out_edx = (uintptr_t)(&l_80);
        t7 = self->f_8;
        (XI_AT(-168) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t7->f_c4), 0x80808080u, 0x14u, 0xc8u, (uintptr_t)(&l_80), reg_esi));
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        *out_ecx = t8;
        *out_edx = t9;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (quest_window_draw_text_inner_step_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        l_98.f_0 = t10;
        l_9c.f_0 = (uintptr_t)(&g_10352ff0);
        l_a0.f_0 = (uintptr_t)(&l_80);
        *out_edx = t12;
        {
            l_98.f_0 = t10;
            l_94.f_0 = in_edi;
            l_90.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t13 = ((uint32_t)fn_10312031(-164, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0)));
        }
        t14 = (*out_edx);
        t15 = ((-(t10 != 0x1869fu)) & 0x400ff0u) - 0x7fbf8f70u;
        l_98.f_0 = t15;
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_a0.f_0 = 0xc8u;
        l_a4.f_0 = 0xa0u;
        *out_edx = t14;
        t16 = self->f_8;
        t17 = (XI_AT(-168) quest_do_DrawStringDefault(0u, (struct o_101170f0_0 *)(&t16->f_c4), t15, 0xa0u, 0xc8u, &l_80, (*out_eax), (*out_edi), reg_esi, (struct o_101170f0_0 *)reg_esi, &pnx_callee_edi, &pnx_callee_esi));
        t18 = ((void *)(*out_ecx));
        t19 = (*out_edx);
        l_98.f_0 = 0x7au;
        l_9c.f_0 = 0xcu;
        *out_ecx = (uintptr_t)t18;
        t20 = StringPageDestroyAll(((void *)(*out_ecx)), 0x7au, (*out_edx), 0xcu, 0x7au, &pnx_callee_eax, out_ecx, out_edx);
        t21 = (*out_ecx);
        l_a0.f_0 = t20;
        l_a4.f_0 = (uintptr_t)(&g_10386a14);
        l_a8.f_0 = (uintptr_t)(&l_80);
        *out_edx = (uintptr_t)(&l_80);
        {
            l_a0.f_0 = t20;
            l_9c.f_0 = 0xcu;
            l_98.f_0 = 0x7au;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-172, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10386a14), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10386a14)));
        }
        t22 = (uint32_t)(*out_edx);
        l_98.f_0 = 0x80808080u;
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_a0.f_0 = 0xdcu;
        l_a4.f_0 = 0x14u;
        *out_edi = t15;
        *out_edx = t22;
        t23 = self->f_8;
        t24 = (uint32_t)(XI_AT(-168) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t23->f_c4), 0x80808080u, 0x14u, 0xdcu, (uintptr_t)(&l_80), reg_esi));
        t25 = (*out_ecx);
        t26 = (uint32_t)(*out_edx);
        *out_edx = t26;
        t27 = quest_window_draw_text_inner_step();
        t28 = (*out_edx);
        l_98.f_0 = (uint32_t)((uint16_t)t27);
        l_9c.f_0 = (uintptr_t)(&g_10352ff0);
        l_a0.f_0 = (uintptr_t)(&l_80);
        {
            l_98.f_0 = (uint32_t)((uint16_t)t27);
            l_94.f_0 = in_edi;
            l_90.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t29 = ((uint32_t)fn_10312031(-164, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0)));
        }
        l_98.f_0 = 0x80808080u;
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_a0.f_0 = 0xdcu;
        l_a4.f_0 = 0xa0u;
        *out_edx = (uintptr_t)(&l_80);
        t30 = self->f_8;
        t31 = (XI_AT(-168) quest_do_DrawStringDefault(0u, (struct o_101170f0_0 *)(&t30->f_c4), 0x80808080u, 0xa0u, 0xdcu, &l_80, (*out_eax), (*out_edi), reg_esi, (struct o_101170f0_0 *)reg_esi, &pnx_callee_edi, &pnx_callee_esi));
        t32 = ((void *)(*out_ecx));
        t33 = (*out_edx);
        l_98.f_0 = 0x79u;
        l_9c.f_0 = 0xcu;
        *out_ecx = (uintptr_t)t32;
        *out_edx = t33;
        t34 = StringPageDestroyAll(((void *)(*out_ecx)), 0x79u, (*out_edx), 0xcu, 0x79u, &pnx_callee_eax, out_ecx, out_edx);
        t35 = (*out_ecx);
        t36 = (*out_edx);
        l_a0.f_0 = t34;
        l_a4.f_0 = (uintptr_t)(&g_10386a14);
        l_a8.f_0 = (uintptr_t)(&l_80);
        *out_edx = t36;
        {
            l_a0.f_0 = t34;
            l_9c.f_0 = 0xcu;
            l_98.f_0 = 0x79u;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-172, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10386a14), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10386a14)));
        }
        t37 = (uint32_t)(*out_edx);
        l_98.f_0 = 0x80808080u;
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_a0.f_0 = 0xc8u;
        l_a4.f_0 = 0xa8u;
        *out_edi = t15;
        t38 = self->f_8;
        (XI_AT(-168) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t38->f_c4), 0x80808080u, 0xa8u, 0xc8u, (uintptr_t)(&l_80), reg_esi));
        t39 = (*out_ecx);
        if (!(g_10485824.f_0_1 & 1u))
        {
            ecx = t39;
            edi = 0u;
        }
        else
        {
            ecx = t39;
            edi = (g_1048568c >> 0xau) & 0x1ffffu;
        }
        l_98.f_0 = edi;
        l_9c.f_0 = (uintptr_t)(&g_10352ff0);
        l_a0.f_0 = (uintptr_t)(&l_80);
        *out_edx = (uintptr_t)(&l_80);
        {
            l_98.f_0 = edi;
            l_94.f_0 = l_94.f_0;
            l_90.f_0 = l_90.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-164, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0)));
        }
        t40 = (*out_edx);
        t41 = ((-(edi != 0x1869fu)) & 0x400ff0u) - 0x7fbf8f70u;
        l_98.f_0 = t41;
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_a0.f_0 = 0xc8u;
        l_a4.f_0 = 0x15eu;
        *out_eax = (uintptr_t)(&l_80);
        *out_edx = t40;
        t42 = self->f_8;
        t43 = (XI_AT(-168) quest_do_DrawStringDefault(0u, (struct o_101170f0_0 *)(&t42->f_c4), t41, 0x15eu, 0xc8u, &l_80, (*out_eax), (*out_edi), reg_esi, (struct o_101170f0_0 *)reg_esi, &pnx_callee_edi, &pnx_callee_esi));
        t44 = (uintptr_t)((void *)(*out_ecx));
        t45 = (*out_edx);
        l_98.f_0 = 0x82u;
        l_9c.f_0 = 0xcu;
        *out_edx = t45;
        t46 = StringPageDestroyAll(((void *)(*out_ecx)), 0x82u, (*out_edx), 0xcu, 0x82u, &pnx_callee_eax, out_ecx, out_edx);
        t47 = (*out_edx);
        l_a0.f_0 = t46;
        l_a4.f_0 = (uintptr_t)(&g_10386a14);
        l_a8.f_0 = (uintptr_t)(&l_80);
        {
            l_a0.f_0 = t46;
            l_9c.f_0 = 0xcu;
            l_98.f_0 = 0x82u;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-172, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10386a14), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10386a14)));
        }
        l_98.f_0 = 0x80808080u;
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_a0.f_0 = 0xdcu;
        l_a4.f_0 = 0xa8u;
        *out_edi = t41;
        *out_edx = (uintptr_t)(&l_80);
        t48 = self->f_8;
        (XI_AT(-168) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t48->f_c4), 0x80808080u, 0xa8u, 0xdcu, (uintptr_t)(&l_80), reg_esi));
        t49 = ((void *)(*out_ecx));
        t50 = (*out_edx);
        *out_edx = t50;
        t51 = quest_window_draw_text_inner_step_b((uintptr_t)t49);
        t52 = (uintptr_t)((void *)(*out_ecx));
        t53 = (*out_edx);
        l_98.f_0 = t51;
        l_9c.f_0 = (uintptr_t)(&g_10352ff0);
        l_a0.f_0 = (uintptr_t)(&l_80);
        *out_edx = t53;
        {
            l_98.f_0 = t51;
            l_94.f_0 = l_94.f_0;
            l_90.f_0 = l_90.f_0;
            pnx_callee_eax = (*out_eax);
            t54 = ((uint32_t)fn_10312031(-164, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0)));
        }
        t55 = (*out_edx);
        l_98.f_0 = 0x80808080u;
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_a0.f_0 = 0xdcu;
        l_a4.f_0 = 0x15eu;
        *out_edx = t55;
        (XI_AT(-168) quest_do_DrawStringDefault(0u, (struct o_101170f0_0 *)(&self->f_8->f_c4), 0x80808080u, 0x15eu, 0xdcu, &l_80, (*out_eax), (*out_edi), reg_esi, (struct o_101170f0_0 *)reg_esi, &pnx_callee_edi, &pnx_callee_esi));
        t56 = (*out_edx);
        l_98.f_0 = 5u;
        *out_edx = t56;
        t57 = (uintptr_t)self->f_8;
        t58 = (XI_AT(-156) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)t57, 5u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t59 = ((void *)(*out_ecx));
        t60 = (*out_edx);
        if (t58 != 5u)
        {
            eax = t58;
            ecx = (uintptr_t)t59;
            edx = t60;
            ebx = in_ebx;
            edi = t41;
        }
        else
        {
            eax = t58;
            edx = t60;
            edi = t41;
            l_98.f_0 = in_ebx;
            l_9c.f_0 = eax;
            *out_ecx = (uintptr_t)self->f_8;
            *out_edx = edx;
            t61 = (uintptr_t)self->f_8;
            {
                pnx_callee_eax = (*out_eax);
                t62 = ((XI_AT(-160) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(eax, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_101170f0_0 *)pnx_callee_eax));
            }
            t63 = (uintptr_t)((struct o_1022fb50_v135 *)(*out_ecx));
            t64 = (*out_edx);
            if (t62 == 0)
            {
                ecx = t63;
                edx = t64;
                ebx = 0x36u;
            }
            else
            {
                eax = (uintptr_t)t62;
                l_9c.f_0 = (uintptr_t)(&l_88);
                *out_ebx = 0x36u;
                *out_edi = edi;
                *out_edx = (uintptr_t)(&l_88);
                (XI_AT(-160) menu_button_rect_get((struct o_10117020_0 *)((struct o_101170f0_0 *)eax), (uintptr_t)(&l_88), out_edx));
                t65 = (uintptr_t)((struct o_1022fb50_v135 *)(*out_ecx));
                t66 = (*out_edx);
                ecx = t65;
                edx = t66;
                ebx = 0u;
            }
            l_9c.f_0 = 0x23u;
            l_a0.f_0 = 0u;
            *out_edx = edx;
            t67 = self->f_8;
            t68 = (uintptr_t)Menu_GetTableEntry(0u, 0x23u);
            t69 = (*out_edx);
            l_9c.f_0 = t68;
            l_a0.f_0 = 0xb3u;
            l_a4.f_0 = (uint32_t)((uint32_t)ebx - 0xcu);
            *out_ebx = ebx;
            *out_edi = (uintptr_t)(&t67->f_c4);
            *out_edx = t69;
            t70 = (XI_AT(-168) menu_button_draw_shape((struct o_101170f0_0 *)(&t67->f_c4), (uint32_t)ebx - 0xcu, 0xb3u, t68, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, &pnx_callee_eax));
            t71 = (uintptr_t)((struct o_1022fb50_v135 *)(*out_ecx));
            t72 = (*out_edx);
            l_9c.f_0 = 0x208u;
            l_a0.f_0 = 0xcu;
            *out_edx = t72;
            t73 = StringPageDestroyAll((void *)((struct o_1022fb50_v135 *)(*out_ecx)), 0x208u, (*out_edx), 0xcu, 0x208u, &pnx_callee_eax, out_ecx, out_edx);
            t74 = (*out_edx);
            l_a4.f_0 = t73;
            l_a8.f_0 = (uintptr_t)(&g_1034f7e0);
            l_ac.f_0 = (uintptr_t)(&l_80);
            *out_ebx = ebx;
            *out_ecx = (uintptr_t)(&l_80);
            *out_edx = t74;
            {
                l_a4.f_0 = t73;
                l_a0.f_0 = 0xcu;
                l_9c.f_0 = 0x208u;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-176, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_1034f7e0)));
            }
            t75 = (uintptr_t)((void *)(*out_ecx));
            t76 = (uint32_t)(*out_edx);
            l_b0.f_0 = 1u;
            t77 = self->f_8;
            {
                pnx_callee_eax = (*out_eax);
                t78 = (menu_sortyn_fn_102225f0(1u, &pnx_callee_eax), pnx_callee_eax);
            }
            l_9c.f_0 = t78;
            l_a0.f_0 = (uintptr_t)(&l_80);
            l_a4.f_0 = 0xaeu;
            l_a8.f_0 = ebx;
            *out_ebx = ebx;
            *out_edi = (uintptr_t)(&t77->f_c4);
            *out_edx = (uintptr_t)(&l_80);
            t79 = (XI_AT(-172) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t77->f_c4), t78, ebx, 0xaeu, (uintptr_t)(&l_80), reg_esi));
            t80 = ((void *)(*out_ecx));
            t81 = (*out_edx);
            eax = t79;
            ecx = (uintptr_t)t80;
            edx = t81;
            ebx = l_98.f_0;
            edi = (uintptr_t)(&t77->f_c4);
        }
        l_98.f_0 = 0x209u;
        l_9c.f_0 = 0xcu;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t82 = StringPageDestroyAll(((void *)(*out_ecx)), 0x209u, (*out_edx), 0xcu, 0x209u, &pnx_callee_eax, out_ecx, out_edx);
        t83 = (*out_ecx);
        t84 = (*out_edx);
        l_a0.f_0 = t82;
        l_a4.f_0 = (uintptr_t)(&g_10386a14);
        l_a8.f_0 = (uintptr_t)(&l_80);
        *out_ebx = ebx;
        *out_edx = t84;
        {
            l_a0.f_0 = t82;
            l_9c.f_0 = 0xcu;
            l_98.f_0 = 0x209u;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-172, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10386a14), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10386a14)));
        }
        t85 = (uint32_t)(*out_edx);
        l_98.f_0 = 0x80808080u;
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_a0.f_0 = 0xaeu;
        l_a4.f_0 = 0xb4u;
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = t85;
        t86 = self->f_8;
        (XI_AT(-168) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t86->f_c4), 0x80808080u, 0xb4u, 0xaeu, (uintptr_t)(&l_80), reg_esi));
        t87 = (uint32_t)(*out_ecx);
        t88 = (uint32_t)(*out_edx);
        *out_ecx = t87;
        t89 = quest_window_draw_text_get_global_helper();
        t90 = (*out_ecx);
        l_98.f_0 = t89;
        l_9c.f_0 = (uintptr_t)(&g_10352ff0);
        l_a0.f_0 = (uintptr_t)(&l_80);
        *out_ebx = ebx;
        *out_edx = (uintptr_t)(&l_80);
        {
            l_98.f_0 = t89;
            l_94.f_0 = l_94.f_0;
            l_90.f_0 = l_90.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-164, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0)));
        }
        t91 = (*out_edx);
        l_98.f_0 = 0x80808080u;
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_a0.f_0 = 0xaeu;
        l_a4.f_0 = 0x15eu;
        *out_ebx = ebx;
        (XI_AT(-168) quest_do_DrawStringDefault(0u, (struct o_101170f0_0 *)(&self->f_8->f_c4), 0x80808080u, 0x15eu, 0xaeu, &l_80, (*out_eax), (*out_edi), reg_esi, (struct o_101170f0_0 *)reg_esi, &pnx_callee_edi, &pnx_callee_esi));
        edi = l_94.f_0;
    }
    *out_ebx = ebx;
    *out_edi = edi;
    return;
}

#undef fn_10312031
#undef l_7f
#undef l_80
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_window_draw_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) quest_window_draw_text((struct o_10233560_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
