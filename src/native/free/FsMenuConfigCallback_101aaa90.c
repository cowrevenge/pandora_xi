/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aaa90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

uint32_t FsMenuConfigCallback(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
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
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x101aaaa3u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaaa3;
    case 0x101aaab2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaab2;
    case 0x101aaabfu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaabf;
    case 0x101aaaddu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaadd;
    case 0x101aaaebu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaaeb;
    case 0x101aaaf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaaf1;
    case 0x101aaaffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaaff;
    case 0x101aab0cu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aab0c;
    case 0x101aab5au: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aab5a;
    case 0x101aab63u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aab63;
    case 0x101aab82u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aab82;
    case 0x101aabd2u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aabd2;
    case 0x101aabecu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aabec;
    case 0x101aabf3u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aabf3;
    case 0x101aac0fu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aac0f;
    case 0x101aac29u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aac29;
    case 0x101aac37u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aac37;
    case 0x101aac9bu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aac9b;
    case 0x101aacffu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aacff;
    case 0x101aad16u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aad16;
    case 0x101aad2du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aad2d;
    case 0x101aad3bu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aad3b;
    case 0x101aada5u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aada5;
    case 0x101aae0eu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae0e;
    case 0x101aae25u: ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae25;
    case 0x101aae3cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae3c;
    case 0x101aae44u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae44;
    case 0x101aae54u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae54;
    case 0x101aae65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae65;
    case 0x101aae79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae79;
    default: break;
    }
E_101aaa90:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg1 - 7u > 0xbfu)
    {
        edx = in_edx;
        goto L_101aae79;
    }
E_101aaaa3:
    switch (arg1 - 7u)
    {
    case 0: goto L_101aae3c;
    case 7: goto L_101aac29;
    case 8: goto L_101aacff;
    case 9: goto L_101aad16;
    case 10: ecx = 4u; goto L_101aabd2;
    case 11: goto L_101aae65;
    case 149: ecx = 6u; goto L_101aab0c;
    case 173: goto L_101aaab2;
    case 174: goto L_101aaadd;
    case 175: goto L_101aad2d;
    case 176: goto L_101aae0e;
    case 177: goto L_101aae25;
    case 190: ecx = 12u; goto L_101aab5a;
    case 191: ecx = 13u; goto L_101aabec;
    case 1: case 2: case 3: case 4: case 5: case 6: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: edx = in_edx; goto L_101aae79;
    default: XI_TRAP(0x1aaaabu, "switch");
    }
    return 0;
L_101aaab2: ;
E_101aaab2:
    if ((XI_GLOBAL(uint32_t, 0x10621940u)) == 0u)
    {
        edx = in_edx;
        goto L_101aae79;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10621940u));
E_101aaabf:
    xi_st8(XI_PTR(unsigned char *, eax) + (77), (uint8_t)(arg2 != 0u));
    *out_edx = (in_edx & 0xffffff00u) | arg2 != 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u)))), 0u);
    t127 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t127;
    return 1u;
L_101aaadd: ;
E_101aaadd:
    if ((XI_GLOBAL(uint32_t, 0x1062193cu)) == 0u)
    {
        eax = arg1 - 7u;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1062193cu));
E_101aaaeb:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t124 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable(XI_CAST(uint32_t *, ecx), arg2), 0u);
        t125 = (*out_edx);
        eax = t124;
        edx = t125;
    }
E_101aaaf1:
    if ((XI_GLOBAL(uint32_t, 0x10621940u)) == 0u) goto L_101aae79;
    ecx = (XI_GLOBAL(uint32_t, 0x10621940u));
E_101aaaff:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable(XI_CAST(uint32_t *, ecx), arg2), 0u);
    t126 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t126;
    return 1u;
L_101aab0c: ;
E_101aab0c:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xfu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t112 = (config_get_value(0xfu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t113 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t112));
    t114 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t115 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t114), t112, t112, t113, (pnx_esp - 0x8u)), 0u);
    t116 = (*out_ecx);
    t117 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    *out_edx = t117;
    t118 = (config_get_value(0x10u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t119 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t118));
    (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))), t118, t118, (pnx_esp - 0x8u)), 0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1062193cu)) + (0));
    *out_edx = arg2;
    t120 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1062193cu)) + (0));
    t121 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t120) + (92))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1062193cu))), (uint32_t)(uintptr_t)(arg2));
    t122 = (*out_edx);
    *out_edx = t122;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x1062193cu))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t123 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t123;
    return 1u;
