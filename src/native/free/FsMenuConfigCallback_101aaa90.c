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

uint32_t FsMenuConfigCallback(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    case 0x101aaaa3u: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaaa3;
    case 0x101aaab2u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaab2;
    case 0x101aaabfu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaabf;
    case 0x101aaaddu: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaadd;
    case 0x101aaaebu: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaaeb;
    case 0x101aaaf1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaaf1;
    case 0x101aaaffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aaaff;
    case 0x101aab0cu: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aab0c;
    case 0x101aab5au: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aab5a;
    case 0x101aab63u: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aab63;
    case 0x101aab82u: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aab82;
    case 0x101aabd2u: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aabd2;
    case 0x101aabecu: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aabec;
    case 0x101aabf3u: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aabf3;
    case 0x101aac0fu: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aac0f;
    case 0x101aac29u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aac29;
    case 0x101aac37u: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aac37;
    case 0x101aac9bu: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aac9b;
    case 0x101aacffu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aacff;
    case 0x101aad16u: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aad16;
    case 0x101aad2du: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aad2d;
    case 0x101aad3bu: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aad3b;
    case 0x101aada5u: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aada5;
    case 0x101aae0eu: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae0e;
    case 0x101aae25u: ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae25;
    case 0x101aae3cu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae3c;
    case 0x101aae44u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae44;
    case 0x101aae54u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae54;
    case 0x101aae65u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae65;
    case 0x101aae79u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101aae79;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101aae80u + xi_ld8(XI_PTR(unsigned char *, 0x101aaebcu + arg1 - 7u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101aaab2u: goto L_101aaab2;
    case 0x101aaaddu: goto L_101aaadd;
    case 0x101aab0cu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aaebcu + arg1 - 7u)); goto L_101aab0c;
    case 0x101aab5au: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aaebcu + arg1 - 7u)); goto L_101aab5a;
    case 0x101aabd2u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aaebcu + arg1 - 7u)); goto L_101aabd2;
    case 0x101aabecu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aaebcu + arg1 - 7u)); goto L_101aabec;
    case 0x101aac29u: goto L_101aac29;
    case 0x101aacffu: goto L_101aacff;
    case 0x101aad16u: goto L_101aad16;
    case 0x101aad2du: goto L_101aad2d;
    case 0x101aae0eu: goto L_101aae0e;
    case 0x101aae25u: goto L_101aae25;
    case 0x101aae3cu: goto L_101aae3c;
    case 0x101aae65u: goto L_101aae65;
    case 0x101aae79u: edx = in_edx; goto L_101aae79;
    default: XI_TRAP(0x101aaaabu, "switch");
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
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-4)));
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u)))), 0u);
    t127 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t124 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable(XI_CAST(uint32_t *, ecx), arg2), 0u);
        t125 = machine_edx;
        eax = t124;
        edx = t125;
    }
E_101aaaf1:
    if ((XI_GLOBAL(uint32_t, 0x10621940u)) == 0u) goto L_101aae79;
    ecx = (XI_GLOBAL(uint32_t, 0x10621940u));
E_101aaaff:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable(XI_CAST(uint32_t *, ecx), arg2), 0u);
    t126 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t126;
    return 1u;
