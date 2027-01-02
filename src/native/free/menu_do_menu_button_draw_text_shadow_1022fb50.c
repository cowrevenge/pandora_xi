/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022fb50 */
#define XI_TYPED
#include "menu_do_menu_button_draw_text_shadow_1022fb50.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"
#include "MenuPanelsSubD_OnDrawPrimitive_shared_step_10087c90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"
#include "game_call_helper_indirect_b_100a3660.h"
#include "game_call_helper_indirect_c_100a3670.h"
#include "menu_button_draw_text_shadow_101171b0.h"
#include "menu_do_menu_button_draw_text_shadow_shared_step_100a37a0.h"
#include "menu_do_menu_button_draw_text_shadow_step_module_do_qsort_100fdfb0.h"
#include "quest_do_DrawStringDefault_10117210.h"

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
void menu_do_menu_button_draw_text_shadow(uint32_t pnx_entry, struct o_1022fb50_1 *self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1022fb50_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint8_t *)(uintptr_t)(xi_my + (-80)))
#define l_4f (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-79)))
#define l_4b (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-75)))
#define l_47 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-71)))
#define l_43 (*(uint16_t *)(uintptr_t)(xi_my + (-67)))
#define l_41 (*(uint8_t *)(uintptr_t)(xi_my + (-65)))
#define l_40 (*(struct o_1011bfd0_v99 *)(uintptr_t)(xi_my + (-64)))
#define l_3f (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-63)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    uint8_t l_50;
    struct o_100013c0_t3 l_4f;
    struct o_100013c0_t3 l_4b;
    struct o_100013c0_t3 l_47;
    uint16_t l_43;
    uint8_t l_41;
    struct o_1011bfd0_v99 l_40;
    struct x_YmMcb l_3f;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    struct o_1022fb50_v159 *t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    uint32_t t106;
    struct o_1022fb50_v159 *t107;
    uintptr_t t108;
    uint32_t t109;
    uintptr_t t11;
    uint32_t t110;
    struct o_1022fb50_v159 *t111;
    uintptr_t t112;
    uintptr_t t113;
    uint32_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uint32_t t119;
    uint32_t t12;
    struct o_1022fb50_v159 *t120;
    uintptr_t t121;
    uint32_t t122;
    uint32_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uint32_t t126;
    struct o_1022fb50_v159 *t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uint32_t t130;
    uintptr_t t131;
    uintptr_t t132;
    struct o_1022fb50_v159 *t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_1022fb50_v159 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_1022fb50_v159 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_1022fb50_v159 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_1022fb50_v159 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_1022fb50_v159 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_1022fb50_v159 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    struct o_1022fb50_v159 *t57;
    uintptr_t t58;
    uintptr_t t59;
    struct o_1022fb50_v159 *t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    struct o_1022fb50_v159 *t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uint32_t t67;
    uintptr_t t68;
    void *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    struct o_1022fb50_v159 *t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    struct o_1022fb50_v159 *t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uintptr_t t89;
    uint32_t t9;
    struct o_1022fb50_v159 *t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    struct o_1022fb50_v159 *t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_1022fb7c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fbdb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fbed;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fbff;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fcde;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fd69;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fd91;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fdc2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fe0b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fe19;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fe1e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fe93;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022febf;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fecc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022feda;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fedf;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022ff54;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022ff80;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022fff8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_10230044;
        default:
            break;
    }
    l_54.f_0 = in_ebx;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    l_40.f_0_1 = (uint8_t)g_103d3c84.f_0_1;
    edi = (uintptr_t)(&l_3f);
    eax = 0u;
    ecx = 0xfu;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    if (self->f_8 == 0)
    {
        loc_54 = in_ebx;
        loc_58 = in_esi;
        loc_5c = in_edi;
        goto L_10230044;
    }
    eax = (uintptr_t)self->f_8;
