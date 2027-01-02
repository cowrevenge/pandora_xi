/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aaa90 */
#define XI_TYPED
#include "FsMenuConfigCallback_101aaa90.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable_10163070.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines_10162e20.h"
#include "CTkDrawMessageWindow_SetDrawMinLine_10162e60.h"
#include "CTkDrawMessageWindow_SetModeVARIABLE_10162e00.h"
#include "CTkDrawMessageWindow_SetTimeForDECREMENTLINE_10162ea0.h"
#include "CTkDrawMessageWindow_fn_10162d90_10162d90.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"
#include "CTkMenuMng_fn_10160440_10160440.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "config_get_value_10193850.h"

uint32_t FsMenuConfigCallback(uint32_t pnx_entry, uint32_t arg1, uintptr_t arg2, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    float l_8;
    struct o_100013c0_t3 l_4;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    struct o_10162fb0_v11 *t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    struct o_10162fb0_v11 *t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uint32_t t127;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10162fb0_v11 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_10162fb0_v11 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    struct o_10162fb0_v11 *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    struct o_10162fb0_v11 *t83;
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
    uint32_t t93;
    uint32_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aaaa3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aaab2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aaabf;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aaadd;
        case 5:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aaaeb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aaaf1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aaaff;
        case 8:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aab0c;
        case 9:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aab5a;
        case 10:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aab63;
        case 11:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aab82;
        case 12:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aabd2;
        case 13:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aabec;
        case 14:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aabf3;
        case 15:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aac0f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aac29;
        case 17:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aac37;
        case 18:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aac9b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aacff;
        case 20:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aad16;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aad2d;
        case 22:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aad3b;
        case 23:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aada5;
        case 24:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aae0e;
        case 25:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aae25;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aae3c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aae44;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aae54;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aae65;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101aae79;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if ((arg1 - 7u) > 0xbfu)
    {
        edx = in_edx;
        goto L_101aae79;
    }
E_101aaaa3:;
    switch (arg1 - 7u)
    {
        case 0:
            goto L_101aae3c;
        case 7:
            goto L_101aac29;
        case 8:
            goto L_101aacff;
        case 9:
            goto L_101aad16;
        case 10:
            ecx = 4u;
            goto L_101aabd2;
        case 11:
            goto L_101aae65;
        case 149:
            ecx = 6u;
            goto L_101aab0c;
        case 173:
            goto L_101aaab2;
        case 174:
            goto L_101aaadd;
        case 175:
            goto L_101aad2d;
        case 176:
            goto L_101aae0e;
        case 177:
            goto L_101aae25;
        case 190:
            ecx = 12u;
            goto L_101aab5a;
        case 191:
            ecx = 13u;
            goto L_101aabec;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            ;
        case 96:
            ;
        case 97:
            ;
        case 98:
            ;
        case 99:
            ;
        case 100:
            ;
        case 101:
            ;
        case 102:
            ;
        case 103:
            ;
        case 104:
            ;
        case 105:
            ;
        case 106:
            ;
        case 107:
            ;
        case 108:
            ;
        case 109:
            ;
        case 110:
            ;
        case 111:
            ;
        case 112:
            ;
        case 113:
            ;
        case 114:
            ;
        case 115:
            ;
        case 116:
            ;
        case 117:
            ;
        case 118:
            ;
        case 119:
            ;
        case 120:
            ;
        case 121:
            ;
        case 122:
            ;
        case 123:
            ;
        case 124:
            ;
        case 125:
            ;
        case 126:
            ;
        case 127:
            ;
        case 128:
            ;
        case 129:
            ;
        case 130:
            ;
        case 131:
            ;
        case 132:
            ;
        case 133:
            ;
        case 134:
            ;
        case 135:
            ;
        case 136:
            ;
        case 137:
            ;
        case 138:
            ;
        case 139:
            ;
        case 140:
            ;
        case 141:
            ;
        case 142:
            ;
        case 143:
            ;
        case 144:
            ;
        case 145:
            ;
        case 146:
            ;
        case 147:
            ;
        case 148:
            ;
        case 150:
            ;
        case 151:
            ;
        case 152:
            ;
        case 153:
            ;
        case 154:
            ;
        case 155:
            ;
        case 156:
            ;
        case 157:
            ;
        case 158:
            ;
        case 159:
            ;
        case 160:
            ;
        case 161:
            ;
        case 162:
            ;
        case 163:
            ;
        case 164:
            ;
        case 165:
            ;
        case 166:
            ;
        case 167:
            ;
        case 168:
            ;
        case 169:
            ;
        case 170:
            ;
        case 171:
            ;
        case 172:
            ;
        case 178:
            ;
        case 179:
            ;
        case 180:
            ;
        case 181:
            ;
        case 182:
            ;
        case 183:
            ;
        case 184:
            ;
        case 185:
            ;
        case 186:
            ;
        case 187:
            ;
        case 188:
            ;
        case 189:
            edx = in_edx;
            goto L_101aae79;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101aaab2:;
E_101aaab2:;
    if (g_10621940 == 0)
    {
        edx = in_edx;
        goto L_101aae79;
    }
    eax = g_10621940;
E_101aaabf:;
    ((struct o_101aaa90_v79 *)eax)->f_4d = (uint8_t)(arg2 != 0);
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | (arg2 != 0);
    CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)g_10621940);
    t127 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t127;
    return 1u;