L_101aab0c: ;
E_101aab0c:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xfu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t112 = (config_get_value(0xfu, arg1 - 7u, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t113 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t112));
    t114 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t115 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t114), t112, t112, t113), 0u);
    t116 = in_ecx;
    t117 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    *out_edx = t117;
    t118 = (config_get_value(0x10u, t115, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t119 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t118));
    (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))), t118, t118), 0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1062193cu)) + (0));
    *out_edx = arg2;
    t120 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1062193cu)) + (0));
    t121 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t120) + (92))))((XI_GLOBAL(uint32_t, 0x1062193cu)), arg2);
    t122 = machine_edx;
    *out_edx = t122;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x1062193cu))), (XI_GLOBAL(uint32_t, 0x1062193cu)), edx, edx, &pnx_callee_edx), 0u);
    t123 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t95 = (config_get_value(0x9cu, arg1 - 7u, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t96 = in_ecx;
    t97 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t95));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xc5u));
    *out_edx = t97;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (FsConfig_setConfigValue(0xc5u, t95, t95, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t98 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t98;
    return 1u;
L_101aab82: ;
E_101aab82:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb7u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t99 = (config_get_value(0xb7u, arg1 - 7u, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t100 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t99));
    t101 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t102 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t101), t99, t99, t100), 0u);
    t103 = in_ecx;
    t104 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb8u));
    *out_edx = t104;
    t105 = (config_get_value(0xb8u, t102, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t106 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t105));
    (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))), t105, t105), 0u);
    t107 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621940u)) + (0));
    *out_edx = t107;
    t108 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621940u)) + (0));
    t109 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t108) + (92))))((XI_GLOBAL(uint32_t, 0x10621940u)), arg2);
    t110 = machine_edx;
    *out_edx = t110;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x10621940u))), (XI_GLOBAL(uint32_t, 0x10621940u)), edx, edx, &pnx_callee_edx), 0u);
    t111 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t111;
    return 1u;
L_101aabd2: ;
E_101aabd2:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)(double)(int32_t)arg2));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkDrawMessageWindow_SetTimeForDECREMENTLINE(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))), cow_f2bits((double)(float)(double)(int32_t)arg2), (XI_GLOBAL(uint32_t, 0x1062193cu)), machine_edx, 0u, machine_edx, cow_f2bits((double)(float)(double)(int32_t)arg2), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t94 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t89 = (config_get_value(0x11u, arg1 - 7u, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t90 = in_ecx;
    t91 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t89));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xc6u));
    *out_edx = t91;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (FsConfig_setConfigValue(0xc6u, t89, t89, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t92 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t92;
    return 1u;
L_101aac0f: ;
E_101aac0f:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)(double)(int32_t)arg2));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (CTkDrawMessageWindow_SetTimeForDECREMENTLINE(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))), cow_f2bits((double)(float)(double)(int32_t)arg2), (XI_GLOBAL(uint32_t, 0x10621940u)), machine_edx, 0u, machine_edx, cow_f2bits((double)(float)(double)(int32_t)arg2), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t93 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t49 = (CTkDrawMessageWindow_SetModeVARIABLE(XI_CAST(unsigned char *, ecx), (uint32_t)(uint8_t)(1u), arg2, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t50 = in_ecx;
    t51 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xfu));
    *out_edx = t51;
    t52 = (config_get_value(0xfu, t49, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t53 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t52));
    t54 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t55 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t54), t52, t52, t53), 0u);
    t56 = in_ecx;
    t57 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    *out_edx = t57;
    t58 = (config_get_value(0x10u, t55, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t59 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t58));
    t60 = (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))), t58, t58), 0u);
    t61 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x9cu));
    *out_edx = t61;
    t62 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1062193cu)) + (0));
    t63 = (config_get_value(0x9cu, t60, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t64 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t63));
    *out_edx = t64;
    t65 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (92))))((XI_GLOBAL(uint32_t, 0x1062193cu)), t63);
    t66 = machine_edx;
    *out_edx = t66;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x1062193cu))), (XI_GLOBAL(uint32_t, 0x1062193cu)), edx, edx, &pnx_callee_edx), 0u);
    t67 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t67;
    return 1u;