E_1022fb7c:;
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x18bu;
    l_68.f_0 = 0xcu;
    *out_eax = (uintptr_t)((struct o_1022fb50_v135 *)eax);
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)(*out_ecx), 0x18bu, (*out_edx), 0xcu, 0x18bu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    l_64.f_0 = t1;
    l_68.f_0 = 0xfu;
    l_6c.f_0 = 0x50u;
    *out_edi = (uintptr_t)(&((struct o_1022fb50_v135 *)eax)->f_c4);
    *out_edx = t2;
    t3 = (uint32_t)(XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&((struct o_1022fb50_v135 *)eax)->f_c4), 0x80808080u, 0x50u, 0xfu, t1, (*out_esi)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x1b7u;
    l_68.f_0 = 0xcu;
    *out_edx = t5;
    t6 = self->f_8;
    t7 = StringPageDestroyAll((void *)(*out_ecx), 0x1b7u, (*out_edx), 0xcu, 0x1b7u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_edx);
    l_64.f_0 = t7;
    l_68.f_0 = 0xa8u;
    l_6c.f_0 = 0x14u;
    *out_edi = (uintptr_t)(&t6->a_0[49]);
    *out_edx = t8;
    t9 = (uint32_t)(XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t6->a_0[49]), 0x80808080u, 0x14u, 0xa8u, t7, (*out_esi)));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (!(g_10485824.f_0_1 & 1u))
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_1022fff8;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_1022fbdb:;
    l_60.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (uint32_t)MenuPanelsSubD_OnDrawPrimitive_shared_step(0u);
    t13 = (uintptr_t)((void *)(*out_ecx));
    t14 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_1022fff8;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
E_1022fbed:;
    l_60.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t15 = (uint32_t)MenuPanelsSubD_OnDrawPrimitive_shared_step(1u);
    t16 = (uintptr_t)((void *)(*out_ecx));
    t17 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1022fff8;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
