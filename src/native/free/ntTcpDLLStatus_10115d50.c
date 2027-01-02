/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115d50 */
#define XI_TYPED
#include "ntTcpDLLStatus_10115d50.h"
#include "debug_print_md5_10116d30.h"
#include "ntTcpDLLStatus_inner_step_10116520.h"
#include "ntTcpDLLStatus_step_debug_print_md5_10116de0.h"
#include "ntTcpDLLStatus_step_nt_queue_push_1026dbcc.h"
#include "nt_thread_close_1026dae6.h"
#include "operator_delete_10311bf0.h"
#include "perror_fragment_wrapper_e_1026dbaf.h"
#include "perror_fragment_wrapper_f_1026db8d.h"

uint32_t ntTcpDLLStatus(uint32_t pnx_entry, uintptr_t self, struct o_100013c0_t3 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_10115d50_9 *machine_ebx, struct o_10115d50_10 *machine_edi, struct o_10115d50_11 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10115d50_v546 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_28;
    uintptr_t l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10115d50_v546 l_10;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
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
    uint32_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uint32_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uint32_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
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
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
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
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10115d6c;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10115d7e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115d9e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115da5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115db4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115dc3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115dd9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115ded;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115df3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10115e09;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115e29;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115e3f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115e53;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115e59;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10115e6b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10115e7d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115e8c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115ea2;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115ebc;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10115ece;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10115eeb;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10115f08;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10115f14;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115f31;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115f47;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115f60;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10115f72;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10115f7c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10115fa7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115fce;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115fe4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10115ffa;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10116010;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10116030;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10116035;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10116046;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10116054;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1011606d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1011607f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10116098;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101160aa;
        case 42:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101160c3;
        case 43:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101160cd;
        case 44:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101160ec;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1011610f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10116123;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_1011612e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1011613f;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10116172;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_1011617d;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1011619a;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101161a3;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101161ba;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101161cc;
        case 55:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101161e5;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10116208;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10116221;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1011623b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_1011624d;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10116267;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10116275;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_10116281;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1011628e;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10116299;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            goto E_101162a3;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101162c0;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101162c4;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101162dd;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_101162f4;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10116307;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10116335;
        default:
            break;
    }
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((struct o_10115d50_13 *)arg_0x4)->f_4f1a8 != 0u)
    {
        eax = ((struct o_10115d50_13 *)arg_0x4)->f_4f1a8;
        esi = (uintptr_t)((struct o_10115d50_13 *)arg_0x4);
        edi = (uintptr_t)((struct o_10115d50_13 *)arg_0x4)->f_4f1ac;
        goto L_10115d7e;
    }
E_10115d6c:;
    arg2->f_0 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10115d7e:;