L_101aaadd:;
E_101aaadd:;
    if (g_1062193c == 0)
    {
        eax = arg1 - 7u;
        edx = in_edx;
    }
    else
    {
        ecx = g_1062193c;
    E_101aaaeb:;
        *(uint32_t *)&l_8 = (uint32_t)arg2;
        *out_edx = in_edx;
        t124 = CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable((struct o_10163070_0 *)((struct o_10197a70_2 *)ecx), arg2, arg1 - 7u);
        t125 = (*out_edx);
        eax = t124;
        edx = t125;
    }
E_101aaaf1:;
    if (g_10621940 == 0)
    {
        goto L_101aae79;
    }
    ecx = g_10621940;
E_101aaaff:;
    *(uint32_t *)&l_8 = (uint32_t)arg2;
    *out_edx = edx;
    CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable((struct o_10163070_0 *)((struct o_10197a70_2 *)ecx), arg2, eax);
    t126 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t126;
    return 1u;
L_101aab0c:;
E_101aab0c:;
    *(uint32_t *)&l_8 = 0xfu;
    *out_edx = in_edx;
    {
        pnx_callee_eax = arg1 - 7u;
        t112 = (config_get_value(0xfu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t113 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t112;
    t114 = g_1062193c;
    t115 = CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines((struct o_10162e20_0 *)t114, t112, t112, t113);
    t116 = (*out_ecx);
    t117 = (*out_edx);
    *(uint32_t *)&l_8 = 0x10u;
    *out_edx = t117;
    {
        pnx_callee_eax = t115;
        t118 = (config_get_value(0x10u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t119 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t118;
    CTkDrawMessageWindow_SetDrawMinLine((struct o_10162e20_0 *)g_1062193c, t118, t118);
    *(uint32_t *)&l_8 = (uint32_t)arg2;
    *out_eax = (uintptr_t)((struct o_1012bd10_v218 *)g_1062193c)->f_0;
    *out_edx = arg2;
    t120 = ((struct o_1012bd10_v218 *)g_1062193c)->f_0;
    t121 = XI_CALL_AT(-4, (uintptr_t)t120->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)g_1062193c, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    t122 = (*out_edx);
    *out_edx = t122;
    (XI_AT(-8) CTkDrawMessageWindow_fn_10162d90(g_1062193c, (*out_edx), out_ecx, out_edx));
    t123 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t123;
    return 1u;
L_101aab5a:;
E_101aab5a:;
    if (arg2 != 0xffffffffu)
    {
        goto L_101aab82;
    }
E_101aab63:;
    *(uint32_t *)&l_8 = 0x9cu;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        pnx_callee_eax = arg1 - 7u;
        t95 = (config_get_value(0x9cu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t96 = (*out_ecx);
    t97 = (*out_edx);
    l_c.f_0 = t95;
    l_10.f_0 = 0xc5u;
    *out_edx = t97;
    {
        pnx_callee_eax = t95;
        ((XI_AT(-20) FsConfig_setConfigValue(0xc5u, t95, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t98 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t98;
    return 1u;
L_101aab82:;
E_101aab82:;
    *(uint32_t *)&l_8 = 0xb7u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = arg1 - 7u;
        t99 = (config_get_value(0xb7u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t100 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t99;
    t101 = g_10621940;
    t102 = CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines((struct o_10162e20_0 *)t101, t99, t99, t100);
    t103 = (*out_ecx);
    t104 = (*out_edx);
    *(uint32_t *)&l_8 = 0xb8u;
    *out_edx = t104;
    {
        pnx_callee_eax = t102;
        t105 = (config_get_value(0xb8u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t106 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t105;
    CTkDrawMessageWindow_SetDrawMinLine((struct o_10162e20_0 *)g_10621940, t105, t105);
    t107 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)arg2;
    *out_eax = (uintptr_t)((struct o_10129b40_v3 *)g_10621940)->f_0;
    *out_edx = t107;
    t108 = ((struct o_10129b40_v3 *)g_10621940)->f_0;
    t109 = XI_CALL_AT(-4, (uintptr_t)t108->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)g_10621940, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    t110 = (*out_edx);
    *out_edx = t110;
    (XI_AT(-8) CTkDrawMessageWindow_fn_10162d90(g_10621940, (*out_edx), out_ecx, out_edx));
    t111 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t111;
    return 1u;
L_101aabd2:;
E_101aabd2:;
    *(uint32_t *)&l_8 = (uint32_t)ecx;
    l_8 = (float)((float)((double)((float)((double)((int32_t)arg2)))));
    *out_edx = in_edx;
    CTkDrawMessageWindow_SetTimeForDECREMENTLINE((struct o_10162ea0_0 *)g_1062193c, arg1 - 7u, (*out_edx), 0u, cow_f2bits((double)((float)((double)((int32_t)arg2)))), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t94 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t94;
    return 1u;
L_101aabec:;
E_101aabec:;
    if (arg2 != 0xffffffffu)
    {
        goto L_101aac0f;
    }
E_101aabf3:;
    *(uint32_t *)&l_8 = 0x11u;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        pnx_callee_eax = arg1 - 7u;
        t89 = (config_get_value(0x11u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t90 = (*out_ecx);
    t91 = (*out_edx);
    l_c.f_0 = t89;
    l_10.f_0 = 0xc6u;
    *out_edx = t91;
    {
        pnx_callee_eax = t89;
        ((XI_AT(-20) FsConfig_setConfigValue(0xc6u, t89, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t92 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t92;
    return 1u;
L_101aac0f:;
E_101aac0f:;
    *(uint32_t *)&l_8 = (uint32_t)ecx;
    l_8 = (float)((float)((double)((float)((double)((int32_t)arg2)))));
    *out_edx = in_edx;
    CTkDrawMessageWindow_SetTimeForDECREMENTLINE((struct o_10162ea0_0 *)g_10621940, arg1 - 7u, (*out_edx), 0u, cow_f2bits((double)((float)((double)((int32_t)arg2)))), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t93 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t93;
    return 1u;
L_101aac29:;
E_101aac29:;
    if (arg2 != 0)
    {
        ecx = g_1062193c;
        goto L_101aac9b;
    }
    ecx = g_1062193c;
E_101aac37:;
    *(uint32_t *)&l_8 = 1u;
    t49 = (CTkDrawMessageWindow_SetModeVARIABLE((struct o_10162e00_0 *)ecx, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    *(uint32_t *)&l_8 = 0xfu;
    *out_edx = t51;
    {
        pnx_callee_eax = t49;
        t52 = (config_get_value(0xfu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t53 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t52;
    t54 = g_1062193c;
    t55 = CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines((struct o_10162e20_0 *)t54, t52, t52, t53);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    *(uint32_t *)&l_8 = 0x10u;
    *out_edx = t57;
    {
        pnx_callee_eax = t55;
        t58 = (config_get_value(0x10u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t59 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t58;
    t60 = CTkDrawMessageWindow_SetDrawMinLine((struct o_10162e20_0 *)g_1062193c, t58, t58);
    t61 = (*out_edx);
    *(uint32_t *)&l_8 = 0x9cu;
    *out_edx = t61;
    t62 = ((struct o_1012bd10_v218 *)g_1062193c)->f_0;
    {
        pnx_callee_eax = t60;
        t63 = (config_get_value(0x9cu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t64 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t63;
    *out_edx = t64;
    t65 = XI_CALL_AT(-4, (uintptr_t)t62->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)g_1062193c, (uintptr_t)0u, 1u, (uintptr_t)t63);
    t66 = (*out_edx);
    *out_edx = t66;
    (XI_AT(-8) CTkDrawMessageWindow_fn_10162d90(g_1062193c, (*out_edx), out_ecx, out_edx));
    t67 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t67;
    return 1u;
L_101aac9b:;
E_101aac9b:;
    *(uint32_t *)&l_8 = 0u;
    t68 = (CTkDrawMessageWindow_SetModeVARIABLE((struct o_10162e00_0 *)ecx, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t69 = (*out_ecx);
    t70 = (*out_edx);
    *(uint32_t *)&l_8 = 0xfu;
    *out_edx = t70;
    {
        pnx_callee_eax = t68;
        t71 = (config_get_value(0xfu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t72 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t71;
    t73 = g_1062193c;
    t74 = CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines((struct o_10162e20_0 *)t73, t71, t71, t72);
    t75 = (*out_ecx);
    t76 = (*out_edx);
    *(uint32_t *)&l_8 = 0x10u;
    *out_edx = t76;
    {
        pnx_callee_eax = t74;
        t77 = (config_get_value(0x10u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t78 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t77;
    t79 = g_1062193c;
    t80 = CTkDrawMessageWindow_SetDrawMinLine((struct o_10162e20_0 *)t79, t77, t77);
    t81 = (*out_ecx);
    *(uint32_t *)&l_8 = 0x9cu;
    *out_edx = g_1062193c;
    t82 = g_1062193c;
    t83 = ((struct o_1012bd10_v218 *)g_1062193c)->f_0;
    {
        pnx_callee_eax = t80;
        t84 = (config_get_value(0x9cu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t85 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t84;
    *out_edx = t85;
    t86 = XI_CALL_AT(-4, (uintptr_t)t83->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)g_1062193c, (uintptr_t)0u, 1u, (uintptr_t)t84);
    t87 = (*out_edx);
    *out_edx = t87;
    (XI_AT(-8) CTkDrawMessageWindow_fn_10162d90(g_1062193c, (*out_edx), out_ecx, out_edx));
    t88 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t88;
    return 1u;
L_101aacff:;
E_101aacff:;
    *(uint32_t *)&l_8 = (uint32_t)arg2;
    CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines((struct o_10162e20_0 *)g_1062193c, arg2, arg2, in_edx);
    t48 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t48;
    return 1u;
L_101aad16:;
E_101aad16:;
    *(uint32_t *)&l_8 = (uint32_t)arg2;
    CTkDrawMessageWindow_SetDrawMinLine((struct o_10162e20_0 *)g_1062193c, arg2, arg1 - 7u);
    t47 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t47;
    return 1u;
L_101aad2d:;
E_101aad2d:;
    if (arg2 != 0)
    {
        ecx = g_10621940;
        goto L_101aada5;
    }
    ecx = g_10621940;
E_101aad3b:;
    *(uint32_t *)&l_8 = 1u;
    t5 = (CTkDrawMessageWindow_SetModeVARIABLE((struct o_10162e00_0 *)ecx, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *(uint32_t *)&l_8 = 0xb7u;
    *out_edx = t7;
    {
        pnx_callee_eax = t5;
        t8 = (config_get_value(0xb7u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t9 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t8;
    t10 = g_10621940;
    t11 = CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines((struct o_10162e20_0 *)t10, t8, t8, t9);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *(uint32_t *)&l_8 = 0xb8u;
    *out_edx = t13;
    {
        pnx_callee_eax = t11;
        t14 = (config_get_value(0xb8u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t15 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t14;
    t16 = g_10621940;
    t17 = CTkDrawMessageWindow_SetDrawMinLine((struct o_10162e20_0 *)t16, t14, t14);
    t18 = (*out_ecx);
    *(uint32_t *)&l_8 = 0xc5u;
    *out_edx = g_10621940;
    t19 = g_10621940;
    t20 = ((struct o_10129b40_v3 *)g_10621940)->f_0;
    {
        pnx_callee_eax = t17;
        t21 = (config_get_value(0xc5u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t22 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t21;
    *out_edx = t22;
    t23 = XI_CALL_AT(-4, (uintptr_t)t20->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)g_10621940, (uintptr_t)0u, 1u, (uintptr_t)t21);
    t24 = (*out_edx);
    *out_edx = t24;
    (XI_AT(-8) CTkDrawMessageWindow_fn_10162d90(g_10621940, (*out_edx), out_ecx, out_edx));
    t25 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t25;
    return 1u;
L_101aada5:;
E_101aada5:;
    *(uint32_t *)&l_8 = 0u;
    t26 = (CTkDrawMessageWindow_SetModeVARIABLE((struct o_10162e00_0 *)ecx, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *(uint32_t *)&l_8 = 0xb7u;
    *out_edx = t28;
    {
        pnx_callee_eax = t26;
        t29 = (config_get_value(0xb7u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t30 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t29;
    t31 = g_10621940;
    t32 = CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines((struct o_10162e20_0 *)t31, t29, t29, t30);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    *(uint32_t *)&l_8 = 0xb8u;
    *out_edx = t34;
    {
        pnx_callee_eax = t32;
        t35 = (config_get_value(0xb8u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t36 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t35;
    t37 = g_10621940;
    CTkDrawMessageWindow_SetDrawMinLine((struct o_10162e20_0 *)t37, t35, t35);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *(uint32_t *)&l_8 = 0xc5u;
    *out_edx = t39;
    t40 = g_10621940;
    t41 = ((struct o_10129b40_v3 *)g_10621940)->f_0;
    {
        pnx_callee_eax = t40;
        t42 = (config_get_value(0xc5u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t43 = (*out_edx);
    *(uint32_t *)&l_8 = (uint32_t)t42;
    *out_edx = t43;
    t44 = XI_CALL_AT(-4, (uintptr_t)t41->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)g_10621940, (uintptr_t)0u, 1u, (uintptr_t)t42);
    t45 = (*out_edx);
    *out_edx = t45;
    (XI_AT(-8) CTkDrawMessageWindow_fn_10162d90(g_10621940, (*out_edx), out_ecx, out_edx));
    t46 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t46;
    return 1u;
L_101aae0e:;
E_101aae0e:;
    *(uint32_t *)&l_8 = (uint32_t)arg2;
    CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines((struct o_10162e20_0 *)g_10621940, arg2, arg1 - 7u, in_edx);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return 1u;
L_101aae25:;
E_101aae25:;
    *(uint32_t *)&l_8 = (uint32_t)arg2;
    CTkDrawMessageWindow_SetDrawMinLine((struct o_10162e20_0 *)g_10621940, arg2, arg1 - 7u);
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t3;
    return 1u;
L_101aae3c:;
E_101aae3c:;
    if (arg2 != 0)
    {
        goto L_101aae54;
    }
E_101aae44:;
    ((struct o_10020ba0_v258 *)g_1057876c)->f_51 = (uint8_t)1u;
    *out_esi = in_esi;
    return 1u;
L_101aae54:;
E_101aae54:;
    ((struct o_10020ba0_v258 *)g_1057876c)->f_51 = (uint8_t)0u;
    *out_esi = in_esi;
    return 1u;
L_101aae65:;
E_101aae65:;
    *(uint32_t *)&l_8 = (uint32_t)arg2;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_fn_10160440(0u, (uintptr_t)(&g_10621838), (uintptr_t *)(&arg_at_4), arg2, reg_edi, (*out_edx), (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    edx = t2;
L_101aae79:;
E_101aae79:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMenuConfigCallback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsMenuConfigCallback(((a0) == 0x101aaaa3u ? 1u : (a0) == 0x101aaab2u ? 2u : (a0) == 0x101aaabfu ? 3u : (a0) == 0x101aaaddu ? 4u : (a0) == 0x101aaaebu ? 5u : (a0) == 0x101aaaf1u ? 6u : (a0) == 0x101aaaffu ? 7u : (a0) == 0x101aab0cu ? 8u : (a0) == 0x101aab5au ? 9u : (a0) == 0x101aab63u ? 10u : (a0) == 0x101aab82u ? 11u : (a0) == 0x101aabd2u ? 12u : (a0) == 0x101aabecu ? 13u : (a0) == 0x101aabf3u ? 14u : (a0) == 0x101aac0fu ? 15u : (a0) == 0x101aac29u ? 16u : (a0) == 0x101aac37u ? 17u : (a0) == 0x101aac9bu ? 18u : (a0) == 0x101aacffu ? 19u : (a0) == 0x101aad16u ? 20u : (a0) == 0x101aad2du ? 21u : (a0) == 0x101aad3bu ? 22u : (a0) == 0x101aada5u ? 23u : (a0) == 0x101aae0eu ? 24u : (a0) == 0x101aae25u ? 25u : (a0) == 0x101aae3cu ? 26u : (a0) == 0x101aae44u ? 27u : (a0) == 0x101aae54u ? 28u : (a0) == 0x101aae65u ? 29u : (a0) == 0x101aae79u ? 30u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