E_1022fbff:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t18 = (CTkChat_OnDrawPrimitive_call_helper_helper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x18du;
    l_68.f_0 = 0xcu;
    *out_edx = t20;
    t21 = self->f_8;
    t22 = StringPageDestroyAll((void *)(*out_ecx), 0x18du, (*out_edx), 0xcu, 0x18du, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_edx);
    l_64.f_0 = t22;
    l_68.f_0 = 0x2bu;
    l_6c.f_0 = 0x14u;
    *out_ebx = t18;
    *out_edi = (uintptr_t)(&t21->a_0[49]);
    *out_edx = t23;
    t24 = (uint32_t)(XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t21->a_0[49]), 0x80808080u, 0x14u, 0x2bu, t22, (*out_esi)));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x18eu;
    l_68.f_0 = 0xcu;
    *out_edx = t26;
    t27 = self->f_8;
    t28 = StringPageDestroyAll((void *)(*out_ecx), 0x18eu, (*out_edx), 0xcu, 0x18eu, &pnx_callee_eax, out_ecx, out_edx);
    t29 = (*out_edx);
    l_64.f_0 = t28;
    l_68.f_0 = 0x44u;
    l_6c.f_0 = 0x14u;
    *out_ebx = t18;
    *out_edi = (uintptr_t)(&t27->a_0[49]);
    *out_edx = t29;
    t30 = (uint32_t)(XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t27->a_0[49]), 0x80808080u, 0x14u, 0x44u, t28, (*out_esi)));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x18fu;
    l_68.f_0 = 0xcu;
    *out_edx = t32;
    t33 = self->f_8;
    t34 = StringPageDestroyAll((void *)(*out_ecx), 0x18fu, (*out_edx), 0xcu, 0x18fu, &pnx_callee_eax, out_ecx, out_edx);
    t35 = (*out_edx);
    l_64.f_0 = t34;
    l_68.f_0 = 0x5du;
    l_6c.f_0 = 0x14u;
    *out_ebx = t18;
    *out_edi = (uintptr_t)(&t33->a_0[49]);
    *out_edx = t35;
    t36 = (uint32_t)(XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t33->a_0[49]), 0x80808080u, 0x14u, 0x5du, t34, (*out_esi)));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x1c4u;
    l_68.f_0 = 0xcu;
    *out_edx = t38;
    t39 = self->f_8;
    t40 = StringPageDestroyAll((void *)(*out_ecx), 0x1c4u, (*out_edx), 0xcu, 0x1c4u, &pnx_callee_eax, out_ecx, out_edx);
    t41 = (*out_edx);
    l_64.f_0 = t40;
    l_68.f_0 = 0x76u;
    l_6c.f_0 = 0x14u;
    *out_ebx = t18;
    *out_edi = (uintptr_t)(&t39->a_0[49]);
    *out_edx = t41;
    t42 = (uint32_t)(XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t39->a_0[49]), 0x80808080u, 0x14u, 0x76u, t40, (*out_esi)));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x1c5u;
    l_68.f_0 = 0xcu;
    *out_edx = t44;
    t45 = self->f_8;
    t46 = StringPageDestroyAll((void *)(*out_ecx), 0x1c5u, (*out_edx), 0xcu, 0x1c5u, &pnx_callee_eax, out_ecx, out_edx);
    t47 = (*out_edx);
    l_64.f_0 = t46;
    l_68.f_0 = 0x8fu;
    l_6c.f_0 = 0x14u;
    *out_ebx = t18;
    *out_edi = (uintptr_t)(&t45->a_0[49]);
    *out_edx = t47;
    t48 = (XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t45->a_0[49]), 0x80808080u, 0x14u, 0x8fu, t46, (*out_esi)));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if (t18 != 0)
    {
        eax = t48;
        ecx = t49;
        ebx = t18;
        edi = (uintptr_t)(&t45->a_0[49]);
        goto L_1022fd69;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
    ebx = t18;
E_1022fcde:;
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x192u;
    l_68.f_0 = 0xcu;
    *out_eax = eax;
    *out_edx = edx;
    t51 = self->f_8;
    t52 = StringPageDestroyAll(((void *)(*out_ecx)), 0x192u, (*out_edx), 0xcu, 0x192u, &pnx_callee_eax, out_ecx, out_edx);
    t53 = (*out_edx);
    l_64.f_0 = t52;
    l_68.f_0 = 0x2bu;
    l_6c.f_0 = 0xb4u;
    *out_ebx = ebx;
    *out_edi = (uintptr_t)(&t51->a_0[49]);
    *out_edx = t53;
    t54 = (uint32_t)(XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t51->a_0[49]), 0x80808080u, 0xb4u, 0x2bu, t52, (*out_esi)));
    t55 = (uintptr_t)((void *)(*out_ecx));
    t56 = (*out_edx);
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x1b2u;
    l_68.f_0 = 0xcu;
    *out_edx = t56;
    t57 = self->f_8;
    t58 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1b2u, (*out_edx), 0xcu, 0x1b2u, &pnx_callee_eax, out_ecx, out_edx);
    t59 = (*out_edx);
    l_64.f_0 = t58;
    l_68.f_0 = 0x44u;
    l_6c.f_0 = 0xdcu;
    *out_ebx = ebx;
    *out_edi = (uintptr_t)(&t57->a_0[49]);
    *out_edx = t59;
    t60 = (uint32_t)(XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t57->a_0[49]), 0x80808080u, 0xdcu, 0x44u, t58, (*out_esi)));
    t61 = (uintptr_t)((void *)(*out_ecx));
    t62 = (*out_edx);
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x1b2u;
    l_68.f_0 = 0xcu;
    *out_edx = t62;
    t63 = self->f_8;
    t64 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1b2u, (*out_edx), 0xcu, 0x1b2u, &pnx_callee_eax, out_ecx, out_edx);
    t65 = (*out_edx);
    l_64.f_0 = t64;
    l_68.f_0 = 0x5du;
    l_6c.f_0 = 0xdcu;
    *out_ebx = ebx;
    *out_edi = (uintptr_t)(&t57->a_0[49]);
    (XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t63->a_0[49]), 0x80808080u, 0xdcu, 0x5du, t64, (*out_esi)));
    *out_ebx = l_54.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    return;