L_101aab5a: ;
E_101aab5a:
    if (arg2 != 0xffffffffu) goto L_101aab82;
E_101aab63:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x9cu));
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t95 = (config_get_value(0x9cu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t96 = (*out_ecx);
    t97 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t95));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xc5u));
    *out_edx = t97;
    pnx_esp = pnx_sp0_src - 0x8u;
    (FsConfig_setConfigValue(0xc5u, t95, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t98 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t98;
    return 1u;
L_101aab82: ;
E_101aab82:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb7u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t99 = (config_get_value(0xb7u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t100 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t99));
    t101 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t102 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t101), t99, t99, t100, (pnx_esp - 0x8u)), 0u);
    t103 = (*out_ecx);
    t104 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb8u));
    *out_edx = t104;
    t105 = (config_get_value(0xb8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t106 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t105));
    (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))), t105, t105, (pnx_esp - 0x8u)), 0u);
    t107 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621940u)) + (0));
    *out_edx = t107;
    t108 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621940u)) + (0));
    t109 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t108) + (92))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10621940u))), (uint32_t)(uintptr_t)(arg2));
    t110 = (*out_edx);
    *out_edx = t110;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x10621940u))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t111 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t111;
    return 1u;
L_101aabd2: ;
E_101aabd2:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)(double)(int32_t)arg2));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkDrawMessageWindow_SetTimeForDECREMENTLINE(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))), cow_f2bits((double)(float)(double)(int32_t)arg2), (*out_edx), 0u, (pnx_esp - 0x8u), cow_f2bits((double)(float)(double)(int32_t)arg2), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t94 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t94;
    return 1u;
L_101aabec: ;
E_101aabec:
    if (arg2 != 0xffffffffu) goto L_101aac0f;
E_101aabf3:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x11u));
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t89 = (config_get_value(0x11u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t90 = (*out_ecx);
    t91 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t89));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xc6u));
    *out_edx = t91;
    pnx_esp = pnx_sp0_src - 0x8u;
    (FsConfig_setConfigValue(0xc6u, t89, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t92 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t92;
    return 1u;
L_101aac0f: ;
E_101aac0f:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)(double)(int32_t)arg2));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkDrawMessageWindow_SetTimeForDECREMENTLINE(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))), cow_f2bits((double)(float)(double)(int32_t)arg2), (*out_edx), 0u, (pnx_esp - 0x8u), cow_f2bits((double)(float)(double)(int32_t)arg2), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t93 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t93;
    return 1u;
L_101aac29: ;
E_101aac29:
    if (arg2 != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1062193cu));
        goto L_101aac9b;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1062193cu));
E_101aac37:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t49 = (CTkDrawMessageWindow_SetModeVARIABLE(XI_CAST(unsigned char *, ecx), (uint32_t)(uint8_t)(1u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xfu));
    *out_edx = t51;
    t52 = (config_get_value(0xfu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t53 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t52));
    t54 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t55 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t54), t52, t52, t53, (pnx_esp - 0x8u)), 0u);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    *out_edx = t57;
    t58 = (config_get_value(0x10u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t59 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t58));
    t60 = (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))), t58, t58, (pnx_esp - 0x8u)), 0u);
    t61 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x9cu));
    *out_edx = t61;
    t62 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1062193cu)) + (0));
    t63 = (config_get_value(0x9cu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t64 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t63));
    *out_edx = t64;
    t65 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (92))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1062193cu))), (uint32_t)(uintptr_t)(t63));
    t66 = (*out_edx);
    *out_edx = t66;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x1062193cu))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t67 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t67;
    return 1u;
