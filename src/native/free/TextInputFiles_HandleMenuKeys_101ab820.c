/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab820 */
#define XI_TYPED
#include "TextInputFiles_HandleMenuKeys_101ab820.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "FitFont_ReturnFalse_1025e040.h"
#include "FsTextInput_isInputOn_101b5c90.h"

void TextInputFiles_HandleMenuKeys(uint32_t pnx_entry, uint8_t *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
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
            goto E_101ab829;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_101ab838;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_101ab846;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101ab84b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101ab853;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab860;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab867;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab86b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab878;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab87f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab883;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab890;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab897;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab89b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab8a8;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab8af;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab8b1;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab8bb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab8cb;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab8d2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab8de;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab8ee;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab8f5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab901;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab911;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab918;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab924;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab934;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab93b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab947;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab957;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab95e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab96e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab975;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab981;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab986;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            goto E_101ab98c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            goto E_101ab990;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            goto E_101ab992;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab99e;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab9a5;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab9b1;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab9be;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab9c5;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab9d1;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab9de;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab9e5;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab9f1;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101ab9fe;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba05;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba11;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba1e;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba25;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba31;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba3e;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba45;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba51;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba61;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba68;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba74;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba84;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba8b;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101aba97;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abaa4;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abaab;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abab7;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abac4;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abacb;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abad7;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abae4;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abaeb;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abaf7;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abb04;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abb0b;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abb17;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abb24;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abb2b;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101abb37;
        default:
            break;
    }
    t1 = *self;
    if (((uint8_t)t1) != 0u)
    {
    E_101ab829:;
        if (((struct o_10020ba0_v258 *)g_1057876c)->f_c4 == 0)
        {
            eax = g_1057876c;
            ecx = ((struct o_10020ba0_v258 *)g_1057876c)->f_c4;
            edx = in_edx;
            goto L_101ab853;
        }
        eax = g_1057876c;
    E_101ab838:;
        if (g_10662d40 == 0)
        {
            goto L_101abb37;
        }
        ecx = g_10662d40;
    E_101ab846:;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)((struct o_10122e30_v349 *)ecx), &pnx_callee_eax), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    E_101ab84b:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_101abb37;
        }
    L_101ab853:;
    E_101ab853:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t5 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(0u, eax, reg_ebx, (*out_edx), 0x2bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    E_101ab860:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_101ab86b;
        }
    E_101ab867:;
        loc_4 = 2u;
    L_101ab8b1:;
    E_101ab8b1:;
        *out_eax = eax;
        t17 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), loc_4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    L_101ab8bb:;
    E_101ab8bb:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t20 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x93u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    E_101ab8cb:;
        if (((uint8_t)eax) != 0u)
        {
        E_101ab8d2:;
            *out_eax = eax;
            t23 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 5u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t24 = (*out_ecx);
            t25 = (*out_edx);
            eax = t23;
            ecx = t24;
            edx = t25;
        }
    E_101ab8de:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t26 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(0u, eax, reg_ebx, (*out_edx), 0x93u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    E_101ab8ee:;
        if (((uint8_t)eax) != 0u)
        {
        E_101ab8f5:;
            *out_eax = eax;
            t29 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x1du, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            eax = t29;
            ecx = t30;
            edx = t31;
        }
    E_101ab901:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t32 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(5u, eax, reg_ebx, (*out_edx), 0x93u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
    E_101ab911:;
        if (((uint8_t)eax) != 0u)
        {
        E_101ab918:;
            *out_eax = eax;
            t35 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x20u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t36 = (*out_ecx);
            t37 = (*out_edx);
            eax = t35;
            ecx = t36;
            edx = t37;
        }
    E_101ab924:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t38 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x94u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t39 = (*out_ecx);
        t40 = (*out_edx);
        eax = t38;
        ecx = t39;
        edx = t40;
    E_101ab934:;
        if (((uint8_t)eax) != 0u)
        {
        E_101ab93b:;
            *out_eax = eax;
            t41 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 6u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t42 = (*out_ecx);
            t43 = (*out_edx);
            eax = t41;
            ecx = t42;
            edx = t43;
        }
    E_101ab947:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t44 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x94u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t45 = (*out_ecx);
        t46 = (*out_edx);
        eax = t44;
        ecx = t45;
        edx = t46;
    E_101ab957:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_101ab975;
        }
    E_101ab95e:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t47 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x8cu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
    E_101ab96e:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_101ab981;
        }
    L_101ab975:;
    E_101ab975:;
        *out_eax = eax;
        t50 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x1eu, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
        t51 = (*out_ecx);
        t52 = (*out_edx);
        eax = t50;
        ecx = t51;
        edx = t52;
    L_101ab981:;
    E_101ab981:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t53 = (FitFont_ReturnFalse(&pnx_callee_eax), pnx_callee_eax);
        }
        t54 = (*out_ecx);
        t55 = (*out_edx);
        eax = t53;
        ecx = t54;
        edx = t55;
    E_101ab986:;
        if (((uint8_t)eax) == 0u)
        {
        E_101ab990:;
            loc_8 = 1u;
        }
        else
        {
        E_101ab98c:;
            loc_8 = 5u;
        }
    E_101ab992:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t56 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(loc_8, eax, reg_ebx, (*out_edx), 0x94u, 1u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t57 = (*out_ecx);
        t58 = (*out_edx);
        eax = t56;
        ecx = t57;
        edx = t58;
    E_101ab99e:;
        if (((uint8_t)eax) != 0u)
        {
        E_101ab9a5:;
            *out_eax = eax;
            t59 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x1fu, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t60 = (*out_ecx);
            t61 = (*out_edx);
            eax = t59;
            ecx = t60;
            edx = t61;
        }
    E_101ab9b1:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t62 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x18u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t63 = (*out_ecx);
        t64 = (*out_edx);
        eax = t62;
        ecx = t63;
        edx = t64;
    E_101ab9be:;
        if (((uint8_t)eax) != 0u)
        {
        E_101ab9c5:;
            *out_eax = eax;
            t65 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 7u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t66 = (*out_ecx);
            t67 = (*out_edx);
            eax = t65;
            ecx = t66;
            edx = t67;
        }
    E_101ab9d1:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t68 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x11u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t69 = (*out_ecx);
        t70 = (*out_edx);
        eax = t68;
        ecx = t69;
        edx = t70;
    E_101ab9de:;
        if (((uint8_t)eax) != 0u)
        {
        E_101ab9e5:;
            *out_eax = eax;
            t71 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 8u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t72 = (*out_ecx);
            t73 = (*out_edx);
            eax = t71;
            ecx = t72;
            edx = t73;
        }
    E_101ab9f1:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t74 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x1eu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t75 = (*out_ecx);
        t76 = (*out_edx);
        eax = t74;
        ecx = t75;
        edx = t76;
    E_101ab9fe:;
        if (((uint8_t)eax) != 0u)
        {
        E_101aba05:;
            *out_eax = eax;
            t77 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x11u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t78 = (*out_ecx);
            t79 = (*out_edx);
            eax = t77;
            ecx = t78;
            edx = t79;
        }
    E_101aba11:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t80 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x1fu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t81 = (*out_ecx);
        t82 = (*out_edx);
        eax = t80;
        ecx = t81;
        edx = t82;
    E_101aba1e:;
        if (((uint8_t)eax) != 0u)
        {
        E_101aba25:;
            *out_eax = eax;
            t83 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x15u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t84 = (*out_ecx);
            t85 = (*out_edx);
            eax = t83;
            ecx = t84;
            edx = t85;
        }
    E_101aba31:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t86 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x14u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t87 = (*out_ecx);
        t88 = (*out_edx);
        eax = t86;
        ecx = t87;
        edx = t88;
    E_101aba3e:;
        if (((uint8_t)eax) != 0u)
        {
        E_101aba45:;
            *out_eax = eax;
            t89 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x12u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t90 = (*out_ecx);
            t91 = (*out_edx);
            eax = t89;
            ecx = t90;
            edx = t91;
        }
    E_101aba51:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t92 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x86u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t93 = (*out_ecx);
        t94 = (*out_edx);
        eax = t92;
        ecx = t93;
        edx = t94;
    E_101aba61:;
        if (((uint8_t)eax) != 0u)
        {
        E_101aba68:;
            *out_eax = eax;
            t95 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0xau, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t96 = (*out_ecx);
            t97 = (*out_edx);
            eax = t95;
            ecx = t96;
            edx = t97;
        }
    E_101aba74:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t98 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x85u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t99 = (*out_ecx);
        t100 = (*out_edx);
        eax = t98;
        ecx = t99;
        edx = t100;
    E_101aba84:;
        if (((uint8_t)eax) != 0u)
        {
        E_101aba8b:;
            *out_eax = eax;
            t101 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0xbu, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t102 = (*out_ecx);
            t103 = (*out_edx);
            eax = t101;
            ecx = t102;
            edx = t103;
        }
    E_101aba97:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t104 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x22u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t105 = (*out_ecx);
        t106 = (*out_edx);
        eax = t104;
        ecx = t105;
        edx = t106;
    E_101abaa4:;
        if (((uint8_t)eax) != 0u)
        {
        E_101abaab:;
            *out_eax = eax;
            t107 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0xcu, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t108 = (*out_ecx);
            t109 = (*out_edx);
            eax = t107;
            ecx = t108;
            edx = t109;
        }
    E_101abab7:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t110 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x24u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t111 = (*out_ecx);
        t112 = (*out_edx);
        eax = t110;
        ecx = t111;
        edx = t112;
    E_101abac4:;
        if (((uint8_t)eax) != 0u)
        {
        E_101abacb:;
            *out_eax = eax;
            t113 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0xeu, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t114 = (*out_ecx);
            t115 = (*out_edx);
            eax = t113;
            ecx = t114;
            edx = t115;
        }
    E_101abad7:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t116 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x25u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t117 = (*out_ecx);
        t118 = (*out_edx);
        eax = t116;
        ecx = t117;
        edx = t118;
    E_101abae4:;
        if (((uint8_t)eax) != 0u)
        {
        E_101abaeb:;
            *out_eax = eax;
            t119 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0xfu, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t120 = (*out_ecx);
            t121 = (*out_edx);
            eax = t119;
            ecx = t120;
            edx = t121;
        }
    E_101abaf7:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t122 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x26u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t123 = (*out_ecx);
        t124 = (*out_edx);
        eax = t122;
        ecx = t123;
        edx = t124;
    E_101abb04:;
        if (((uint8_t)eax) != 0u)
        {
        E_101abb0b:;
            *out_eax = eax;
            t125 = (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x10u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t126 = (*out_ecx);
            t127 = (*out_edx);
            eax = t125;
            ecx = t126;
            edx = t127;
        }
    E_101abb17:;
        *out_edx = edx;
        {
            l_10.f_0 = 0x3eu;
            t128 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x2fu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t129 = (*out_edx);
        eax = t128;
        edx = t129;
    E_101abb24:;
        if (((uint8_t)eax) != 0u)
        {
        E_101abb2b:;
            (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x13u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
        }
    }
L_101abb37:;
E_101abb37:;
    return;
L_101ab86b:;
E_101ab86b:;
    *out_edx = edx;
    {
        l_10.f_0 = 0x3eu;
        t8 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(0u, eax, reg_ebx, (*out_edx), 0x2cu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_101ab878:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101ab883;
    }
E_101ab87f:;
    loc_4 = 1u;
    goto L_101ab8b1;
L_101ab883:;
E_101ab883:;
    *out_edx = edx;
    {
        l_10.f_0 = 0x3eu;
        t11 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(0u, eax, reg_ebx, (*out_edx), 0x2eu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_101ab890:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101ab89b;
    }
E_101ab897:;
    loc_4 = 4u;
    goto L_101ab8b1;
L_101ab89b:;
E_101ab89b:;
    *out_edx = edx;
    {
        l_10.f_0 = 0x3eu;
        t14 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(0u, eax, reg_ebx, (*out_edx), 0x2du, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_101ab8a8:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101ab8bb;
    }
E_101ab8af:;
    loc_4 = 3u;
    goto L_101ab8b1;
    return;
}

#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_HandleMenuKeys(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) TextInputFiles_HandleMenuKeys(((a0) == 0x101ab829u ? 1u : (a0) == 0x101ab838u ? 2u : (a0) == 0x101ab846u ? 3u : (a0) == 0x101ab84bu ? 4u : (a0) == 0x101ab853u ? 5u : (a0) == 0x101ab860u ? 6u : (a0) == 0x101ab867u ? 7u : (a0) == 0x101ab86bu ? 8u : (a0) == 0x101ab878u ? 9u : (a0) == 0x101ab87fu ? 10u : (a0) == 0x101ab883u ? 11u : (a0) == 0x101ab890u ? 12u : (a0) == 0x101ab897u ? 13u : (a0) == 0x101ab89bu ? 14u : (a0) == 0x101ab8a8u ? 15u : (a0) == 0x101ab8afu ? 16u : (a0) == 0x101ab8b1u ? 17u : (a0) == 0x101ab8bbu ? 18u : (a0) == 0x101ab8cbu ? 19u : (a0) == 0x101ab8d2u ? 20u : (a0) == 0x101ab8deu ? 21u : (a0) == 0x101ab8eeu ? 22u : (a0) == 0x101ab8f5u ? 23u : (a0) == 0x101ab901u ? 24u : (a0) == 0x101ab911u ? 25u : (a0) == 0x101ab918u ? 26u : (a0) == 0x101ab924u ? 27u : (a0) == 0x101ab934u ? 28u : (a0) == 0x101ab93bu ? 29u : (a0) == 0x101ab947u ? 30u : (a0) == 0x101ab957u ? 31u : (a0) == 0x101ab95eu ? 32u : (a0) == 0x101ab96eu ? 33u : (a0) == 0x101ab975u ? 34u : (a0) == 0x101ab981u ? 35u : (a0) == 0x101ab986u ? 36u : (a0) == 0x101ab98cu ? 37u : (a0) == 0x101ab990u ? 38u : (a0) == 0x101ab992u ? 39u : (a0) == 0x101ab99eu ? 40u : (a0) == 0x101ab9a5u ? 41u : (a0) == 0x101ab9b1u ? 42u : (a0) == 0x101ab9beu ? 43u : (a0) == 0x101ab9c5u ? 44u : (a0) == 0x101ab9d1u ? 45u : (a0) == 0x101ab9deu ? 46u : (a0) == 0x101ab9e5u ? 47u : (a0) == 0x101ab9f1u ? 48u : (a0) == 0x101ab9feu ? 49u : (a0) == 0x101aba05u ? 50u : (a0) == 0x101aba11u ? 51u : (a0) == 0x101aba1eu ? 52u : (a0) == 0x101aba25u ? 53u : (a0) == 0x101aba31u ? 54u : (a0) == 0x101aba3eu ? 55u : (a0) == 0x101aba45u ? 56u : (a0) == 0x101aba51u ? 57u : (a0) == 0x101aba61u ? 58u : (a0) == 0x101aba68u ? 59u : (a0) == 0x101aba74u ? 60u : (a0) == 0x101aba84u ? 61u : (a0) == 0x101aba8bu ? 62u : (a0) == 0x101aba97u ? 63u : (a0) == 0x101abaa4u ? 64u : (a0) == 0x101abaabu ? 65u : (a0) == 0x101abab7u ? 66u : (a0) == 0x101abac4u ? 67u : (a0) == 0x101abacbu ? 68u : (a0) == 0x101abad7u ? 69u : (a0) == 0x101abae4u ? 70u : (a0) == 0x101abaebu ? 71u : (a0) == 0x101abaf7u ? 72u : (a0) == 0x101abb04u ? 73u : (a0) == 0x101abb0bu ? 74u : (a0) == 0x101abb17u ? 75u : (a0) == 0x101abb24u ? 76u : (a0) == 0x101abb2bu ? 77u : (a0) == 0x101abb37u ? 78u : 0u), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