L_1022fd69:;
E_1022fd69:;
    t66 = self->f_6c;
    t67 = g_103d3c84.f_0_1;
    l_50 = (uint8_t)((uint8_t)t67);
    l_4f.f_0 = 0u;
    l_4b.f_0 = 0u;
    l_47.f_0 = 0u;
    l_43 = (uint16_t)0u;
    l_41 = (uint8_t)0u;
    if (((uint8_t)t66) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t66;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t67;
        edx = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t66;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t67;
    E_1022fd91:;
        l_60.f_0 = (uintptr_t)(&g_10668a40);
        l_64.f_0 = (uintptr_t)(&g_10483164);
        l_68.f_0 = ebx;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = 0u;
        t68 = (XI_AT(-108) menu_do_menu_button_draw_text_shadow_step_module_do_qsort(((void *)(*out_ecx)), ebx, (uintptr_t)(&g_10483164), (struct o_10004ed0_0 *)(&g_10668a40), (*out_eax), (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
        t69 = ((void *)(*out_ecx));
        t70 = (*out_edx);
        l_6c.f_0 = (uintptr_t)(&g_10668a44);
        l_70.f_0 = (uintptr_t)(g_10484164);
        l_74.f_0 = ebx;
        *((uint8_t *)&g_10668c78.a_0[0].p_250) = (uint8_t)((uint8_t)t68);
        *out_ecx = (uintptr_t)t69;
        *out_edx = t70;
        t71 = (XI_AT(-120) menu_do_menu_button_draw_text_shadow_step_module_do_qsort(((void *)(*out_ecx)), ebx, (uintptr_t)(g_10484164), (struct o_10004ed0_0 *)(&g_10668a44), (*out_eax), (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
        t72 = (*out_ecx);
        t73 = (*out_edx);
        *((uint8_t *)&g_10668c78.a_0[0].p_251) = (uint8_t)((uint8_t)t71);
        self->f_6c = (uint8_t)0u;
        eax = t71;
        ecx = t72;
        edx = t73;
    }
E_1022fdc2:;
    l_60.f_0 = 0u;
    l_64.f_0 = 0u;
    l_68.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t74 = XiAtelMess_format_braced_shared_step(ebx, 0u, 0);
    t75 = (*out_ecx);
    t76 = (*out_edx);
    l_6c.f_0 = t74;
    l_70.f_0 = (uintptr_t)(&g_1034f7e0);
    l_74.f_0 = (uintptr_t)(&l_40);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = t76;
    {
        l_6c.f_0 = t74;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        t77 = ((uint32_t)fn_10312031(-120, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1034f7e0)));
    }
    t78 = (*out_edx);
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = (uintptr_t)(&l_40);
    l_68.f_0 = 0x2bu;
    l_6c.f_0 = 0xb4u;
    *out_ebx = ebx;
    *out_edi = edi;
    *out_edx = t78;
    t79 = self->f_8;
    t80 = (uint32_t)(XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t79->a_0[49]), 0x80808080u, 0xb4u, 0x2bu, (uintptr_t)(&l_40), (*out_esi)));
    t81 = (*out_ecx);
    t82 = (*out_edx);
    if ((*((uint8_t *)&g_10668c78.a_0[0].p_250)) == 0u)
    {
        eax = (t80 & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_250));
        ecx = t81;
        edx = t82;
    E_1022fe93:;
        l_60.f_0 = 0x80808080u;
        l_64.f_0 = 0x1b2u;
        l_68.f_0 = 0xcu;
        *out_eax = eax;
        *out_edx = edx;
        t94 = self->f_8;
        t95 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1b2u, (*out_edx), 0xcu, 0x1b2u, &pnx_callee_eax, out_ecx, out_edx);
        t96 = (*out_edx);
        l_64.f_0 = t95;
        l_68.f_0 = 0x44u;
        l_6c.f_0 = 0xdcu;
        *out_ebx = ebx;
        *out_edi = (uintptr_t)(&t94->a_0[49]);
        *out_edx = t96;
        t97 = (XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t94->a_0[49]), 0x80808080u, 0xdcu, 0x44u, t95, (*out_esi)));
        t98 = (*out_ecx);
        t99 = (*out_edx);
        eax = t97;
        ecx = t98;
        edx = t99;
    }
    else
    {
        eax = (t80 & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_250));
        ecx = t81;
    E_1022fe0b:;
        if ((uint32_t)g_10668a40 <= 0xf423fu)
        {
            edi = g_10668a40;
        }
        else
        {
        E_1022fe19:;
            edi = 0xf423fu;
        }
    E_1022fe1e:;
        l_60.f_0 = eax;
        l_64.f_0 = (uintptr_t)(&l_50);
        *out_ebx = ebx;
        *out_edx = (uintptr_t)(&l_50);
        (XI_AT(-104) menu_do_menu_button_draw_text_shadow_shared_step(0u, ((void *)(*out_ecx)), (uintptr_t)(&l_50), eax, reg_ebp, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t83 = (*out_edx);
        l_68.f_0 = (uintptr_t)(&l_50);
        l_6c.f_0 = (uintptr_t)(&g_1034f7e0);
        l_70.f_0 = (uintptr_t)(&l_40);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_50);
        {
            l_68.f_0 = (uintptr_t)(&l_50);
            l_64.f_0 = (uintptr_t)(&l_50);
            l_60.f_0 = l_60.f_0;
            pnx_callee_eax = (*out_eax);
            t84 = ((uint32_t)fn_10312031(-116, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1034f7e0)));
        }
        l_60.f_0 = 0x80808080u;
        l_64.f_0 = (uintptr_t)(&l_40);
        l_68.f_0 = 0x44u;
        l_6c.f_0 = 0xdcu;
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = (uintptr_t)(&l_40);
        t85 = self->f_8;
        (XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t85->a_0[49]), 0x80808080u, 0xdcu, 0x44u, (uintptr_t)(&l_40), (*out_esi)));
        t86 = (*out_ecx);
        t87 = (*out_edx);
        l_60.f_0 = edi;
        l_64.f_0 = (uintptr_t)(&g_103869c8);
        l_68.f_0 = (uintptr_t)(&l_40);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_40);
        *out_edx = t87;
        {
            l_60.f_0 = edi;
            l_5c.f_0 = l_5c.f_0;
            l_58.f_0 = l_58.f_0;
            pnx_callee_eax = (*out_eax);
            t88 = ((uint32_t)fn_10312031(-108, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_103869c8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_103869c8)));
        }
        t89 = (*out_edx);
        l_60.f_0 = 0x80808080u;
        l_64.f_0 = (uintptr_t)(&l_40);
        l_68.f_0 = 0x44u;
        l_6c.f_0 = 0x15eu;
        *out_ebx = ebx;
        *out_edx = t89;
        t90 = self->f_8;
        t91 = (XI_AT(-112) quest_do_DrawStringDefault(0u, (struct o_101170f0_0 *)(&t90->a_0[49]), 0x80808080u, 0x15eu, 0x44u, (struct o_10117210_5 *)(&l_40), (*out_eax), (*out_edi), (*out_esi), (struct o_101170f0_0 *)(*out_esi), &pnx_callee_edi, &pnx_callee_esi));
        t92 = (*out_ecx);
        t93 = (*out_edx);
        eax = t91;
        ecx = t92;
        edx = t93;
    }