E_10115d7e:;
    l_20.f_0 = in_ebx;
    l_24 = (uintptr_t)(&((struct o_10115d50_v506 *)esi)->a_2f0d4[0]);
    *out_edx = in_edx;
    {
        l_20.f_0 = in_ebx;
        l_1c.f_0 = in_edi;
        ((XI_AT(-40) perror_fragment_wrapper_e((void *)self, (uintptr_t)(&((struct o_10115d50_v506 *)esi)->a_2f0d4[0]), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((((struct o_10115d50_v506 *)esi)->f_4f1a8 - 1u) > 0x14u)
    {
        goto L_10116281;
    }
    eax = ((struct o_10115d50_v506 *)esi)->f_4f1a8 - 1u;
    ecx = t1;
    edx = t2;
    ebx = (uintptr_t)(&((struct o_10115d50_v506 *)esi)->a_2f0d4[0]);
E_10115d9e:;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_10115da5;
        case 2:
            goto L_10115dc3;
        case 3:
            goto L_10115e29;
        case 4:
            goto L_10115e8c;
        case 15:
            goto L_10115f31;
        case 16:
            goto L_10115fce;
        case 0:
            ;
        case 8:
            goto L_10116054;
        case 18:
            goto L_1011606d;
        case 17:
            ;
        case 19:
            ;
        case 20:
            goto L_10116098;
        case 5:
            goto L_10116172;
        case 6:
            goto L_101161ba;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            goto L_10116275;
        case 7:
            goto L_1011628e;
        case 9:
            goto L_101162f4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10115da5:;
E_10115da5:;
    if (((struct o_10115d50_v531 *)esi)->f_2f0f8 != 6u)
    {
        eax = ((struct o_10115d50_v531 *)esi)->f_2f0f8;
        goto L_1011619a;
    }
E_10115db4:;
    ((struct o_10115d50_v533 *)edi)->f_13c = 0x64u;
L_1011617d:;
E_1011617d:;
    t134 = l_20.f_0;
    ((struct o_10115d50_v534 *)esi)->f_4f1a8 = 0u;
    t135 = l_18.f_0;
    t136 = l_1c.f_0;
    arg2->f_0 = 0xffffffffu;
    *out_ebx = t134;
    *out_esi = t135;
    *out_edi = t136;
    *out_ebp = l_14.f_0;
    return 1u;
L_10115dc3:;
E_10115dc3:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_10);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t112 = ((XI_AT(-44) perror_fragment_wrapper_f(ebx, (uintptr_t)(&l_10), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t113 = (*out_ecx);
    t114 = (*out_edx);
    if (((int32_t)t112) < 0)
    {
        goto L_101161cc;
    }
    ecx = t113;
    edx = t114;
E_10115dd9:;
    t115 = l_10.f_0;
    l_24 = t115;
    arg_0x4 = t115;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = t115;
        t116 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)t115, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t117 = (*out_ecx);
    t118 = (*out_edx);
    eax = t116;
    ecx = t117;
    edx = t118;
    zf = t116 == 5u;
L_10115ded:;
E_10115ded:;
    if (zf)
    {
        goto L_1011623b;
    }
E_10115df3:;
    t119 = arg_0x4;
    l_24 = t119;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = t119;
        t120 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)t119, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t121 = (*out_ecx);
    t122 = (*out_edx);
    if (t120 != 4u)
    {
        ecx = t121;
        edx = t122;
    E_10116221:;
        ((struct o_10115d50_v533 *)edi)->f_13c = 0x65u;
        l_24 = (uintptr_t)(&l_10);
        l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
        {
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
    }
    else
    {
    E_10115e09:;
        l_24 = (uintptr_t)(&l_10);
        l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
        t123 = ((struct o_10115d50_v575 *)arg_0x4)->a_20[0].f_0_4;
        t124 = arg_0x4;
        ((struct o_10115d50_v533 *)edi)->f_13c = t123;
        {
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
    }
L_101162a3:;
E_101162a3:;
    t129 = l_20.f_0;
    ((struct o_10115d50_v534 *)esi)->f_4f1a8 = 0u;
    t130 = l_18.f_0;
    t131 = l_1c.f_0;
    arg2->f_0 = 0xffffffffu;
    *out_ebx = t129;
    *out_esi = t130;
    *out_edi = t131;
    *out_ebp = l_14.f_0;
    return 1u;
L_10115e29:;
E_10115e29:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t92 = ((XI_AT(-44) perror_fragment_wrapper_f(ebx, (uintptr_t)(&l_10), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t93 = (*out_ecx);
    t94 = (*out_edx);
    if (((int32_t)t92) < 0)
    {
        goto L_101161cc;
    }
    ecx = t93;
    edx = t94;
E_10115e3f:;
    t95 = l_10.f_0;
    l_24 = t95;
    arg_0x4 = t95;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = t95;
        t96 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)t95, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t97 = (*out_ecx);
    t98 = (*out_edx);
    eax = t96;
    ecx = t97;
    edx = t98;
    zf = t96 == 0x20u;
L_10115e53:;
E_10115e53:;
    if (zf)
    {
        goto L_10115f60;
    }
E_10115e59:;
    t99 = arg_0x4;
    l_24 = t99;
    *out_ecx = ecx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = eax;
        t100 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)t99, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t101 = (*out_ecx);
    if (t100 != 4u)
    {
        eax = t100;
        ecx = t101;
    E_10115e7d:;
        ((struct o_10115d50_v533 *)edi)->f_13c = 0x65u;
    }
    else
    {
    E_10115e6b:;
        t102 = ((struct o_10115d50_v575 *)arg_0x4)->a_20[0].f_0_4;
        t103 = arg_0x4;
        ((struct o_10115d50_v533 *)edi)->f_13c = t102;
        eax = t103;
        ecx = t102;
    }
L_10115f7c:;
E_10115f7c:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    ((struct o_10115d50_v534 *)esi)->f_4f1a8 = 0u;
    t108 = l_20.f_0;
    t109 = l_1c.f_0;
    arg2->f_0 = 0xffffffffu;
    *out_ebx = t108;
    *out_esi = l_18.f_0;
    *out_edi = t109;
    *out_ebp = l_14.f_0;
    return 1u;
L_10115e8c:;
E_10115e8c:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = ebx;
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t76 = ((XI_AT(-44) perror_fragment_wrapper_f(ebx, (uintptr_t)(&l_10), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t77 = (*out_ecx);
    t78 = (*out_edx);
    if (((int32_t)t76) < 0)
    {
        goto L_101161cc;
    }
    ecx = t77;
    edx = t78;
E_10115ea2:;
    t79 = l_10.f_0;
    l_24 = t79;
    arg_0x4 = t79;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = t79;
        t80 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)t79, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t81 = (*out_ecx);
    t82 = (*out_edx);
    if (t80 != 0xbu)
    {
        eax = t80;
        edx = t82;
        goto L_10115ffa;
    }
    ecx = t81;
    edx = t82;
E_10115ebc:;
    t83 = arg_0x4;
    l_24 = t83;
    l_28.f_0 = (uintptr_t)((struct o_10115d50_10 *)edi);
    *out_eax = t83;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        t84 = (XI_AT(-44) ntTcpDLLStatus_step_debug_print_md5((struct o_10116de0_0 *)((struct o_10115d50_10 *)edi), (struct o_10116de0_1 *)t83, 0u, (*out_ebx), &pnx_callee_ebx));
    }
    t85 = (*out_ecx);
    t86 = (*out_edx);
    if (t84 != 0u)
    {
        eax = t84;
        ecx = t85;
        edx = t86;
        goto L_10115f08;
    }
    eax = t84;
    edx = t86;
L_10115ece:;
E_10115ece:;
    ((struct o_10115d50_v533 *)edi)->f_13c = 0x67u;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    goto L_1011617d;
L_10115eeb:;
E_10115eeb:;
    ((struct o_10115d50_v533 *)edi)->f_13c = 0x65u;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    goto L_1011617d;
L_10115f08:;
E_10115f08:;
    if (((struct o_10115d50_v796 *)edi)->f_144 != 0u)
    {
        goto L_10116267;
    }
E_10115f14:;
    ((struct o_10115d50_v533 *)edi)->f_13c = 0x68u;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    goto L_101162a3;
L_10115f31:;
E_10115f31:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t69 = ((XI_AT(-44) perror_fragment_wrapper_f(ebx, (uintptr_t)(&l_10), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t70 = (*out_ecx);
    t71 = (*out_edx);
    if (((int32_t)t69) < 0)
    {
        goto L_101161cc;
    }
    ecx = t70;
    edx = t71;
E_10115f47:;
    t72 = l_10.f_0;
    l_24 = t72;
    arg_0x4 = t72;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = t72;
        t73 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)t72, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t74 = (*out_ecx);
    t75 = (*out_edx);
    eax = t73;
    ecx = t74;
    edx = t75;
    zf = t73 == 3u;
    goto L_10115e53;
L_10115f60:;
E_10115f60:;
    t104 = arg_0x4;
    l_24 = t104;
    l_28.f_0 = (uintptr_t)((struct o_10115d50_10 *)edi);
    *out_eax = eax;
    *out_ecx = t104;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        t105 = (XI_AT(-44) ntTcpDLLStatus_step_debug_print_md5((struct o_10116de0_0 *)((struct o_10115d50_10 *)edi), (struct o_10116de0_1 *)t104, 0u, (*out_ebx), &pnx_callee_ebx));
    }
    t106 = (*out_ecx);
    t107 = (*out_edx);
    if (t105 != 0u)
    {
        eax = t105;
        edx = t107;
        goto L_10115fa7;
    }
    eax = t105;
    ecx = t106;
E_10115f72:;
    ((struct o_10115d50_v533 *)edi)->f_13c = 0x67u;
    goto L_10115f7c;
L_10115fa7:;
E_10115fa7:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    ((struct o_10115d50_v534 *)esi)->f_4f1a8 = 0u;
    t110 = l_20.f_0;
    t111 = l_1c.f_0;
    arg2->f_0 = 0u;
    *out_ebx = t110;
    *out_esi = l_18.f_0;
    *out_edi = t111;
    *out_ebp = l_14.f_0;
    return 1u;
L_10115fce:;
E_10115fce:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = ebx;
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t56 = ((XI_AT(-44) perror_fragment_wrapper_f(ebx, (uintptr_t)(&l_10), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    if (((int32_t)t56) < 0)
    {
        goto L_101161cc;
    }
    ecx = t57;
    edx = t58;
E_10115fe4:;
    t59 = l_10.f_0;
    l_24 = t59;
    arg_0x4 = t59;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = t59;
        t60 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)t59, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if (t60 == 3u)
    {
        ecx = t61;
        edx = t62;
        goto L_10116030;
    }
    eax = t60;
    edx = t62;
L_10115ffa:;
E_10115ffa:;
    t87 = arg_0x4;
    l_24 = t87;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = eax;
        t88 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)t87, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t89 = (*out_edx);
    if (t88 != 4u)
    {
        eax = t88;
        edx = t89;
        goto L_10115eeb;
    }
E_10116010:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
    t90 = ((struct o_10115d50_v919 *)arg_0x4)->a_20[0].f_0_4;
    t91 = arg_0x4;
    ((struct o_10115d50_v533 *)edi)->f_13c = t90;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    goto L_1011617d;
L_10116030:;
E_10116030:;
    t63 = arg_0x4;
    l_24 = t63;
    eax = t63;
    loc_24 = t63;
L_10116035:;
E_10116035:;
    l_28.f_0 = (uintptr_t)((struct o_10115d50_10 *)edi);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        t64 = (XI_AT(-44) ntTcpDLLStatus_step_debug_print_md5((struct o_10116de0_0 *)((struct o_10115d50_10 *)edi), (struct o_10116de0_1 *)((struct o_10115d50_v553 *)loc_24), 0u, (*out_ebx), &pnx_callee_ebx));
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if (t64 == 0u)
    {
        eax = t64;
        edx = t66;
        goto L_10115ece;
    }
    ecx = t65;
    edx = t66;
E_10116046:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
L_10116054:;
E_10116054:;
    t67 = l_20.f_0;
    ((struct o_10115d50_v534 *)esi)->f_4f1a8 = 0u;
    t68 = l_1c.f_0;
    arg2->f_0 = 0u;
    *out_ebx = t67;
    *out_esi = l_18.f_0;
    *out_edi = t68;
    *out_ebp = l_14.f_0;
    return 1u;
L_1011606d:;
E_1011606d:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_10);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t35 = ((XI_AT(-44) perror_fragment_wrapper_f(ebx, (uintptr_t)(&l_10), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (((int32_t)t35) < 0)
    {
        goto L_101160aa;
    }
    ecx = t36;
    edx = t37;
E_1011607f:;
    t38 = l_10.f_0;
    l_24 = t38;
    arg_0x4 = t38;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = t38;
        t39 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)t38, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    ecx = t40;
    edx = t41;
    zf = t39 == 0x23u;
L_10116123:;
E_10116123:;
    t42 = arg_0x4;
    l_24 = t42;
    if (zf)
    {
        eax = t42;
        loc_24 = t42;
        goto L_10116035;
    }
    eax = t42;
    loc_24 = t42;
E_1011612e:;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = eax;
        t43 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)((struct o_10115d50_v1035 *)loc_24), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t44 = (*out_edx);
    if (t43 != 4u)
    {
        eax = t43;
        edx = t44;
        goto L_10115eeb;
    }
E_1011613f:;
    t45 = ((struct o_10115d50_v1049 *)edi)->f_138;
    l_24 = t45;
    l_28.f_0 = (uintptr_t)((struct o_10115d50_v1049 *)edi);
    t46 = ((struct o_10115d50_v1026 *)arg_0x4)->a_20[0].f_0_4;
    t47 = arg_0x4;
    ((struct o_10115d50_v1049 *)edi)->f_13c = t46;
    *out_ebx = (uintptr_t)((struct o_10115d50_9 *)ebx);
    *out_eax = t45;
    *out_edx = t46;
    t48 = (XI_AT(-44) debug_print_md5((struct o_10116d30_0 *)((struct o_10115d50_v1049 *)edi), t45, (*out_ebp), (*out_edx), (*out_esi), out_ecx));
    t49 = (*out_edx);
    ((struct o_10115d50_v1049 *)edi)->f_138 = t48;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    goto L_1011617d;
L_10116098:;
E_10116098:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_10);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t28 = ((XI_AT(-44) perror_fragment_wrapper_f(ebx, (uintptr_t)(&l_10), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (((int32_t)t28) >= 0)
    {
        ecx = t29;
        edx = t30;
        goto L_1011610f;
    }
L_101160aa:;
E_101160aa:;
    arg2->f_0 = 1u;
    if (((struct o_10115d50_v531 *)esi)->f_2f0f8 != 6u)
    {
        goto L_10116281;
    }
E_101160c3:;
    if (((struct o_10115d50_v1098 *)esi)->f_2f0fc == 0u)
    {
        goto L_101160ec;
    }
    eax = ((struct o_10115d50_v1098 *)esi)->f_2f0fc;
E_101160cd:;
    ((struct o_10115d50_v533 *)edi)->f_13c = eax;
    t50 = l_20.f_0;
    ((struct o_10115d50_v534 *)esi)->f_4f1a8 = 0u;
    t51 = l_18.f_0;
    t52 = l_1c.f_0;
    arg2->f_0 = 0xffffffffu;
    *out_ebx = t50;
    *out_esi = t51;
    *out_edi = t52;
    *out_ebp = l_14.f_0;
    return 1u;
L_101160ec:;
E_101160ec:;
    ((struct o_10115d50_v533 *)edi)->f_13c = 0x65u;
    t53 = l_20.f_0;
    ((struct o_10115d50_v534 *)esi)->f_4f1a8 = 0u;
    t54 = l_18.f_0;
    t55 = l_1c.f_0;
    arg2->f_0 = 0xffffffffu;
    *out_ebx = t53;
    *out_esi = t54;
    *out_edi = t55;
    *out_ebp = l_14.f_0;
    return 1u;
L_1011610f:;
E_1011610f:;
    t31 = l_10.f_0;
    l_24 = t31;
    arg_0x4 = t31;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = t31;
        t32 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)t31, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    ecx = t33;
    edx = t34;
    zf = t32 == 3u;
    goto L_10116123;
L_10116172:;
E_10116172:;
    if (((struct o_10115d50_v531 *)esi)->f_2f0f8 != 6u)
    {
        eax = ((struct o_10115d50_v531 *)esi)->f_2f0f8;
        goto L_1011619a;
    }
    goto L_1011617d;
L_1011619a:;
E_1011619a:;
    if (eax == 4u)
    {
        goto L_10116275;
    }
E_101161a3:;
    t137 = l_20.f_0;
    t138 = l_18.f_0;
    t139 = l_1c.f_0;
    arg2->f_0 = 1u;
    *out_ebx = t137;
    *out_esi = t138;
    *out_edi = t139;
    *out_ebp = l_14.f_0;
    return 1u;
L_101161ba:;
E_101161ba:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_10);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-44) perror_fragment_wrapper_f(ebx, (uintptr_t)(&l_10), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (((int32_t)t21) >= 0)
    {
        ecx = t22;
        edx = t23;
        goto L_10116208;
    }
L_101161cc:;
E_101161cc:;
    arg2->f_0 = 1u;
    if (((struct o_10115d50_v531 *)esi)->f_2f0f8 != 6u)
    {
        goto L_10116281;
    }
E_101161e5:;
    ((struct o_10115d50_v533 *)edi)->f_13c = 0x65u;
    t132 = l_20.f_0;
    ((struct o_10115d50_v534 *)esi)->f_4f1a8 = 0u;
    t133 = l_1c.f_0;
    arg2->f_0 = 0xffffffffu;
    *out_ebx = t132;
    *out_esi = l_18.f_0;
    *out_edi = t133;
    *out_ebp = l_14.f_0;
    return 1u;
L_10116208:;
E_10116208:;
    t24 = l_10.f_0;
    l_24 = t24;
    arg_0x4 = t24;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = t24;
        t25 = ((XI_AT(-40) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)t24, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    zf = t25 == 0xbu;
    goto L_10115ded;
L_1011623b:;
E_1011623b:;
    t125 = arg_0x4;
    l_24 = t125;
    l_28.f_0 = (uintptr_t)((struct o_10115d50_10 *)edi);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t125;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        t126 = (XI_AT(-44) ntTcpDLLStatus_step_debug_print_md5((struct o_10116de0_0 *)((struct o_10115d50_10 *)edi), (struct o_10116de0_1 *)t125, 0u, (*out_ebx), &pnx_callee_ebx));
    }
    t127 = (*out_ecx);
    t128 = (*out_edx);
    if (t126 != 0u)
    {
        eax = t126;
        ecx = t127;
        goto L_10116267;
    }
    ecx = t127;
    edx = t128;
E_1011624d:;
    ((struct o_10115d50_v533 *)edi)->f_13c = 0x67u;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    goto L_101162a3;
L_10116267:;
E_10116267:;
    l_24 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)((struct o_10115d50_9 *)ebx);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        ((XI_AT(-44) ntTcpDLLStatus_step_nt_queue_push((struct o_1026dbcc_0 *)((struct o_10115d50_9 *)ebx), (struct o_100af7e0_2 *)(&l_10), (*out_ebp), (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
L_10116275:;
E_10116275:;
    ((struct o_10115d50_v534 *)esi)->f_4f1a8 = 0u;
    arg2->f_0 = 0u;
L_10116281:;
E_10116281:;
    *out_ebx = l_20.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return 1u;
L_1011628e:;
E_1011628e:;
    if (((struct o_10115d50_v531 *)esi)->f_2f0f8 != 6u)
    {
        eax = ((struct o_10115d50_v531 *)esi)->f_2f0f8;
        goto L_101162c0;
    }
E_10116299:;
    ((struct o_10115d50_v533 *)edi)->f_13c = 0x65u;
    goto L_101162a3;
L_101162c0:;
E_101162c0:;
    if (eax != 0)
    {
        goto L_101162dd;
    }
E_101162c4:;
    t16 = l_20.f_0;
    ((struct o_10115d50_v534 *)esi)->f_4f1a8 = 0u;
    t17 = l_1c.f_0;
    arg2->f_0 = 0u;
    *out_ebx = t16;
    *out_esi = l_18.f_0;
    *out_edi = t17;
    *out_ebp = l_14.f_0;
    return 1u;
L_101162dd:;
E_101162dd:;
    t18 = l_20.f_0;
    t19 = l_18.f_0;
    t20 = l_1c.f_0;
    arg2->f_0 = 1u;
    *out_ebx = t18;
    *out_esi = t19;
    *out_edi = t20;
    *out_ebp = l_14.f_0;
    return 1u;
L_101162f4:;
E_101162f4:;
    l_24 = (uint32_t)((uint32_t)esi + 0x3f12cu);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)esi + 0x3f12cu;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        t4 = ((XI_AT(-40) nt_thread_close(((void *)(*out_ecx)), (uint32_t)esi + 0x3f12cu, (*out_ebp), (uint32_t)(*out_edx), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        goto L_10116335;
    }
    ecx = t5;
    edx = t6;
E_10116307:;
    t7 = ((struct o_10115d50_v1265 *)esi)->f_4f1ac;
    ((struct o_10115d50_v1265 *)esi)->f_4f1a8 = 0u;
    l_24 = t7;
    *out_eax = t7;
    t8 = (uint32_t)(XI_AT(-40) operator_delete(t7, &pnx_callee_eax, out_ecx));
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    l_28.f_0 = (uintptr_t)((struct o_10115d50_v1265 *)esi);
    (XI_AT(-44) operator_delete((uintptr_t)((struct o_10115d50_v1265 *)esi), &pnx_callee_eax, out_ecx));
    t11 = l_20.f_0;
    t12 = l_1c.f_0;
    arg2->f_0 = 0u;
    *out_ebx = t11;
    *out_esi = l_18.f_0;
    *out_edi = t12;
    *out_ebp = l_14.f_0;
    return 1u;
L_10116335:;
E_10116335:;
    t13 = l_20.f_0;
    t14 = l_18.f_0;
    t15 = l_1c.f_0;
    arg2->f_0 = 1u;
    *out_ebx = t13;
    *out_esi = t14;
    *out_edi = t15;
    *out_ebp = l_14.f_0;
    return 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) ntTcpDLLStatus(((a0) == 0x10115d6cu ? 1u : (a0) == 0x10115d7eu ? 2u : (a0) == 0x10115d9eu ? 3u : (a0) == 0x10115da5u ? 4u : (a0) == 0x10115db4u ? 5u : (a0) == 0x10115dc3u ? 6u : (a0) == 0x10115dd9u ? 7u : (a0) == 0x10115dedu ? 8u : (a0) == 0x10115df3u ? 9u : (a0) == 0x10115e09u ? 10u : (a0) == 0x10115e29u ? 11u : (a0) == 0x10115e3fu ? 12u : (a0) == 0x10115e53u ? 13u : (a0) == 0x10115e59u ? 14u : (a0) == 0x10115e6bu ? 15u : (a0) == 0x10115e7du ? 16u : (a0) == 0x10115e8cu ? 17u : (a0) == 0x10115ea2u ? 18u : (a0) == 0x10115ebcu ? 19u : (a0) == 0x10115eceu ? 20u : (a0) == 0x10115eebu ? 21u : (a0) == 0x10115f08u ? 22u : (a0) == 0x10115f14u ? 23u : (a0) == 0x10115f31u ? 24u : (a0) == 0x10115f47u ? 25u : (a0) == 0x10115f60u ? 26u : (a0) == 0x10115f72u ? 27u : (a0) == 0x10115f7cu ? 28u : (a0) == 0x10115fa7u ? 29u : (a0) == 0x10115fceu ? 30u : (a0) == 0x10115fe4u ? 31u : (a0) == 0x10115ffau ? 32u : (a0) == 0x10116010u ? 33u : (a0) == 0x10116030u ? 34u : (a0) == 0x10116035u ? 35u : (a0) == 0x10116046u ? 36u : (a0) == 0x10116054u ? 37u : (a0) == 0x1011606du ? 38u : (a0) == 0x1011607fu ? 39u : (a0) == 0x10116098u ? 40u : (a0) == 0x101160aau ? 41u : (a0) == 0x101160c3u ? 42u : (a0) == 0x101160cdu ? 43u : (a0) == 0x101160ecu ? 44u : (a0) == 0x1011610fu ? 45u : (a0) == 0x10116123u ? 46u : (a0) == 0x1011612eu ? 47u : (a0) == 0x1011613fu ? 48u : (a0) == 0x10116172u ? 49u : (a0) == 0x1011617du ? 50u : (a0) == 0x1011619au ? 51u : (a0) == 0x101161a3u ? 52u : (a0) == 0x101161bau ? 53u : (a0) == 0x101161ccu ? 54u : (a0) == 0x101161e5u ? 55u : (a0) == 0x10116208u ? 56u : (a0) == 0x10116221u ? 57u : (a0) == 0x1011623bu ? 58u : (a0) == 0x1011624du ? 59u : (a0) == 0x10116267u ? 60u : (a0) == 0x10116275u ? 61u : (a0) == 0x10116281u ? 62u : (a0) == 0x1011628eu ? 63u : (a0) == 0x10116299u ? 64u : (a0) == 0x101162a3u ? 65u : (a0) == 0x101162c0u ? 66u : (a0) == 0x101162c4u ? 67u : (a0) == 0x101162ddu ? 68u : (a0) == 0x101162f4u ? 69u : (a0) == 0x10116307u ? 70u : (a0) == 0x10116335u ? 71u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10115d50_9 *)(uintptr_t)(a9), (struct o_10115d50_10 *)(uintptr_t)(a10), (struct o_10115d50_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