L_101aac9b: ;
E_101aac9b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t68 = (CTkDrawMessageWindow_SetModeVARIABLE(XI_CAST(unsigned char *, ecx), (uint32_t)(uint8_t)(0u), arg2, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t69 = in_ecx;
    t70 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xfu));
    *out_edx = t70;
    t71 = (config_get_value(0xfu, t68, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t72 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t71));
    t73 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t74 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t73), t71, t71, t72), 0u);
    t75 = in_ecx;
    t76 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    *out_edx = t76;
    t77 = (config_get_value(0x10u, t74, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t78 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t77));
    t79 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t80 = (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, t79), t77, t77), 0u);
    t81 = in_ecx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x9cu));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t82 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t83 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1062193cu)) + (0));
    t84 = (config_get_value(0x9cu, t80, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t85 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t84));
    *out_edx = t85;
    t86 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t83) + (92))))((XI_GLOBAL(uint32_t, 0x1062193cu)), t84);
    t87 = machine_edx;
    *out_edx = t87;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x1062193cu))), (XI_GLOBAL(uint32_t, 0x1062193cu)), edx, edx, &pnx_callee_edx), 0u);
    t88 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t88;
    return 1u;
L_101aacff: ;
E_101aacff:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x1062193cu))), arg2, arg2, in_edx), 0u);
    t48 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t48;
    return 1u;
L_101aad16: ;
E_101aad16:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))), arg2, arg1 - 7u), 0u);
    t47 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (CTkDrawMessageWindow_SetModeVARIABLE(XI_CAST(unsigned char *, ecx), (uint32_t)(uint8_t)(1u), arg2, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb7u));
    *out_edx = t7;
    t8 = (config_get_value(0xb7u, t5, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
    t10 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t11 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t10), t8, t8, t9), 0u);
    t12 = in_ecx;
    t13 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb8u));
    *out_edx = t13;
    t14 = (config_get_value(0xb8u, t11, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
    t16 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t17 = (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, t16), t14, t14), 0u);
    t18 = in_ecx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xc5u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10621940u));
    t19 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t20 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621940u)) + (0));
    t21 = (config_get_value(0xc5u, t17, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t22 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t21));
    *out_edx = t22;
    t23 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (92))))((XI_GLOBAL(uint32_t, 0x10621940u)), t21);
    t24 = machine_edx;
    *out_edx = t24;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x10621940u))), (XI_GLOBAL(uint32_t, 0x10621940u)), edx, edx, &pnx_callee_edx), 0u);
    t25 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t25;
    return 1u;
L_101aada5: ;
E_101aada5:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t26 = (CTkDrawMessageWindow_SetModeVARIABLE(XI_CAST(unsigned char *, ecx), (uint32_t)(uint8_t)(0u), arg2, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t27 = in_ecx;
    t28 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb7u));
    *out_edx = t28;
    t29 = (config_get_value(0xb7u, t26, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t30 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t29));
    t31 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t32 = (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, t31), t29, t29, t30), 0u);
    t33 = in_ecx;
    t34 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xb8u));
    *out_edx = t34;
    t35 = (config_get_value(0xb8u, t32, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t36 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t35));
    t37 = (XI_GLOBAL(uint32_t, 0x10621940u));
    (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, t37), t35, t35), 0u);
    t38 = in_ecx;
    t39 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xc5u));
    *out_edx = t39;
    t40 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t41 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621940u)) + (0));
    t42 = (config_get_value(0xc5u, t40, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t43 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t42));
    *out_edx = t43;
    t44 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (92))))((XI_GLOBAL(uint32_t, 0x10621940u)), t42);
    t45 = machine_edx;
    *out_edx = t45;
    (CTkDrawMessageWindow_fn_10162d90(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x10621940u))), (XI_GLOBAL(uint32_t, 0x10621940u)), edx, edx, &pnx_callee_edx), 0u);
    t46 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t46;
    return 1u;
L_101aae0e: ;
E_101aae0e:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(XI_CAST(struct CTkDrawMessageWindow *, (XI_GLOBAL(uint32_t, 0x10621940u))), arg2, arg1 - 7u, in_edx), 0u);
    t4 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t4;
    return 1u;
L_101aae25: ;
E_101aae25:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkDrawMessageWindow_SetDrawMinLine(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))), arg2, arg1 - 7u), 0u);
    t3 = machine_edx;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_fn_10160440(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (4)), arg2, eax, 0x10621838u, in_edi, edx, in_esi, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
    edx = t2;
L_101aae79: ;
E_101aae79:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
    return eax;
}