E_1022febf:;
    if ((*((uint8_t *)&g_10668c78.a_0[0].p_251)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_251));
    E_1022ff54:;
        l_60.f_0 = 0x80808080u;
        l_64.f_0 = 0x1b2u;
        l_68.f_0 = 0xcu;
        *out_eax = eax;
        *out_edx = edx;
        t111 = self->f_8;
        t112 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1b2u, (*out_edx), 0xcu, 0x1b2u, &pnx_callee_eax, out_ecx, out_edx);
        t113 = (*out_edx);
        l_64.f_0 = t112;
        l_68.f_0 = 0x5du;
        l_6c.f_0 = 0xdcu;
        *out_ebx = ebx;
        *out_edi = (uintptr_t)(&t111->a_0[49]);
        *out_edx = t113;
        t114 = (uint32_t)(XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t111->a_0[49]), 0x80808080u, 0xdcu, 0x5du, t112, (*out_esi)));
        t115 = (*out_ecx);
        t116 = (*out_edx);
        eax = t114;
        ecx = t115;
        edx = t116;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_251));
    E_1022fecc:;
        if ((uint32_t)g_10668a44 <= 0xf423fu)
        {
            edi = g_10668a44;
        }
        else
        {
        E_1022feda:;
            edi = 0xf423fu;
        }
    E_1022fedf:;
        l_60.f_0 = eax;
        l_64.f_0 = (uintptr_t)(&l_50);
        *out_ebx = ebx;
        *out_edx = (uintptr_t)(&l_50);
        (XI_AT(-104) menu_do_menu_button_draw_text_shadow_shared_step(0u, ((void *)(*out_ecx)), (uintptr_t)(&l_50), eax, reg_ebp, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t100 = (*out_edx);
        l_68.f_0 = (uintptr_t)(&l_50);
        l_6c.f_0 = (uintptr_t)(&g_1034f7e0);
        l_70.f_0 = (uintptr_t)(&l_40);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_50);
        {
            l_68.f_0 = (uintptr_t)(&l_50);
            l_64.f_0 = (uintptr_t)(&l_50);
            l_60.f_0 = l_60.f_0;
            pnx_callee_eax = (*out_eax);
            t101 = ((uint32_t)fn_10312031(-116, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1034f7e0)));
        }
        l_60.f_0 = 0x80808080u;
        l_64.f_0 = (uintptr_t)(&l_40);
        l_68.f_0 = 0x5du;
        l_6c.f_0 = 0xdcu;
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = (uintptr_t)(&l_40);
        t102 = self->f_8;
        (XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t102->a_0[49]), 0x80808080u, 0xdcu, 0x5du, (uintptr_t)(&l_40), (*out_esi)));
        t103 = (*out_ecx);
        t104 = (*out_edx);
        l_60.f_0 = edi;
        l_64.f_0 = (uintptr_t)(&g_103869c8);
        l_68.f_0 = (uintptr_t)(&l_40);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_40);
        *out_edx = t104;
        {
            l_60.f_0 = edi;
            l_5c.f_0 = l_5c.f_0;
            l_58.f_0 = l_58.f_0;
            pnx_callee_eax = (*out_eax);
            t105 = ((uint32_t)fn_10312031(-108, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_103869c8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_103869c8)));
        }
        t106 = (uint32_t)(*out_edx);
        l_60.f_0 = 0x80808080u;
        l_64.f_0 = (uintptr_t)(&l_40);
        l_68.f_0 = 0x5du;
        l_6c.f_0 = 0x15eu;
        *out_ebx = ebx;
        *out_edx = t106;
        t107 = self->f_8;
        t108 = (XI_AT(-112) quest_do_DrawStringDefault(0u, (struct o_101170f0_0 *)(&t107->a_0[49]), 0x80808080u, 0x15eu, 0x5du, (struct o_10117210_5 *)(&l_40), (*out_eax), (*out_edi), (*out_esi), (struct o_101170f0_0 *)(*out_esi), &pnx_callee_edi, &pnx_callee_esi));
        t109 = (uint32_t)(*out_ecx);
        t110 = (uint32_t)(*out_edx);
        eax = t108;
        ecx = t109;
        edx = t110;
    }
