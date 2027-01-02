/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023b550 */
#define XI_TYPED
#include "IwNetLoginPhase_1023b550.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "IwClearCharInfo_1023df00.h"
#include "IwErrorConst_1023e4a0.h"
#include "IwLoadCharInfo_1023dbb0.h"
#include "IwNetLoginPhase_wait_mode_1023bb60.h"
#include "IwSetCharInfo_1023df20.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NT_SYS_getTotalModePhase_100dbac0.h"
#include "NT_SYS_setChrName_100db810.h"
#include "gcLoginGetXiError_100ef920.h"
#include "gcLoginIsConnect_100ed7a0.h"

uintptr_t IwNetLoginPhase(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100be760_v2000 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_100013c0_t3 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6146 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6146 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6146 l_108;
    struct o_100013c0_t3 l_104;
    struct o_100be760_v2000 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uintptr_t loc_110;
    uintptr_t loc_114;
    uintptr_t loc_118;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uint32_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uint32_t t114;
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
    uint32_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uint32_t t129;
    uint32_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uint32_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uint32_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uint32_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uint32_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uint32_t t15;
    uintptr_t t150;
    uint32_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uint32_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uint32_t t168;
    uintptr_t t169;
    uint32_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uint32_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uint32_t t19;
    uint32_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uint32_t t193;
    uintptr_t t194;
    uintptr_t t195;
    void *t196;
    uintptr_t t197;
    uintptr_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    void *t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uint32_t t21;
    uintptr_t t210;
    uintptr_t t211;
    uint32_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    struct x_menu_conf1 *t53;
    uintptr_t t54;
    uint32_t t55;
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
    uint32_t t7;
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
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            in_edi = l_114.f_0;
            in_esi = l_110.f_0;
            in_ebx = l_108.f_0;
            *out_ebx = l_108.f_0;
            *out_edi = l_114.f_0;
            *out_esi = l_110.f_0;
            goto E_1023b56d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            in_edi = l_114.f_0;
            in_esi = l_110.f_0;
            in_ebx = l_108.f_0;
            *out_ebx = l_108.f_0;
            *out_edi = l_114.f_0;
            *out_esi = l_110.f_0;
            goto E_1023b57a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            goto E_1023b587;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b589;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b599;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b59e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b5a5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b5aa;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b5b5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b5bf;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            goto E_1023b5c6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            goto E_1023b5d5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b5de;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            goto E_1023b5e5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            goto E_1023b5f4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            goto E_1023b603;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            goto E_1023b612;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b61c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b621;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b625;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b62a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b62c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b637;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            goto E_1023b646;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b64c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b651;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            goto E_1023b65e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            goto E_1023b66d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            goto E_1023b67c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b67e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b680;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b68b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b68d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b6b1;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b6c3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b6cc;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b6d2;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b6e2;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b6e8;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b6f3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b6fe;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b702;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b70d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b713;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b71a;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b71f;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b72b;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b737;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b73b;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1023b745;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b74f;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b75a;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b767;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b774;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b77f;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b78a;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b797;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b799;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b79e;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b7a8;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b7b3;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b7b5;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b7c0;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b7c5;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b7d6;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b7dd;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b7e3;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b7f2;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b801;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b80e;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b813;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b81d;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b828;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b82f;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b838;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b83d;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b843;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b852;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b861;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b868;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b879;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b881;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b88b;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b892;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b898;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b8a0;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b8ad;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b8af;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b8b9;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b8c0;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b8c6;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b8ce;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b8db;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b8e8;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b8ef;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b8f5;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b8fd;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b90a;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b917;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b91e;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b924;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b92c;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b933;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b938;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b93d;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b943;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b952;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b961;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b968;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b979;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b983;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b98a;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b990;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b998;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b9a5;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b9ab;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b9b3;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b9b8;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b9c9;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b9d3;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b9de;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023b9e0;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b9eb;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023b9f8;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023ba03;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023ba10;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023ba1d;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023ba24;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023ba31;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023ba36;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023ba3f;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023ba49;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023ba54;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023ba61;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023ba6e;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023ba75;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023ba82;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023ba8f;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023ba96;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023baa5;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023bab4;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023babf;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023bac5;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023bacc;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023bad3;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023bae6;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023baf3;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023baff;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023bb06;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023bb15;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023bb24;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023bb2f;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023bb35;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023bb3c;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023bb4d;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118.f_0;
            goto E_1023bb5a;
        default:
            break;
    }
    l_108.f_0 = in_ebx;
    l_10c.f_0 = in_ebp;
    l_110.f_0 = in_esi;
    l_114.f_0 = in_edi;
    l_118.f_0 = 1u;
    l_104.f_0 = 0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (NT_SYS_getTotalModePhase(1u, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1023b56d:;
    if (arg_0xc == 0)
    {
        esi = eax;
        eax = arg_0xc;
        loc_108 = in_ebx;
        loc_10c = in_ebp;
        loc_110 = in_esi;
        loc_114 = in_edi;
        loc_104 = 0u;
    }
    else
    {
        esi = eax;
        eax = arg_0xc;
    E_1023b57a:;
        l_118.f_0 = 0x13u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (NT_SYS_getTotalModePhase(0x13u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    E_1023b587:;
        esi = (uint32_t)eax + (uint32_t)esi;
        loc_108 = l_108.f_0;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_104 = l_104.f_0;
    }
E_1023b589:;
    if (arg_0x10 == 1u)
    {
        ebx = arg_0x10;
        goto L_1023b67e;
    }
    ebx = arg_0x10;
E_1023b599:;
    if (ebx != 2u)
    {
        goto L_1023b5a5;
    }
E_1023b59e:;
    l_118.f_0 = 5u;
    loc_118 = 5u;
L_1023b62c:;
E_1023b62c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (NT_SYS_getTotalModePhase(loc_118, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1023b637:;
    l_118.f_0 = 0x13u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (NT_SYS_getTotalModePhase(0x13u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t22 = (*out_edx);
    edx = t22;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t21;
E_1023b646:;
    l_118.f_0 = 2u;
    esi = (uint32_t)eax + (uint32_t)esi;
    loc_118 = 2u;
    loc_108 = l_108.f_0;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_104 = l_104.f_0;
L_1023b680:;
E_1023b680:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (NT_SYS_getTotalModePhase(loc_118, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    loc_104 = l_104.f_0;
L_1023b68b:;
E_1023b68b:;
    esi = (uint32_t)eax + (uint32_t)esi;
    loc_108 = l_108.f_0;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
L_1023b68d:;
E_1023b68d:;
    l_118.f_0 = 0u;
    l_11c.f_0 = 1u;
    l_120.f_0 = (uintptr_t)(&g_10388354);
    t31 = *((uintptr_t *)&g_10668c78.a_0[0].p_3e0);
    ((struct o_10164b80_v130 *)t31)->f_14_1 = (uint8_t)0u;
    *(uint32_t *)&((struct o_10164b80_v139 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_3e4)))->f_14 = 0u;
    *out_ebx = ebx;
    *out_eax = t31;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (XI_AT(-292) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388354), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_1023b6b1:;
    l_118.f_0 = 0u;
    l_11c.f_0 = 1u;
    l_120.f_0 = (uintptr_t)(&g_10388340);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (XI_AT(-292) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388340), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
E_1023b6c3:;
    t37 = arg_0x4;
    if (t37 == 0u)
    {
        goto L_1023b71f;
    }
E_1023b6cc:;
    l_118.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t38 = (XI_AT(-284) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_1023b6d2:;
    l_118.f_0 = 0u;
    l_11c.f_0 = 0u;
    *out_ebx = ebx;
    *out_eax = eax;
    t40 = g_103601bc;
    t41 = (XI_AT(-288) NT_NT_SYS_modeSet((struct o_100db170_0 *)t40, 0u, 0u, edx, out_edx));
    t42 = (uintptr_t)((void *)(*out_ecx));
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_1023b6e2:;
    l_118.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t44 = (XI_AT(-284) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_1023b6e8:;
    if (((int32_t)eax) < 0)
    {
        goto L_1023bb06;
    }
L_1023b6f3:;
E_1023b6f3:;
    *out_eax = eax;
    *out_edx = edx;
    t46 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t47 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)t46, &pnx_callee_eax), pnx_callee_eax);
    }
    t48 = (uintptr_t)((void *)(*out_ecx));
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_1023b6fe:;
    if (eax == 0)
    {
        goto L_1023b71f;
    }
E_1023b702:;
    if (((int32_t)eax) > 200)
    {
        goto L_1023bb06;
    }
E_1023b70d:;
    l_118.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t50 = (XI_AT(-284) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_1023b713:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1023b6f3;
    }
E_1023b71a:;
L_1023bb06:;
E_1023bb06:;
    l_118.f_0 = (uintptr_t)(&g_10388354);
    *out_eax = eax;
    *out_edx = edx;
    t204 = (XI_AT(-284) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388354), (*out_esi), out_edx));
    t205 = (*out_edx);
    eax = t204;
    edx = t205;
E_1023bb15:;
    l_118.f_0 = (uintptr_t)(&g_10388340);
    *out_eax = eax;
    *out_edx = edx;
    t206 = (XI_AT(-284) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388340), (*out_esi), out_edx));
    t207 = (*out_edx);
    eax = t206;
    edx = t207;
E_1023bb24:;
    *out_eax = eax;
    *out_edx = edx;
    t208 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t208;
        t209 = ((XI_AT(-280) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t210 = (*out_ecx);
    t211 = (*out_edx);
    eax = t209;
    ecx = t210;
    edx = t211;
E_1023bb2f:;
    l_118.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t212 = ((XI_AT(-284) IwErrorConst(eax, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t213 = (*out_ecx);
    t214 = (*out_edx);
    eax = t212;
    ecx = t213;
    edx = t214;
E_1023bb35:;
    l_11c.f_0 = 0u;
    *out_eax = eax;
    t215 = (XI_AT(-288) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    eax = t215;
E_1023bb3c:;
    *out_ebx = l_108.f_0;
    *out_esi = l_110.f_0;
    *out_edi = l_114.f_0;
    *out_ebp = l_10c.f_0;
    return 0xffffffffu;
L_1023b5a5:;
E_1023b5a5:;
    if (ebx != 3u)
    {
        goto L_1023b61c;
    }
E_1023b5aa:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t5 = (gcLoginIsConnect(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1023b5b5:;
    if (eax != 0)
    {
        ecx = g_103601bc;
        goto L_1023b5de;
    }
    ecx = g_103601bc;
E_1023b5bf:;
    l_118.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (NT_SYS_getTotalModePhase(4u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1023b5c6:;
    l_118.f_0 = 0x13u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (NT_SYS_getTotalModePhase(0x13u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    edx = t10;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t9;
E_1023b5d5:;
    l_118.f_0 = 2u;
    esi = (uint32_t)eax + (uint32_t)esi;
    loc_118 = 2u;
    loc_108 = l_108.f_0;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_104 = l_104.f_0;
    goto L_1023b680;
L_1023b5de:;
E_1023b5de:;
    l_118.f_0 = 0x14u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (NT_SYS_getTotalModePhase(0x14u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1023b5e5:;
    l_118.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (NT_SYS_getTotalModePhase(4u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    edx = t14;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t13;
E_1023b5f4:;
    l_118.f_0 = 0x13u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (NT_SYS_getTotalModePhase(0x13u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    edx = t16;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t15;
E_1023b603:;
    l_118.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (NT_SYS_getTotalModePhase(2u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_edx);
    edx = t18;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t17;
E_1023b612:;
    l_104.f_0 = 1u;
    loc_104 = 1u;
    goto L_1023b68b;
L_1023b61c:;
E_1023b61c:;
    if (ebx != 4u)
    {
        goto L_1023b625;
    }
E_1023b621:;
    l_118.f_0 = 0x14u;
    loc_118 = 0x14u;
    goto L_1023b680;
L_1023b625:;
E_1023b625:;
    if (ebx != 5u)
    {
        goto L_1023b64c;
    }
E_1023b62a:;
    l_118.f_0 = 0x16u;
    loc_118 = 0x16u;
    goto L_1023b62c;
L_1023b64c:;
E_1023b64c:;
    if (ebx != 6u)
    {
        goto L_1023b68d;
    }
E_1023b651:;
    l_118.f_0 = 0x17u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (NT_SYS_getTotalModePhase(0x17u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_1023b65e:;
    l_118.f_0 = 0x13u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (NT_SYS_getTotalModePhase(0x13u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t26 = (*out_edx);
    edx = t26;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t25;
E_1023b66d:;
    l_118.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (NT_SYS_getTotalModePhase(2u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t28 = (*out_edx);
    edx = t28;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t27;
E_1023b67c:;
    esi = (uint32_t)eax + (uint32_t)esi;
    loc_108 = l_108.f_0;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_104 = l_104.f_0;
L_1023b67e:;
E_1023b67e:;
    l_118.f_0 = 3u;
    loc_118 = 3u;
    goto L_1023b680;
L_1023b71f:;
E_1023b71f:;
    if (ebx != 5u)
    {
        ebp = arg_0x14;
    }
    else
    {
        ebp = arg_0x14;
    E_1023b72b:;
        l_118.f_0 = ebp;
        *out_eax = eax;
        *out_ecx = g_103601bc;
        t52 = g_103601bc;
        t53 = ((struct x_menu_conf1 *)NT_SYS_getChrName(ebp, (*out_eax), out_ecx, out_edx));
        t54 = (*out_ecx);
        eax = (uintptr_t)t53;
        ecx = t54;
    E_1023b737:;
        edx = (uintptr_t)(&l_100);
    L_1023b73b:;
    E_1023b73b:;
        t55 = *((uint8_t *)eax);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t55);
        if (((uint8_t)t55) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t55;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_1023b73b;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t55;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
    }
E_1023b745:;
    l_118.f_0 = esi;
    l_11c.f_0 = 0u;
    l_120.f_0 = 0u;
    l_124.f_0 = 1u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t56 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, 0u, (*out_edi), (*out_edx), (*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_1023b74f:;
    if (((int32_t)eax) < 0)
    {
        goto L_1023bb06;
    }
E_1023b75a:;
    l_118.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t58 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t59 = (NT_SYS_getTotalModePhase(1u, &pnx_callee_eax), pnx_callee_eax);
    }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1023b767:;
    if (arg_0xc == 0)
    {
        edi = eax;
        eax = arg_0xc;
        goto L_1023b799;
    }
    edi = eax;
    eax = arg_0xc;
E_1023b774:;
    l_118.f_0 = esi;
    l_11c.f_0 = edi;
    l_120.f_0 = 0u;
    l_124.f_0 = 0x13u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t62 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, edi, (*out_edi), (*out_edx), (*out_esi), 0x13u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_1023b77f:;
    if (((int32_t)eax) < 0)
    {
        goto L_1023ba96;
    }
E_1023b78a:;
    l_118.f_0 = 0x13u;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t64 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t65 = (NT_SYS_getTotalModePhase(0x13u, &pnx_callee_eax), pnx_callee_eax);
    }
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_1023b797:;
    edi = (uint32_t)eax + (uint32_t)edi;
L_1023b799:;
E_1023b799:;
    if (ebx != 1u)
    {
        goto L_1023b80e;
    }
E_1023b79e:;
    l_118.f_0 = esi;
    l_11c.f_0 = edi;
    l_120.f_0 = ebp;
    l_124.f_0 = 3u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t68 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, edi, (*out_edi), (*out_edx), (*out_esi), 3u, ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
E_1023b7a8:;
    if (((int32_t)eax) < 0)
    {
        goto L_1023bb06;
    }
E_1023b7b3:;
    l_118.f_0 = 3u;
    loc_118 = 3u;
L_1023b7b5:;
E_1023b7b5:;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t113 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t114 = (NT_SYS_getTotalModePhase(loc_118, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t115 = (*out_ecx);
    t116 = (*out_edx);
    eax = t114;
    ecx = t115;
    edx = t116;
L_1023b7c0:;
E_1023b7c0:;
    *out_ecx = ecx;
    *out_edx = edx;
    IwLoadCharInfo(0u, &pnx_callee_eax, out_ecx, out_edx);
    t196 = ((void *)(*out_ecx));
    t197 = (*out_edx);
    ecx = (uintptr_t)t196;
    edx = t197;
L_1023b7c5:;
E_1023b7c5:;
    t198 = *((uintptr_t *)&g_10668c78.a_0[0].p_3e4);
    *(uint32_t *)&((struct o_10164b80_v139 *)t198)->f_14 = 0x3f800000u;
    eax = t198;
    esi = 0xau;
L_1023b7d6:;
E_1023b7d6:;
    l_118.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t199 = (XI_AT(-284) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t200 = ((void *)(*out_ecx));
    t201 = (*out_edx);
    eax = t199;
    ecx = (uintptr_t)t200;
    edx = t201;
E_1023b7dd:;
    if (esi != 1u)
    {
        esi = (uint32_t)esi - 1u;
        goto L_1023b7d6;
    }
E_1023b7e3:;
    l_118.f_0 = (uintptr_t)(&g_10388354);
    *out_eax = eax;
    *out_edx = edx;
    t202 = (XI_AT(-284) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388354), (*out_esi), out_edx));
    t203 = (*out_edx);
    eax = t202;
    edx = t203;
E_1023b7f2:;
    l_118.f_0 = (uintptr_t)(&g_10388340);
    (XI_AT(-284) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388340), (*out_esi), out_edx));
E_1023b801:;
    *out_ebx = l_108.f_0;
    *out_esi = l_110.f_0;
    *out_edi = l_114.f_0;
    *out_ebp = l_10c.f_0;
    return 0u;
L_1023b80e:;
E_1023b80e:;
    if (ebx != 2u)
    {
        goto L_1023b82f;
    }
E_1023b813:;
    l_118.f_0 = esi;
    l_11c.f_0 = edi;
    l_120.f_0 = ebp;
    l_124.f_0 = 5u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t70 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, edi, (*out_edi), (*out_edx), (*out_esi), 5u, ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_1023b81d:;
    if (((int32_t)eax) < 0)
    {
        goto L_1023bb06;
    }
E_1023b828:;
    l_118.f_0 = 5u;
    loc_118 = 5u;
L_1023b9e0:;
E_1023b9e0:;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t144 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t145 = (NT_SYS_getTotalModePhase(loc_118, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t146 = (*out_ecx);
    t147 = (*out_edx);
    eax = t145;
    ecx = t146;
    edx = t147;
E_1023b9eb:;
    l_118.f_0 = esi;
    l_11c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    l_120.f_0 = 0u;
    l_124.f_0 = 0x13u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t148 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, (uint32_t)eax + (uint32_t)edi, (*out_edi), (*out_edx), (*out_esi), 0x13u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t149 = (*out_edx);
    edx = t149;
    edi = (uint32_t)eax + (uint32_t)edi;
    eax = t148;
E_1023b9f8:;
    if (((int32_t)eax) < 0)
    {
        goto L_1023ba96;
    }
E_1023ba03:;
    l_118.f_0 = 0x13u;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t150 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t151 = (NT_SYS_getTotalModePhase(0x13u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t152 = (*out_ecx);
    t153 = (*out_edx);
    eax = t151;
    ecx = t152;
    edx = t153;
E_1023ba10:;
    l_118.f_0 = esi;
    l_11c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    l_120.f_0 = 0u;
    l_124.f_0 = 2u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t154 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, (uint32_t)eax + (uint32_t)edi, (*out_edi), (*out_edx), (*out_esi), 2u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t155 = (*out_edx);
    eax = t154;
    edx = t155;
E_1023ba1d:;
    if (((int32_t)eax) < 0)
    {
        goto L_1023ba96;
    }
E_1023ba24:;
    l_118.f_0 = 2u;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t156 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        (NT_SYS_getTotalModePhase(2u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t157 = (*out_ecx);
    t158 = (*out_edx);
    ecx = t157;
    edx = t158;
E_1023ba31:;
    goto L_1023b7c5;
L_1023b82f:;
E_1023b82f:;
    if (ebx != 3u)
    {
        goto L_1023b933;
    }
E_1023b838:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t72 = (XI_AT(-280) IwSetCharInfo(0u, 0u, 0u, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t73 = (*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
E_1023b83d:;
    if (((int32_t)eax) >= 0)
    {
        ebp = eax;
        goto L_1023b879;
    }
E_1023b843:;
    l_118.f_0 = (uintptr_t)(&g_10388354);
    *out_eax = eax;
    *out_edx = edx;
    t75 = (XI_AT(-284) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388354), (*out_esi), out_edx));
    t76 = (*out_edx);
    eax = t75;
    edx = t76;
E_1023b852:;
    l_118.f_0 = (uintptr_t)(&g_10388340);
    *out_eax = eax;
    *out_edx = edx;
    t77 = (XI_AT(-284) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388340), (*out_esi), out_edx));
    t78 = (*out_ecx);
    t79 = (*out_edx);
    eax = t77;
    ecx = t78;
    edx = t79;
E_1023b861:;
    l_118.f_0 = 0x67u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t80 = ((XI_AT(-284) IwErrorConst(0x67u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t80;
E_1023b868:;
    *out_ebx = l_108.f_0;
    *out_esi = l_110.f_0;
    *out_edi = l_114.f_0;
    *out_ebp = l_10c.f_0;
    return 0xffffffffu;
L_1023b879:;
E_1023b879:;
    if (l_104.f_0 == 0u)
    {
        eax = l_104.f_0;
        goto L_1023b8af;
    }
    eax = l_104.f_0;
E_1023b881:;
    l_118.f_0 = esi;
    l_11c.f_0 = edi;
    l_120.f_0 = ebp;
    l_124.f_0 = 0x14u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t81 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, edi, (*out_edi), (*out_edx), (*out_esi), 0x14u, ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t82 = (*out_ecx);
    t83 = (*out_edx);
    eax = t81;
    ecx = t82;
    edx = t83;
E_1023b88b:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1023b8a0;
    }
E_1023b892:;
    l_118.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t84 = (IwClearCharInfo(ebp, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
E_1023b898:;
    goto L_1023bb06;
L_1023b8a0:;
E_1023b8a0:;
    l_118.f_0 = 0x14u;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t86 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t87 = (NT_SYS_getTotalModePhase(0x14u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t88 = (*out_ecx);
    t89 = (*out_edx);
    eax = t87;
    ecx = t88;
    edx = t89;
E_1023b8ad:;
    edi = (uint32_t)eax + (uint32_t)edi;
L_1023b8af:;
E_1023b8af:;
    l_118.f_0 = esi;
    l_11c.f_0 = edi;
    l_120.f_0 = ebp;
    l_124.f_0 = 4u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t90 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, edi, (*out_edi), (*out_edx), (*out_esi), 4u, ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t91 = (*out_ecx);
    t92 = (*out_edx);
    eax = t90;
    ecx = t91;
    edx = t92;
E_1023b8b9:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1023b8ce;
    }
E_1023b8c0:;
    l_118.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t93 = (IwClearCharInfo(ebp, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t94 = (*out_edx);
    eax = t93;
    edx = t94;
E_1023b8c6:;
    goto L_1023bb06;
L_1023b8ce:;
E_1023b8ce:;
    l_118.f_0 = 4u;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t95 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t96 = (NT_SYS_getTotalModePhase(4u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t97 = (*out_ecx);
    t98 = (*out_edx);
    eax = t96;
    ecx = t97;
    edx = t98;
E_1023b8db:;
    l_118.f_0 = esi;
    l_11c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    l_120.f_0 = 0u;
    l_124.f_0 = 0x13u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t99 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, (uint32_t)eax + (uint32_t)edi, (*out_edi), (*out_edx), (*out_esi), 0x13u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t100 = (*out_ecx);
    t101 = (*out_edx);
    ecx = t100;
    edx = t101;
    edi = (uint32_t)eax + (uint32_t)edi;
    eax = t99;
E_1023b8e8:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1023b8fd;
    }
E_1023b8ef:;
    l_118.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t102 = (IwClearCharInfo(ebp, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
E_1023b8f5:;
L_1023ba96:;
E_1023ba96:;
    l_118.f_0 = (uintptr_t)(&g_10388354);
    *out_eax = eax;
    *out_edx = edx;
    t182 = (XI_AT(-284) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388354), (*out_esi), out_edx));
    t183 = (*out_edx);
    eax = t182;
    edx = t183;
E_1023baa5:;
    l_118.f_0 = (uintptr_t)(&g_10388340);
    *out_eax = eax;
    *out_edx = edx;
    t184 = (XI_AT(-284) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388340), (*out_esi), out_edx));
    t185 = (*out_edx);
    eax = t184;
    edx = t185;
E_1023bab4:;
    *out_eax = eax;
    *out_edx = edx;
    t186 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t186;
        t187 = ((XI_AT(-280) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t188 = (*out_ecx);
    t189 = (*out_edx);
    eax = t187;
    ecx = t188;
    edx = t189;
E_1023babf:;
    l_118.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t190 = ((XI_AT(-284) IwErrorConst(eax, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t191 = (*out_ecx);
    t192 = (*out_edx);
    eax = t190;
    ecx = t191;
    edx = t192;
E_1023bac5:;
    l_11c.f_0 = 0x73u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t193 = ((XI_AT(-288) IwErrorConst(0x73u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t194 = (*out_ecx);
    t195 = (*out_edx);
    eax = t193;
    ecx = t194;
    edx = t195;
E_1023bacc:;
    l_120.f_0 = 0u;
    (XI_AT(-292) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
E_1023bad3:;
    *out_ebx = l_108.f_0;
    *out_esi = l_110.f_0;
    *out_edi = l_114.f_0;
    *out_ebp = l_10c.f_0;
    return 0xfffffffeu;
L_1023b8fd:;
E_1023b8fd:;
    l_118.f_0 = 0x13u;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t104 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t105 = (NT_SYS_getTotalModePhase(0x13u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t106 = (*out_ecx);
    t107 = (*out_edx);
    eax = t105;
    ecx = t106;
    edx = t107;
E_1023b90a:;
    l_118.f_0 = esi;
    l_11c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    l_120.f_0 = 0u;
    l_124.f_0 = 2u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t108 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, (uint32_t)eax + (uint32_t)edi, (*out_edi), (*out_edx), (*out_esi), 2u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t109 = (*out_ecx);
    t110 = (*out_edx);
    eax = t108;
    ecx = t109;
    edx = t110;
E_1023b917:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1023b92c;
    }
E_1023b91e:;
    l_118.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t111 = (IwClearCharInfo(ebp, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t112 = (*out_edx);
    eax = t111;
    edx = t112;
E_1023b924:;
    goto L_1023ba96;
L_1023b92c:;
E_1023b92c:;
    l_118.f_0 = 2u;
    loc_118 = 2u;
    goto L_1023b7b5;
L_1023b933:;
E_1023b933:;
    if (ebx != 4u)
    {
        goto L_1023b9b3;
    }
E_1023b938:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t117 = (XI_AT(-280) IwSetCharInfo(0u, 0u, 0u, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t118 = (*out_ecx);
    t119 = (*out_edx);
    eax = t117;
    ecx = t118;
    edx = t119;
E_1023b93d:;
    if (((int32_t)eax) >= 0)
    {
        ebp = eax;
        goto L_1023b979;
    }
E_1023b943:;
    l_118.f_0 = (uintptr_t)(&g_10388354);
    *out_eax = eax;
    *out_edx = edx;
    t120 = (XI_AT(-284) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388354), (*out_esi), out_edx));
    t121 = (*out_edx);
    eax = t120;
    edx = t121;
E_1023b952:;
    l_118.f_0 = (uintptr_t)(&g_10388340);
    *out_eax = eax;
    *out_edx = edx;
    t122 = (XI_AT(-284) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388340), (*out_esi), out_edx));
    t123 = (*out_ecx);
    t124 = (*out_edx);
    eax = t122;
    ecx = t123;
    edx = t124;
E_1023b961:;
    l_118.f_0 = 0x67u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t125 = ((XI_AT(-284) IwErrorConst(0x67u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t125;
E_1023b968:;
    *out_ebx = l_108.f_0;
    *out_esi = l_110.f_0;
    *out_edi = l_114.f_0;
    *out_ebp = l_10c.f_0;
    return 0xffffffffu;
L_1023b979:;
E_1023b979:;
    l_118.f_0 = esi;
    l_11c.f_0 = edi;
    l_120.f_0 = ebp;
    l_124.f_0 = 0x14u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t126 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, edi, (*out_edi), (*out_edx), (*out_esi), 0x14u, ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t127 = (*out_ecx);
    t128 = (*out_edx);
    eax = t126;
    ecx = t127;
    edx = t128;
E_1023b983:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1023b998;
    }
E_1023b98a:;
    l_118.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t129 = (IwClearCharInfo(ebp, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t130 = (*out_edx);
    eax = t129;
    edx = t130;
E_1023b990:;
    goto L_1023bb06;
L_1023b998:;
E_1023b998:;
    l_118.f_0 = 0x14u;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t131 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t132 = (NT_SYS_getTotalModePhase(0x14u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t133 = (*out_ecx);
    t134 = (*out_edx);
    eax = t132;
    ecx = t133;
    edx = t134;
E_1023b9a5:;
    l_118.f_0 = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t135 = (IwClearCharInfo(ebp, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t136 = (*out_ecx);
    t137 = (*out_edx);
    eax = t135;
    ecx = t136;
    edx = t137;
E_1023b9ab:;
    goto L_1023b7c0;
L_1023b9b3:;
E_1023b9b3:;
    if (ebx != 5u)
    {
        goto L_1023ba36;
    }
E_1023b9b8:;
    l_118.f_0 = (uintptr_t)(&l_100);
    l_11c.f_0 = ebp;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = (uintptr_t)(&l_100);
    t138 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t139 = (NT_SYS_setChrName(ebp, &l_100, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t140 = (*out_ecx);
    t141 = (*out_edx);
    eax = t139;
    ecx = t140;
    edx = t141;
E_1023b9c9:;
    l_118.f_0 = esi;
    l_11c.f_0 = edi;
    l_120.f_0 = ebp;
    l_124.f_0 = 0x16u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t142 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, edi, (*out_edi), (*out_edx), (*out_esi), 0x16u, ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t143 = (*out_edx);
    eax = t142;
    edx = t143;
E_1023b9d3:;
    if (((int32_t)eax) < 0)
    {
        goto L_1023bb06;
    }
E_1023b9de:;
    l_118.f_0 = 0x16u;
    loc_118 = 0x16u;
    goto L_1023b9e0;
L_1023ba36:;
E_1023ba36:;
    if (ebx != 6u)
    {
        goto L_1023b7c0;
    }
E_1023ba3f:;
    l_118.f_0 = esi;
    l_11c.f_0 = edi;
    l_120.f_0 = ebp;
    l_124.f_0 = 0x17u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t159 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, edi, (*out_edi), (*out_edx), (*out_esi), 0x17u, ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t160 = (*out_edx);
    eax = t159;
    edx = t160;
E_1023ba49:;
    if (((int32_t)eax) < 0)
    {
        goto L_1023bb06;
    }
E_1023ba54:;
    l_118.f_0 = 0x17u;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t161 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t162 = (NT_SYS_getTotalModePhase(0x17u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t163 = (*out_ecx);
    t164 = (*out_edx);
    eax = t162;
    ecx = t163;
    edx = t164;
E_1023ba61:;
    l_118.f_0 = esi;
    l_11c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    l_120.f_0 = 0u;
    l_124.f_0 = 0x13u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t165 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, (uint32_t)eax + (uint32_t)edi, (*out_edi), (*out_edx), (*out_esi), 0x13u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t166 = (*out_edx);
    edx = t166;
    edi = (uint32_t)eax + (uint32_t)edi;
    eax = t165;
E_1023ba6e:;
    if (((int32_t)eax) < 0)
    {
        goto L_1023ba96;
    }
E_1023ba75:;
    l_118.f_0 = 0x13u;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t167 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t168 = (NT_SYS_getTotalModePhase(0x13u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t169 = (*out_ecx);
    t170 = (*out_edx);
    eax = t168;
    ecx = t169;
    edx = t170;
E_1023ba82:;
    l_118.f_0 = esi;
    l_11c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    l_120.f_0 = 0u;
    l_124.f_0 = 2u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t171 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, (uint32_t)eax + (uint32_t)edi, (*out_edi), (*out_edx), (*out_esi), 2u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t172 = (*out_edx);
    edx = t172;
    edi = (uint32_t)eax + (uint32_t)edi;
    eax = t171;
E_1023ba8f:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1023bae6;
    }
    goto L_1023ba96;
L_1023bae6:;
E_1023bae6:;
    l_118.f_0 = 2u;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t173 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t174 = (NT_SYS_getTotalModePhase(2u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t175 = (*out_ecx);
    t176 = (*out_edx);
    eax = t174;
    ecx = t175;
    edx = t176;
E_1023baf3:;
    l_118.f_0 = esi;
    l_11c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    l_120.f_0 = ebp;
    l_124.f_0 = 3u;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t177 = (XI_AT(-296) IwNetLoginPhase_wait_mode(esi, (uint32_t)eax + (uint32_t)edi, (*out_edi), (*out_edx), (*out_esi), 3u, ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t178 = (*out_edx);
    eax = t177;
    edx = t178;
E_1023baff:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1023bb4d;
    }
    goto L_1023bb06;
L_1023bb4d:;
E_1023bb4d:;
    l_118.f_0 = 3u;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t179 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        (NT_SYS_getTotalModePhase(3u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t180 = (*out_ecx);
    t181 = (*out_edx);
    ecx = t180;
    edx = t181;
E_1023bb5a:;
    goto L_1023b7c5;
    return 0u;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwNetLoginPhase(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a11) IwNetLoginPhase(((a0) == 0x1023b56du ? 1u : (a0) == 0x1023b57au ? 2u : (a0) == 0x1023b587u ? 3u : (a0) == 0x1023b589u ? 4u : (a0) == 0x1023b599u ? 5u : (a0) == 0x1023b59eu ? 6u : (a0) == 0x1023b5a5u ? 7u : (a0) == 0x1023b5aau ? 8u : (a0) == 0x1023b5b5u ? 9u : (a0) == 0x1023b5bfu ? 10u : (a0) == 0x1023b5c6u ? 11u : (a0) == 0x1023b5d5u ? 12u : (a0) == 0x1023b5deu ? 13u : (a0) == 0x1023b5e5u ? 14u : (a0) == 0x1023b5f4u ? 15u : (a0) == 0x1023b603u ? 16u : (a0) == 0x1023b612u ? 17u : (a0) == 0x1023b61cu ? 18u : (a0) == 0x1023b621u ? 19u : (a0) == 0x1023b625u ? 20u : (a0) == 0x1023b62au ? 21u : (a0) == 0x1023b62cu ? 22u : (a0) == 0x1023b637u ? 23u : (a0) == 0x1023b646u ? 24u : (a0) == 0x1023b64cu ? 25u : (a0) == 0x1023b651u ? 26u : (a0) == 0x1023b65eu ? 27u : (a0) == 0x1023b66du ? 28u : (a0) == 0x1023b67cu ? 29u : (a0) == 0x1023b67eu ? 30u : (a0) == 0x1023b680u ? 31u : (a0) == 0x1023b68bu ? 32u : (a0) == 0x1023b68du ? 33u : (a0) == 0x1023b6b1u ? 34u : (a0) == 0x1023b6c3u ? 35u : (a0) == 0x1023b6ccu ? 36u : (a0) == 0x1023b6d2u ? 37u : (a0) == 0x1023b6e2u ? 38u : (a0) == 0x1023b6e8u ? 39u : (a0) == 0x1023b6f3u ? 40u : (a0) == 0x1023b6feu ? 41u : (a0) == 0x1023b702u ? 42u : (a0) == 0x1023b70du ? 43u : (a0) == 0x1023b713u ? 44u : (a0) == 0x1023b71au ? 45u : (a0) == 0x1023b71fu ? 46u : (a0) == 0x1023b72bu ? 47u : (a0) == 0x1023b737u ? 48u : (a0) == 0x1023b73bu ? 49u : (a0) == 0x1023b745u ? 50u : (a0) == 0x1023b74fu ? 51u : (a0) == 0x1023b75au ? 52u : (a0) == 0x1023b767u ? 53u : (a0) == 0x1023b774u ? 54u : (a0) == 0x1023b77fu ? 55u : (a0) == 0x1023b78au ? 56u : (a0) == 0x1023b797u ? 57u : (a0) == 0x1023b799u ? 58u : (a0) == 0x1023b79eu ? 59u : (a0) == 0x1023b7a8u ? 60u : (a0) == 0x1023b7b3u ? 61u : (a0) == 0x1023b7b5u ? 62u : (a0) == 0x1023b7c0u ? 63u : (a0) == 0x1023b7c5u ? 64u : (a0) == 0x1023b7d6u ? 65u : (a0) == 0x1023b7ddu ? 66u : (a0) == 0x1023b7e3u ? 67u : (a0) == 0x1023b7f2u ? 68u : (a0) == 0x1023b801u ? 69u : (a0) == 0x1023b80eu ? 70u : (a0) == 0x1023b813u ? 71u : (a0) == 0x1023b81du ? 72u : (a0) == 0x1023b828u ? 73u : (a0) == 0x1023b82fu ? 74u : (a0) == 0x1023b838u ? 75u : (a0) == 0x1023b83du ? 76u : (a0) == 0x1023b843u ? 77u : (a0) == 0x1023b852u ? 78u : (a0) == 0x1023b861u ? 79u : (a0) == 0x1023b868u ? 80u : (a0) == 0x1023b879u ? 81u : (a0) == 0x1023b881u ? 82u : (a0) == 0x1023b88bu ? 83u : (a0) == 0x1023b892u ? 84u : (a0) == 0x1023b898u ? 85u : (a0) == 0x1023b8a0u ? 86u : (a0) == 0x1023b8adu ? 87u : (a0) == 0x1023b8afu ? 88u : (a0) == 0x1023b8b9u ? 89u : (a0) == 0x1023b8c0u ? 90u : (a0) == 0x1023b8c6u ? 91u : (a0) == 0x1023b8ceu ? 92u : (a0) == 0x1023b8dbu ? 93u : (a0) == 0x1023b8e8u ? 94u : (a0) == 0x1023b8efu ? 95u : (a0) == 0x1023b8f5u ? 96u : (a0) == 0x1023b8fdu ? 97u : (a0) == 0x1023b90au ? 98u : (a0) == 0x1023b917u ? 99u : (a0) == 0x1023b91eu ? 100u : (a0) == 0x1023b924u ? 101u : (a0) == 0x1023b92cu ? 102u : (a0) == 0x1023b933u ? 103u : (a0) == 0x1023b938u ? 104u : (a0) == 0x1023b93du ? 105u : (a0) == 0x1023b943u ? 106u : (a0) == 0x1023b952u ? 107u : (a0) == 0x1023b961u ? 108u : (a0) == 0x1023b968u ? 109u : (a0) == 0x1023b979u ? 110u : (a0) == 0x1023b983u ? 111u : (a0) == 0x1023b98au ? 112u : (a0) == 0x1023b990u ? 113u : (a0) == 0x1023b998u ? 114u : (a0) == 0x1023b9a5u ? 115u : (a0) == 0x1023b9abu ? 116u : (a0) == 0x1023b9b3u ? 117u : (a0) == 0x1023b9b8u ? 118u : (a0) == 0x1023b9c9u ? 119u : (a0) == 0x1023b9d3u ? 120u : (a0) == 0x1023b9deu ? 121u : (a0) == 0x1023b9e0u ? 122u : (a0) == 0x1023b9ebu ? 123u : (a0) == 0x1023b9f8u ? 124u : (a0) == 0x1023ba03u ? 125u : (a0) == 0x1023ba10u ? 126u : (a0) == 0x1023ba1du ? 127u : (a0) == 0x1023ba24u ? 128u : (a0) == 0x1023ba31u ? 129u : (a0) == 0x1023ba36u ? 130u : (a0) == 0x1023ba3fu ? 131u : (a0) == 0x1023ba49u ? 132u : (a0) == 0x1023ba54u ? 133u : (a0) == 0x1023ba61u ? 134u : (a0) == 0x1023ba6eu ? 135u : (a0) == 0x1023ba75u ? 136u : (a0) == 0x1023ba82u ? 137u : (a0) == 0x1023ba8fu ? 138u : (a0) == 0x1023ba96u ? 139u : (a0) == 0x1023baa5u ? 140u : (a0) == 0x1023bab4u ? 141u : (a0) == 0x1023babfu ? 142u : (a0) == 0x1023bac5u ? 143u : (a0) == 0x1023baccu ? 144u : (a0) == 0x1023bad3u ? 145u : (a0) == 0x1023bae6u ? 146u : (a0) == 0x1023baf3u ? 147u : (a0) == 0x1023baffu ? 148u : (a0) == 0x1023bb06u ? 149u : (a0) == 0x1023bb15u ? 150u : (a0) == 0x1023bb24u ? 151u : (a0) == 0x1023bb2fu ? 152u : (a0) == 0x1023bb35u ? 153u : (a0) == 0x1023bb3cu ? 154u : (a0) == 0x1023bb4du ? 155u : (a0) == 0x1023bb5au ? 156u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