L_101aac9b: ;
E_101aac9b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t68 = (CTkDrawMessageWindow_SetModeVARIABLE(XI_CAST(unsigned char *, ecx), (uint32_t)(uint8_t)(0u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xfu));
    *out_edx = t70;
    t71 = (config_get_value(0xfu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t72 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t71));
    t73 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t74 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t73), t71, t71, t72, (pnx_esp - 0x8u)), 0u);
    t75 = (*out_ecx);
    t76 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    *out_edx = t76;
    t77 = (config_get_value(0x10u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t78 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t77));
    t79 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t80 = (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, t79), t77, t77, (pnx_esp - 0x8u)), 0u);
    t81 = (*out_ecx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x9cu));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t82 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t83 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1062193cu)) + (0));
    t84 = (config_get_value(0x9cu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t85 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t84));
    *out_edx = t85;
    t86 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t83) + (92))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1062193cu))), (uint32_t)(uintptr_t)(t84));
    t87 = (*out_edx);
    *out_edx = t87;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x1062193cu))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t88 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t88;
    return 1u;
L_101aacff: ;
E_101aacff:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x1062193cu))), arg2, arg2, in_edx, (pnx_esp - 0x8u)), 0u);
    t48 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t48;
    return 1u;
L_101aad16: ;
E_101aad16:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))), arg2, arg1 - 7u, (pnx_esp - 0x8u)), 0u);
    t47 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t47;
    return 1u;
L_101aad2d: ;
E_101aad2d:
    if (arg2 != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10621940u));
        goto L_101aada5;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10621940u));
E_101aad3b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (CTkDrawMessageWindow_SetModeVARIABLE(XI_CAST(unsigned char *, ecx), (uint32_t)(uint8_t)(1u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb7u));
    *out_edx = t7;
    t8 = (config_get_value(0xb7u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
    t10 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t11 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t10), t8, t8, t9, (pnx_esp - 0x8u)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb8u));
    *out_edx = t13;
    t14 = (config_get_value(0xb8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
    t16 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t17 = (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, t16), t14, t14, (pnx_esp - 0x8u)), 0u);
    t18 = (*out_ecx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xc5u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10621940u));
    t19 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t20 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621940u)) + (0));
    t21 = (config_get_value(0xc5u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t21));
    *out_edx = t22;
    t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (92))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10621940u))), (uint32_t)(uintptr_t)(t21));
    t24 = (*out_edx);
    *out_edx = t24;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x10621940u))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t25;
    return 1u;
L_101aada5: ;
E_101aada5:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t26 = (CTkDrawMessageWindow_SetModeVARIABLE(XI_CAST(unsigned char *, ecx), (uint32_t)(uint8_t)(0u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb7u));
    *out_edx = t28;
    t29 = (config_get_value(0xb7u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t29));
    t31 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t32 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t31), t29, t29, t30, (pnx_esp - 0x8u)), 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb8u));
    *out_edx = t34;
    t35 = (config_get_value(0xb8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t35));
    t37 = (XI_GLOBAL(uint32_t, 0x10621940u));
    (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, t37), t35, t35, (pnx_esp - 0x8u)), 0u);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xc5u));
    *out_edx = t39;
    t40 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t41 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621940u)) + (0));
    t42 = (config_get_value(0xc5u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t42));
    *out_edx = t43;
    t44 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (92))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10621940u))), (uint32_t)(uintptr_t)(t42));
    t45 = (*out_edx);
    *out_edx = t45;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x10621940u))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t46 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t46;
    return 1u;
L_101aae0e: ;
E_101aae0e:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x10621940u))), arg2, arg1 - 7u, in_edx, (pnx_esp - 0x8u)), 0u);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return 1u;
L_101aae25: ;
E_101aae25:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))), arg2, arg1 - 7u, (pnx_esp - 0x8u)), 0u);
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t3;
    return 1u;
L_101aae3c: ;
E_101aae3c:
    if (arg2 != 0u) goto L_101aae54;
E_101aae44:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (81), (uint8_t)(1u));
    *out_esi = in_esi;
    return 1u;
L_101aae54: ;
E_101aae54:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (81), (uint8_t)(0u));
    *out_esi = in_esi;
    return 1u;
L_101aae65: ;
E_101aae65:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    CTkMenuMng_fn_10160440(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), arg2, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    edx = t2;
L_101aae79: ;
E_101aae79:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
    return eax;
}