E_1022ff80:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t117 = (game_call_helper_indirect_c(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t118 = (*out_ecx);
    l_60.f_0 = t117;
    l_64.f_0 = (uintptr_t)(&g_103869c8);
    l_68.f_0 = (uintptr_t)(&l_40);
    *out_ebx = ebx;
    *out_edx = (uintptr_t)(&l_40);
    {
        l_60.f_0 = t117;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-108, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_103869c8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_103869c8)));
    }
    t119 = (uint32_t)(*out_edx);
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = (uintptr_t)(&l_40);
    l_68.f_0 = 0x76u;
    l_6c.f_0 = 0x15eu;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = t119;
    t120 = self->f_8;
    t121 = (XI_AT(-112) quest_do_DrawStringDefault(0u, (struct o_101170f0_0 *)(&t120->a_0[49]), 0x80808080u, 0x15eu, 0x76u, (struct o_10117210_5 *)(&l_40), (*out_eax), (*out_edi), (*out_esi), (struct o_101170f0_0 *)(*out_esi), &pnx_callee_edi, &pnx_callee_esi));
    t122 = (uint32_t)(*out_ecx);
    t123 = (uint32_t)(*out_edx);
    *out_edx = t123;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t122;
        t124 = (game_call_helper_indirect_b(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t125 = (*out_edx);
    l_60.f_0 = t124;
    l_64.f_0 = (uintptr_t)(&g_103869c8);
    l_68.f_0 = (uintptr_t)(&l_40);
    *out_ebx = ebx;
    {
        l_60.f_0 = t124;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        pnx_callee_eax = (*out_eax);
        t126 = ((uint32_t)fn_10312031(-108, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_103869c8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_103869c8)));
    }
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = (uintptr_t)(&l_40);
    l_68.f_0 = 0x8fu;
    l_6c.f_0 = 0x15eu;
    *out_ebx = ebx;
    (XI_AT(-112) quest_do_DrawStringDefault(0u, (struct o_101170f0_0 *)(&self->f_8->a_0[49]), 0x80808080u, 0x15eu, 0x8fu, (struct o_10117210_5 *)(&l_40), (*out_eax), (*out_edi), (*out_esi), (struct o_101170f0_0 *)(*out_esi), &pnx_callee_edi, &pnx_callee_esi));
    *out_ebx = l_54.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    return;
L_1022fff8:;
E_1022fff8:;
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x61u;
    l_68.f_0 = 9u;
    *out_eax = eax;
    *out_edx = edx;
    t127 = self->f_8;
    t128 = StringPageDestroyAll(((void *)(*out_ecx)), 0x61u, (*out_edx), 9u, 0x61u, &pnx_callee_eax, out_ecx, out_edx);
    t129 = (*out_edx);
    l_64.f_0 = t128;
    l_68.f_0 = 0x2bu;
    l_6c.f_0 = 0x14u;
    *out_ebx = in_ebx;
    *out_edi = (uintptr_t)(&t127->a_0[49]);
    *out_edx = t129;
    t130 = (uint32_t)(XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t127->a_0[49]), 0x80808080u, 0x14u, 0x2bu, t128, (*out_esi)));
    t131 = (uintptr_t)((void *)(*out_ecx));
    t132 = (*out_edx);
    l_60.f_0 = 0x80808080u;
    l_64.f_0 = 0x62u;
    l_68.f_0 = 9u;
    *out_edx = t132;
    t133 = self->f_8;
    t134 = StringPageDestroyAll(((void *)(*out_ecx)), 0x62u, (*out_edx), 9u, 0x62u, &pnx_callee_eax, out_ecx, out_edx);
    t135 = (*out_edx);
    l_64.f_0 = t134;
    l_68.f_0 = 0x44u;
    l_6c.f_0 = 0x14u;
    *out_ebx = in_ebx;
    *out_edi = (uintptr_t)(&t127->a_0[49]);
    (XI_AT(-112) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t133->a_0[49]), 0x80808080u, 0x14u, 0x44u, t134, (*out_esi)));
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
L_10230044:;
E_10230044:;
    *out_ebx = loc_54;
    *out_esi = loc_58;
    *out_edi = loc_5c;
    return;
}

#undef fn_10312031
#undef l_3f
#undef l_40
#undef l_41
#undef l_43
#undef l_47
#undef l_4b
#undef l_4f
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_menu_button_draw_text_shadow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) menu_do_menu_button_draw_text_shadow(((a0) == 0x1022fb7cu ? 1u : (a0) == 0x1022fbdbu ? 2u : (a0) == 0x1022fbedu ? 3u : (a0) == 0x1022fbffu ? 4u : (a0) == 0x1022fcdeu ? 5u : (a0) == 0x1022fd69u ? 6u : (a0) == 0x1022fd91u ? 7u : (a0) == 0x1022fdc2u ? 8u : (a0) == 0x1022fe0bu ? 9u : (a0) == 0x1022fe19u ? 10u : (a0) == 0x1022fe1eu ? 11u : (a0) == 0x1022fe93u ? 12u : (a0) == 0x1022febfu ? 13u : (a0) == 0x1022feccu ? 14u : (a0) == 0x1022fedau ? 15u : (a0) == 0x1022fedfu ? 16u : (a0) == 0x1022ff54u ? 17u : (a0) == 0x1022ff80u ? 18u : (a0) == 0x1022fff8u ? 19u : (a0) == 0x10230044u ? 20u : 0u), (struct o_1022fb50_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1022fb50_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
