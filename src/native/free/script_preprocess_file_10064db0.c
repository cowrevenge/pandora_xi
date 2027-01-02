/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064db0 */
#define XI_TYPED
#include "script_preprocess_file_10064db0.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_1006b650_1006b650.h"
#include "fn_1006b6b0_1006b6b0.h"
#include "fn_103128b2_103128b2.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "gcPMsgDbg_ScanMessageCB_shared_step_1006b7a0.h"
#include "gcPMsgDbg_do_fgets_1006b850.h"
#include "script_define_set_int_100643b0.h"
#include "script_error_undefined_label_10064190.h"
#include "script_file_close_and_free_1006b820.h"
#include "script_file_open_push_1006b7c0.h"
#include "script_line_buffer_clear_1006b4e0.h"
#include "script_line_buffer_set_1006b520.h"
#include "script_parse_number_token_100642b0.h"
#include "script_preprocess_file_noop_helper_1006b4f0.h"
#include "script_preprocess_file_shared_step_1006baf0.h"

/* not converted yet: gcPMsgDbg_ScanMessageCB_shared_step_a */
#ifdef XI_JUDGE32
#include "gcPMsgDbg_ScanMessageCB_shared_step_a_10067e70.h"
#ifdef XI_STACK
#define gcPMsgDbg_ScanMessageCB_shared_step_a(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(gcPMsgDbg_ScanMessageCB_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define gcPMsgDbg_ScanMessageCB_shared_step_a(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(gcPMsgDbg_ScanMessageCB_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t gcPMsgDbg_ScanMessageCB_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define gcPMsgDbg_ScanMessageCB_shared_step_a(sp, ...) (gcPMsgDbg_ScanMessageCB_shared_step_a)(__VA_ARGS__)
#endif
/* not converted yet: fn_10313cef */
#ifdef XI_JUDGE32
#include "fn_10313cef_10313cef.h"
#ifdef XI_STACK
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t fn_10313cef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10313cef(sp, ...) (fn_10313cef)(__VA_ARGS__)
#endif
uintptr_t script_preprocess_file(uint32_t pnx_entry, uintptr_t self, struct o_100642b0_2 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10064cb0_v47 *machine_edi, struct o_10064cb0_v47 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_738 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1848)))
#define l_734 (*(uintptr_t *)(uintptr_t)(xi_my + (-1844)))
#define l_730 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1840)))
#define l_72c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1836)))
#define l_728 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1832)))
#define l_724 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1828)))
#define l_720 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1824)))
#define l_71c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1820)))
#define l_718 (*(uint32_t *)(uintptr_t)(xi_my + (-1816)))
#define l_714 (*(uintptr_t *)(uintptr_t)(xi_my + (-1812)))
#define l_710 (*(struct o_100647c0_v15 *)(uintptr_t)(xi_my + (-1808)))
#define l_704 (*(struct o_100642b0_3 *)(uintptr_t)(xi_my + (-1796)))
#define l_604 (*(struct o_10064910_14 *)(uintptr_t)(xi_my + (-1540)))
#else
    struct o_10005a40_v6146 l_738;
    uintptr_t l_734;
    struct o_10005a40_v6146 l_730;
    struct o_10005a40_v6732 l_72c;
    struct o_10005a40_v6732 l_728;
    struct o_10005a40_v6732 l_724;
    struct o_10005a40_v6732 l_720;
    struct o_10005a40_v6146 l_71c;
    uint32_t l_718;
    uintptr_t l_714;
    struct o_100647c0_v15 l_710;
    struct o_100642b0_3 l_704;
    struct o_10064910_14 l_604;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_718;
    uintptr_t loc_71c;
    uintptr_t loc_730;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uint32_t t103;
    uintptr_t t104;
    struct o_100642b0_2 *t105;
    uintptr_t t106;
    uint32_t t107;
    struct o_100642b0_2 *t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    struct o_100642b0_3 *t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t116;
    uintptr_t t117;
    struct o_100642b0_2 *t118;
    uintptr_t t119;
    uintptr_t t12;
    struct o_10064cb0_v47 *t120;
    struct o_100642b0_2 *t121;
    uintptr_t t122;
    struct o_10064cb0_v47 *t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uint32_t t127;
    uint32_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uint32_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uint32_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100642b0_2 *t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_100642b0_3 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_100642b0_3 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    struct o_100642b0_3 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_100642b0_2 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_100642b0_2 *t41;
    struct o_100642b0_2 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    struct o_10064cb0_v47 *t53;
    uintptr_t t54;
    struct o_10064cb0_v47 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_100642b0_2 *t59;
    uint32_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    struct o_100642b0_3 *t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    struct o_100642b0_3 *t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    struct o_100642b0_2 *t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    struct o_10064cb0_v47 *t89;
    uintptr_t t9;
    uintptr_t t90;
    struct o_10064cb0_v47 *t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    struct o_100642b0_2 *t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uint32_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_728.f_0;
            in_ebp = l_724.f_0;
            self = l_714;
            *out_ebp = l_724.f_0;
            *out_esi = l_728.f_0;
            goto E_10064dc7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064ddf;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064de3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064dee;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064dfa;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064e09;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064e1d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064e28;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064e30;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064e41;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064e4b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_71c = l_71c.f_0;
            loc_718 = l_718;
            goto E_10064e55;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064e62;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064e6b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064e78;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064e82;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064e8f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064e99;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064ea3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064ea8;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064eae;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064eb6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064eb8;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064ebb;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064ec1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064ecc;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064ed0;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064eda;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064ee9;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064ef2;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064f01;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064f06;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064f0c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064f0f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064f1f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064f28;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064f35;
        case 38:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064f48;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064f52;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064f5f;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_71c = l_71c.f_0;
            loc_718 = l_718;
            goto E_10064f6b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_71c = l_71c.f_0;
            loc_718 = l_718;
            goto E_10064f76;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_71c = l_71c.f_0;
            loc_718 = l_718;
            goto E_10064f7d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064f8e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064f93;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064fa0;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064faa;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064fb8;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064fbe;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064fc5;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064fcc;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064fd3;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10064fd5;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064fe5;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064fe9;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064ff6;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064ffb;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006500b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065011;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065026;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006502e;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065032;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065038;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006504a;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065052;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006506b;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_71c = l_71c.f_0;
            loc_718 = l_718;
            goto E_1006506d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006507c;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065081;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006508e;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065094;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100650a2;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100650a8;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100650aa;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_71c = l_71c.f_0;
            loc_718 = l_718;
            goto E_100650b2;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_71c = l_71c.f_0;
            loc_718 = l_718;
            goto E_100650bb;
        case 77:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_100650c0;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100650ca;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100650d8;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_100650df;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_100650e6;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100650ed;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_100650f1;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_100650f3;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065105;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065116;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006511e;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006512e;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065140;
        case 90:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065152;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006515b;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006516b;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065170;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006517d;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065182;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006518f;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065195;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_100651a6;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100651af;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100651bc;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100651c6;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100651c8;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100651d5;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100651df;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100651ed;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100651f1;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065200;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065203;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            loc_71c = l_71c.f_0;
            loc_718 = l_718;
            goto E_1006520c;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_10065217;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_730 = l_730.f_0;
            goto E_1006521f;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006522b;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10065234;
        default:
            break;
    }
E_10064db0:;
    l_720.f_0 = in_ebx;
    l_724.f_0 = in_ebp;
    l_728.f_0 = in_esi;
    l_714 = self;
    l_72c.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (gcPMsgDbg_ScanMessageCB_shared_step((struct o_10025330_1 *)(&l_710)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10064dc7:;
    l_730.f_0 = 0x1000u;
    l_734 = 1u;
    l_738.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-1852) script_file_open_push((struct o_1006b7c0_0 *)(&l_710), (uintptr_t)arg1, 1u, 0x1000u, edx, out_eax, out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10064ddf:;
    if (eax != 0)
    {
        goto L_10064e09;
    }
E_10064de3:;
    l_730.f_0 = (uintptr_t)arg1;
    l_734 = (uintptr_t)(&g_10353ad8);
    *out_eax = eax;
    t6 = ((uint32_t)fn_10313cef(-1848, ecx, (uintptr_t)(&g_10353ad8), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, (uintptr_t)(&g_10353ad8)));
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
E_10064dee:;
    *out_eax = eax;
    t8 = ((XI_AT(-1840) script_file_close_and_free((struct o_10005a40_v6615 *)(&l_710), out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    eax = t8;
E_10064dfa:;
    *out_ebx = l_720.f_0;
    *out_esi = l_728.f_0;
    *out_edi = l_72c.f_0;
    *out_ebp = l_724.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10064e09:;
E_10064e09:;
    l_718 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (gcPMsgDbg_ScanMessageCB_return_constant_helper((uintptr_t)(&l_604), out_eax), (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10064e1d:;
    l_730.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t11 = ((XI_AT(-1844) gcPMsgDbg_do_fgets((struct o_1006b850_0 *)(&l_710), 0, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_10064e28:;
    if (eax == 0)
    {
        edi = in_edi;
        goto L_1006521f;
    }
    edi = in_edi;
L_10064e30:;
E_10064e30:;
    t13 = *(&l_710.f_4);
    l_730.f_0 = t13;
    *out_eax = t13;
    t14 = gcPMsgDbg_ScanMessageCB_shared_step_a(-1844, (uintptr_t)(&l_604), t13, in_df, ebp, ebx, edi, edx, esi);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10064e41:;
    if (eax == 0)
    {
        loc_718 = l_718;
        loc_71c = l_71c.f_0;
        goto L_1006520c;
    }
    ebx = eax;
E_10064e4b:;
    if (((int32_t)ebx) <= 0)
    {
        loc_718 = l_718;
        loc_71c = l_71c.f_0;
        goto L_1006520c;
    }
    ebp = 0u;
    loc_718 = l_718;
    loc_71c = l_71c.f_0;
L_10064e55:;
E_10064e55:;
    l_730.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), ((struct o_100642b0_2 *)(*out_eax)));
    t17 = (*out_edx);
    eax = (uintptr_t)t16;
    edx = t17;
E_10064e62:;
    t18 = ((struct o_100642b0_v189 *)eax)->f_0_1;
    if (((uint8_t)t18) != 0x2fu)
    {
        goto L_10064f28;
    }
E_10064e6b:;
    l_730.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t19 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), ((struct o_100642b0_3 *)(*out_eax)));
    t20 = (*out_edx);
    eax = (uintptr_t)t19;
    edx = t20;
E_10064e78:;
    t21 = ((struct o_10064910_v794 *)eax)->f_1_1;
    if (((uint8_t)t21) == 0x2fu)
    {
        loc_718 = l_718;
        loc_71c = l_71c.f_0;
        goto L_1006520c;
    }
E_10064e82:;
    l_730.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), ((struct o_100642b0_3 *)(*out_eax)));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = (uintptr_t)t22;
    ecx = t23;
    edx = t24;
E_10064e8f:;
    t25 = ((struct o_10064910_v794 *)eax)->f_1_1;
    if (((uint8_t)t25) != 0x2au)
    {
        goto L_10064f28;
    }
E_10064e99:;
    if (((struct o_10064440_0 *)(*(&l_710.f_4)))->f_0_1 == 0u)
    {
        eax = *(&l_710.f_4);
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10064440_0 *)(*(&l_710.f_4)))->f_0_1;
        goto L_10064ebb;
    }
    eax = *(&l_710.f_4);
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10064440_0 *)(*(&l_710.f_4)))->f_0_1;
L_10064ea3:;
E_10064ea3:;
    if (((uint8_t)ecx) != 0x2fu)
    {
        goto L_10064eae;
    }
E_10064ea8:;
    t26 = ((struct o_10064910_v794 *)eax)->f_1_1;
    if (((uint8_t)t26) == 0x2au)
    {
        goto L_10064eb8;
    }
L_10064eae:;
E_10064eae:;
    if (((struct o_10064910_v824 *)eax)[1].f_0 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10064910_v824 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10064910_v824 *)eax) + (1)));
        goto L_10064ea3;
    }
    eax = (uintptr_t)((((struct o_10064910_v824 *)eax) + (1)));
E_10064eb6:;
L_10064ec1:;
E_10064ec1:;
    l_730.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t27 = ((XI_AT(-1844) gcPMsgDbg_do_fgets((struct o_1006b850_0 *)(&l_710), 0, out_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_100642b0_3 *)(*out_eax)));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = (uintptr_t)t27;
    ecx = t28;
    edx = t29;
E_10064ecc:;
    if (eax != 0)
    {
        goto L_10064ebb;
    }
E_10064ed0:;
    l_730.f_0 = (uintptr_t)(&g_10353b54);
    *out_ebx = ebx;
    *out_eax = eax;
    t30 = ((uint32_t)fn_10313cef(-1844, ecx, (uintptr_t)(&g_10353b54), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, (uintptr_t)(&g_10353b54)));
    t31 = (uint32_t)(*out_edx);
    eax = t30;
    edx = t31;
E_10064eda:;
    *out_eax = eax;
    *out_edx = edx;
    t32 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10064ee9:;
    *out_edi = edi;
    *out_eax = eax;
    t34 = ((XI_AT(-1840) script_file_close_and_free((struct o_10005a40_v6615 *)(&l_710), out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    eax = t34;
E_10064ef2:;
    *out_ebx = l_720.f_0;
    *out_esi = l_728.f_0;
    *out_edi = l_72c.f_0;
    *out_ebp = l_724.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10064eb8:;
E_10064eb8:;
    eax = (uint32_t)eax + 2u;
L_10064ebb:;
E_10064ebb:;
    if (((struct o_100642b0_v189 *)eax)->f_0_1 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100642b0_v189 *)eax)->f_0_1;
        goto L_10064f01;
    }
    goto L_10064ec1;
L_10064f01:;
E_10064f01:;
    if (((uint8_t)ecx) != 0x2au)
    {
        goto L_10064f0c;
    }
E_10064f06:;
    t35 = ((struct o_10064910_v794 *)eax)->f_1_1;
    if (((uint8_t)t35) == 0x2fu)
    {
        goto L_10064f0f;
    }
L_10064f0c:;
E_10064f0c:;
    eax = (uint32_t)eax + 1u;
    goto L_10064ebb;
L_10064f0f:;
E_10064f0f:;
    l_730.f_0 = (uint32_t)((uint32_t)eax + 2u);
    *out_eax = (uint32_t)eax + 2u;
    t36 = gcPMsgDbg_ScanMessageCB_shared_step_a(-1844, (uintptr_t)(&l_604), (uint32_t)eax + 2u, in_df, ebp, ebx, edi, edx, esi);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_10064f1f:;
    ebx = eax;
    ebp = 0u;
    loc_718 = l_718;
    loc_71c = l_71c.f_0;
L_100650b2:;
E_100650b2:;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)ebx))
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_10064e55;
    }
E_100650bb:;
L_1006520c:;
E_1006520c:;
    l_730.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t132 = ((XI_AT(-1844) gcPMsgDbg_do_fgets((struct o_1006b850_0 *)(&l_710), 0, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t133 = (*out_edx);
    eax = t132;
    edx = t133;
E_10065217:;
    if (eax != 0)
    {
        goto L_10064e30;
    }
L_1006521f:;
E_1006521f:;
    *out_eax = eax;
    *out_edx = edx;
    t134 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
E_1006522b:;
    *out_edi = edi;
    *out_eax = eax;
    t136 = ((XI_AT(-1840) script_file_close_and_free((struct o_10005a40_v6615 *)(&l_710), out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    eax = t136;
E_10065234:;
    *out_ebx = l_720.f_0;
    *out_esi = l_728.f_0;
    *out_edi = l_72c.f_0;
    *out_ebp = l_724.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10064f28:;
E_10064f28:;
    l_730.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t38 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), ((struct o_100642b0_2 *)(*out_eax)));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = (uintptr_t)t38;
    ecx = t39;
    edx = t40;
E_10064f35:;
    l_730.f_0 = ebp;
    if (((struct o_100642b0_v189 *)eax)->f_0_1 == 0x23u)
    {
        loc_730 = ebp;
        goto L_100650c0;
    }
    loc_730 = ebp;
E_10064f48:;
    *out_eax = eax;
    t41 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), loc_730, out_eax), ((struct o_100642b0_2 *)(*out_eax)));
    eax = (uintptr_t)t41;
E_10064f52:;
    esi = (uintptr_t)((struct o_100642b0_2 *)eax);
    edi = (uintptr_t)(&g_10353b4c);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = ((struct o_100642b0_v189 *)esi)->f_0_1;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        loc_718 = l_718;
        loc_71c = l_71c.f_0;
    }
    else
    {
    E_10064f5f:;
        l_718 = 1u;
        l_71c.f_0 = 0u;
        loc_718 = 1u;
        loc_71c = 0u;
    }
E_10064f6b:;
    if (loc_718 == 1u)
    {
        eax = loc_718 - 1u;
    E_1006506d:;
        l_730.f_0 = ebp;
        *out_eax = eax;
        *out_edx = 0u;
        t79 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), ((struct o_100642b0_2 *)(*out_eax)));
        t80 = (*out_edx);
        eax = (uintptr_t)t79;
        edx = t80;
    E_1006507c:;
        t81 = ((struct o_100642b0_v189 *)eax)->f_0_1;
        if (((uint8_t)t81) == 0u)
        {
            loc_718 = l_718;
            loc_71c = l_71c.f_0;
            goto L_100650b2;
        }
        esi = 0u;
    L_10065081:;
    E_10065081:;
        l_730.f_0 = ebp;
        *out_eax = eax;
        *out_edx = edx;
        t82 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), (*out_eax));
        t83 = (*out_edx);
        eax = t82;
        edx = t83;
    E_1006508e:;
        t84 = *(uint8_t *)(eax + esi);
        if (((uint8_t)t84) == 0x7bu)
        {
            goto L_100650aa;
        }
    E_10065094:;
        l_730.f_0 = ebp;
        *out_eax = eax;
        *out_edx = edx;
        t85 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), (*out_eax));
        t86 = (*out_edx);
        eax = t85;
        edx = t86;
        esi = (uint32_t)esi + 1u;
    E_100650a2:;
        t87 = *(uint8_t *)(eax + esi);
        if (((uint8_t)t87) != 0u)
        {
            goto L_10065081;
        }
    E_100650a8:;
        loc_718 = l_718;
        loc_71c = l_71c.f_0;
    }
    else
    {
        eax = loc_718 - 1u;
    E_10064f76:;
        if (eax != 1u)
        {
            eax = (uint32_t)eax - 1u;
            edx = 0u;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_10064f7d:;
            l_730.f_0 = ebp;
            *out_eax = eax;
            *out_edx = 0u;
            t42 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), ((struct o_100642b0_2 *)(*out_eax)));
            t43 = (*out_ecx);
            t44 = (*out_edx);
            eax = (uintptr_t)t42;
            ecx = t43;
            edx = t44;
        E_10064f8e:;
            t45 = ((struct o_100642b0_v189 *)eax)->f_0_1;
            if (((uint8_t)t45) == 0u)
            {
                goto L_10064fbe;
            }
            esi = 0u;
        L_10064f93:;
        E_10064f93:;
            l_730.f_0 = ebp;
            *out_eax = eax;
            *out_edx = edx;
            t46 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), (*out_eax));
            t47 = (*out_edx);
            eax = t46;
            edx = t47;
        E_10064fa0:;
            t48 = *(uint8_t *)(eax + esi);
            if (((uint8_t)t48) == 0x7du)
            {
                goto L_10065032;
            }
        E_10064faa:;
            l_730.f_0 = ebp;
            *out_eax = eax;
            *out_edx = edx;
            t49 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), (*out_eax));
            t50 = (*out_ecx);
            t51 = (*out_edx);
            eax = t49;
            ecx = t50;
            edx = t51;
            esi = (uint32_t)esi + 1u;
        E_10064fb8:;
            t52 = *(uint8_t *)(eax + esi);
            if (((uint8_t)t52) != 0u)
            {
                goto L_10064f93;
            }
        L_10064fbe:;
        E_10064fbe:;
            l_730.f_0 = 0x1cu;
            *out_eax = eax;
            t53 = ((struct o_10064cb0_v47 *)(XI_AT(-1844) Allocator_Generic(XI_ROOM(0x1cu), out_eax, out_ecx, out_edx)));
            t54 = (*out_edx);
            eax = (uintptr_t)t53;
            edx = t54;
        E_10064fc5:;
            if (eax == 0)
            {
                edi = 0u;
            }
            else
            {
            E_10064fcc:;
                *out_eax = (uintptr_t)((struct o_10064cb0_v47 *)eax);
                *out_edx = edx;
                t55 = ((struct o_10064cb0_v47 *)script_error_undefined_label((struct o_10064190_0 *)((struct o_10064cb0_v47 *)eax), (uintptr_t)((struct o_10064cb0_v47 *)eax), (uintptr_t)((struct o_10064cb0_v47 *)eax), esi, esi, &pnx_callee_esi));
                t56 = (*out_edx);
                eax = (uintptr_t)t55;
                edx = t56;
            E_10064fd3:;
                edi = (uintptr_t)((struct o_10064cb0_v47 *)eax);
            }
        E_10064fd5:;
            l_730.f_0 = (uint32_t)((uint32_t)ebp + 1u);
            *out_eax = eax;
            *out_edx = edx;
            t57 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), (uint32_t)ebp + 1u, out_eax), (*out_eax));
            t58 = (*out_edx);
            eax = t57;
            edx = t58;
            esi = (uint32_t)ebp + 1u;
        E_10064fe5:;
            if (eax == 0)
            {
                goto L_10065038;
            }
        E_10064fe9:;
            l_730.f_0 = esi;
            *out_eax = eax;
            *out_edx = edx;
            t59 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), esi, out_eax), ((struct o_100642b0_2 *)(*out_eax)));
            t60 = (*out_edx);
            eax = (uintptr_t)t59;
            edx = t60;
        E_10064ff6:;
            t61 = ((struct o_100642b0_v189 *)eax)->f_0_1;
            if (((uint8_t)t61) != 0x3du)
            {
                goto L_10065038;
            }
        E_10064ffb:;
            l_730.f_0 = (uint32_t)((uint32_t)ebp + 2u);
            *out_eax = eax;
            *out_edx = edx;
            t62 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), (uint32_t)ebp + 2u, out_eax), (*out_eax));
            t63 = (*out_ecx);
            t64 = (*out_edx);
            eax = t62;
            ecx = t63;
            edx = t64;
            esi = (uint32_t)ebp + 2u;
        E_1006500b:;
            l_730.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            t65 = ((XI_AT(-1844) fn_103128b2(eax, out_ecx)), 0u);
            t66 = (*out_edx);
            eax = t65;
            edx = t66;
        E_10065011:;
            l_71c.f_0 = eax;
            l_730.f_0 = eax;
            l_734 = ebp;
            *out_eax = eax;
            *out_edx = edx;
            t67 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), ((struct o_100642b0_3 *)(*out_eax)));
            t68 = (*out_edx);
            eax = (uintptr_t)t67;
            edx = t68;
        E_10065026:;
            l_734 = eax;
            *out_eax = eax;
            *out_edx = edx;
            t69 = ((XI_AT(-1848) script_define_set_int((struct o_100642b0_1 *)((struct o_10064cb0_v47 *)edi), eax, l_730.f_0, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t70 = (*out_edx);
            eax = t69;
            edx = t70;
        E_1006502e:;
            ebp = esi;
        L_10065052:;
        E_10065052:;
            l_730.f_0 = edi;
            t76 = (uint32_t)l_71c.f_0 + 1u;
            l_71c.f_0 = t76;
            *out_eax = eax;
            *out_edx = edx;
            t77 = (script_preprocess_file_shared_step((struct o_1006baf0_0 *)(l_714 + 0x10cu), (struct o_1006baf0_1 *)edi), 0u);
            t78 = (*out_edx);
            eax = t77;
            edx = t78;
        E_1006506b:;
            loc_718 = l_718;
            loc_71c = l_71c.f_0;
        }
    }
    goto L_100650b2;
L_10065032:;
E_10065032:;
    l_718 = 0u;
    edi = 0u;
    loc_718 = 0u;
    loc_71c = l_71c.f_0;
    goto L_100650b2;
L_10065038:;
E_10065038:;
    t71 = l_71c.f_0;
    l_730.f_0 = t71;
    l_734 = ebp;
    *out_eax = t71;
    *out_edx = edx;
    t72 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), ((struct o_100642b0_3 *)(*out_eax)));
    t73 = (*out_edx);
    eax = (uintptr_t)t72;
    edx = t73;
E_1006504a:;
    l_734 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t74 = ((XI_AT(-1848) script_define_set_int((struct o_100642b0_1 *)((struct o_10064cb0_v47 *)edi), eax, l_730.f_0, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
    goto L_10065052;
L_100650aa:;
E_100650aa:;
    l_718 = 2u;
    loc_718 = 2u;
    loc_71c = l_71c.f_0;
    goto L_100650b2;
L_100650c0:;
E_100650c0:;
    *out_eax = eax;
    t88 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), loc_730, out_eax), (*out_eax));
    eax = t88;
E_100650ca:;
    esi = (uint32_t)eax + 1u;
    edi = (uintptr_t)(&g_10353b78);
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        edx = 0u;
    }
    else
    {
    E_100650d8:;
        l_730.f_0 = 0x1cu;
        *out_eax = eax;
        t89 = ((struct o_10064cb0_v47 *)(XI_AT(-1844) Allocator_Generic(XI_ROOM(0x1cu), out_eax, out_ecx, out_edx)));
        t90 = (*out_edx);
        eax = (uintptr_t)t89;
        edx = t90;
    E_100650df:;
        if (eax == 0)
        {
        E_100650f1:;
            esi = 0u;
        }
        else
        {
        E_100650e6:;
            *out_eax = (uintptr_t)((struct o_10064cb0_v47 *)eax);
            *out_edx = edx;
            t91 = ((struct o_10064cb0_v47 *)script_error_undefined_label((struct o_10064190_0 *)((struct o_10064cb0_v47 *)eax), (uintptr_t)((struct o_10064cb0_v47 *)eax), (uintptr_t)((struct o_10064cb0_v47 *)eax), esi, esi, &pnx_callee_esi));
            t92 = (*out_edx);
            eax = (uintptr_t)t91;
            edx = t92;
        E_100650ed:;
            esi = (uintptr_t)((struct o_10064cb0_v47 *)eax);
        }
    E_100650f3:;
        l_730.f_0 = 0u;
        l_734 = (uint32_t)((uint32_t)ebp + 2u);
        *out_eax = (uint32_t)ebp + 2u;
        *out_edx = edx;
        t93 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), (uint32_t)ebp + 2u, out_eax), (*out_eax));
        t94 = (*out_edx);
        eax = t93;
        edx = t94;
    E_10065105:;
        l_734 = eax;
        l_738.f_0 = (uint32_t)((uint32_t)ebp + 1u);
        *out_eax = eax;
        *out_edx = edx;
        t95 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), (uint32_t)ebp + 1u, out_eax), ((struct o_100642b0_2 *)(*out_eax)));
        t96 = (*out_edx);
        eax = (uintptr_t)t95;
        edx = t96;
    E_10065116:;
        l_738.f_0 = eax;
        *out_eax = eax;
        t97 = ((XI_AT(-1852) script_parse_number_token(0u, (struct o_100642b0_1 *)((struct o_10064cb0_v47 *)esi), eax, l_734, l_730.f_0, af, cf, in_df, ebx, edi, edx, (uintptr_t)((struct o_10064cb0_v47 *)esi), of, pf, sf, zf, (struct o_100642b0_1 *)ebx, edi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
        eax = t97;
    E_1006511e:;
        l_730.f_0 = esi;
        *out_eax = eax;
        *out_edx = l_714;
        t98 = l_714;
        t99 = (script_preprocess_file_shared_step((struct o_1006baf0_0 *)(t98 + 0x10cu), (struct o_1006baf0_1 *)esi), 0u);
        t100 = (*out_edx);
        eax = t99;
        edx = t100;
    }
E_1006512e:;
    l_730.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t101 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), ebp, out_eax), (*out_eax));
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
E_10065140:;
    esi = (uint32_t)eax + 1u;
    edi = (uintptr_t)(&g_10353b44);
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        eax = 0u;
        loc_718 = l_718;
        loc_71c = l_71c.f_0;
    }
    else
    {
    E_10065152:;
        *out_eax = 0u;
        *out_edx = edx;
        t103 = (script_line_buffer_clear((struct o_100642b0_v189 *)(&l_704)), 0u);
        t104 = (*out_edx);
        eax = t103;
        edx = t104;
    E_1006515b:;
        l_730.f_0 = (uint32_t)((uint32_t)ebp + 1u);
        *out_eax = eax;
        *out_edx = edx;
        t105 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), (uint32_t)ebp + 1u, out_eax), ((struct o_100642b0_2 *)(*out_eax)));
        t106 = (*out_edx);
        eax = (uintptr_t)t105;
        edx = t106;
        esi = (uint32_t)ebp + 1u;
    E_1006516b:;
        t107 = ((struct o_100642b0_v189 *)eax)->f_0_1;
        if (((uint8_t)t107) == 0x2fu)
        {
            goto L_100651c8;
        }
    E_10065170:;
        l_730.f_0 = esi;
        *out_eax = eax;
        *out_edx = edx;
        t108 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), esi, out_eax), ((struct o_100642b0_2 *)(*out_eax)));
        t109 = (*out_edx);
        eax = (uintptr_t)t108;
        edx = t109;
    E_1006517d:;
        t110 = ((struct o_100642b0_v189 *)eax)->f_0_1;
        if (((uint8_t)t110) == 0x5cu)
        {
            goto L_100651c8;
        }
    E_10065182:;
        l_730.f_0 = esi;
        *out_eax = eax;
        *out_edx = edx;
        t111 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), esi, out_eax), ((struct o_100642b0_3 *)(*out_eax)));
        t112 = (*out_edx);
        eax = (uintptr_t)t111;
        edx = t112;
    E_1006518f:;
        t113 = ((struct o_10064910_v794 *)eax)->f_1_1;
        if (((uint8_t)t113) == 0x3au)
        {
            goto L_100651c8;
        }
    E_10065195:;
        l_730.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        t114 = (script_line_buffer_set(&l_704, arg1, edx, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
        t115 = (uint32_t)(*out_edx);
        eax = t114;
        edx = t115;
    E_100651a6:;
        *out_eax = eax;
        *out_edx = edx;
        t116 = (fn_1006b650((struct o_1006b650_0 *)(&l_704), out_eax), (*out_eax));
        t117 = (*out_edx);
        eax = t116;
        edx = t117;
    E_100651af:;
        l_730.f_0 = esi;
        *out_eax = eax;
        *out_edx = edx;
        t118 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), esi, out_eax), ((struct o_100642b0_2 *)(*out_eax)));
        t119 = (*out_edx);
        eax = (uintptr_t)t118;
        edx = t119;
    E_100651bc:;
        l_730.f_0 = eax;
        *out_eax = eax;
        t120 = (fn_1006b6b0((struct o_1006b6b0_0 *)(&l_704), eax, out_eax, &pnx_callee_ebx, out_ecx, out_edx), (struct o_10064cb0_v47 *)0);
        eax = (uintptr_t)t120;
    E_100651c6:;
    L_100651df:;
    E_100651df:;
        l_730.f_0 = (uintptr_t)(&l_704);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)((struct o_10064cb0_v47 *)eax);
        *out_edx = (uintptr_t)(&l_704);
        t124 = l_714;
        t125 = (XI_AT(-1844) script_preprocess_file(0u, t124, (struct o_100642b0_2 *)(&l_704), af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, ebx, (struct o_10064cb0_v47 *)edi, (struct o_10064cb0_v47 *)esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t126 = (*out_ecx);
        t127 = (uint32_t)(*out_edx);
        eax = t125;
        ecx = t126;
        edx = t127;
    E_100651ed:;
        if (((uint8_t)eax) == 0u)
        {
        E_100651f1:;
            l_730.f_0 = (uintptr_t)(&l_704);
            l_734 = (uintptr_t)(&g_10353b28);
            *out_ebx = ebx;
            *out_eax = (uintptr_t)(&l_704);
            t128 = ((uint32_t)fn_10313cef(-1848, ecx, (uintptr_t)(&g_10353b28), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, (uintptr_t)(&g_10353b28)));
            t129 = (*out_edx);
            eax = t128;
            edx = t129;
        E_10065200:;
        }
    E_10065203:;
        *out_eax = eax;
        *out_edx = edx;
        t130 = (script_preprocess_file_noop_helper(), 0u);
        t131 = (*out_edx);
        eax = t130;
        edx = t131;
        loc_718 = l_718;
        loc_71c = l_71c.f_0;
    }
    goto L_1006520c;
L_100651c8:;
E_100651c8:;
    l_730.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    t121 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), esi, out_eax), ((struct o_100642b0_2 *)(*out_eax)));
    t122 = (*out_edx);
    eax = (uintptr_t)t121;
    edx = t122;
E_100651d5:;
    l_730.f_0 = eax;
    *out_eax = eax;
    t123 = (script_line_buffer_set(&l_704, (struct o_100642b0_2 *)eax, edx, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_10064cb0_v47 *)(*out_eax)));
    eax = (uintptr_t)t123;
    goto L_100651df;
    return eax;
}

#undef gcPMsgDbg_ScanMessageCB_shared_step_a
#undef fn_10313cef
#undef l_604
#undef l_704
#undef l_710
#undef l_714
#undef l_718
#undef l_71c
#undef l_720
#undef l_724
#undef l_728
#undef l_72c
#undef l_730
#undef l_734
#undef l_738

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_preprocess_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a19) script_preprocess_file(((a0) == 0x10064dc7u ? 1u : (a0) == 0x10064ddfu ? 2u : (a0) == 0x10064de3u ? 3u : (a0) == 0x10064deeu ? 4u : (a0) == 0x10064dfau ? 5u : (a0) == 0x10064e09u ? 6u : (a0) == 0x10064e1du ? 7u : (a0) == 0x10064e28u ? 8u : (a0) == 0x10064e30u ? 9u : (a0) == 0x10064e41u ? 10u : (a0) == 0x10064e4bu ? 11u : (a0) == 0x10064e55u ? 12u : (a0) == 0x10064e62u ? 13u : (a0) == 0x10064e6bu ? 14u : (a0) == 0x10064e78u ? 15u : (a0) == 0x10064e82u ? 16u : (a0) == 0x10064e8fu ? 17u : (a0) == 0x10064e99u ? 18u : (a0) == 0x10064ea3u ? 19u : (a0) == 0x10064ea8u ? 20u : (a0) == 0x10064eaeu ? 21u : (a0) == 0x10064eb6u ? 22u : (a0) == 0x10064eb8u ? 23u : (a0) == 0x10064ebbu ? 24u : (a0) == 0x10064ec1u ? 25u : (a0) == 0x10064eccu ? 26u : (a0) == 0x10064ed0u ? 27u : (a0) == 0x10064edau ? 28u : (a0) == 0x10064ee9u ? 29u : (a0) == 0x10064ef2u ? 30u : (a0) == 0x10064f01u ? 31u : (a0) == 0x10064f06u ? 32u : (a0) == 0x10064f0cu ? 33u : (a0) == 0x10064f0fu ? 34u : (a0) == 0x10064f1fu ? 35u : (a0) == 0x10064f28u ? 36u : (a0) == 0x10064f35u ? 37u : (a0) == 0x10064f48u ? 38u : (a0) == 0x10064f52u ? 39u : (a0) == 0x10064f5fu ? 40u : (a0) == 0x10064f6bu ? 41u : (a0) == 0x10064f76u ? 42u : (a0) == 0x10064f7du ? 43u : (a0) == 0x10064f8eu ? 44u : (a0) == 0x10064f93u ? 45u : (a0) == 0x10064fa0u ? 46u : (a0) == 0x10064faau ? 47u : (a0) == 0x10064fb8u ? 48u : (a0) == 0x10064fbeu ? 49u : (a0) == 0x10064fc5u ? 50u : (a0) == 0x10064fccu ? 51u : (a0) == 0x10064fd3u ? 52u : (a0) == 0x10064fd5u ? 53u : (a0) == 0x10064fe5u ? 54u : (a0) == 0x10064fe9u ? 55u : (a0) == 0x10064ff6u ? 56u : (a0) == 0x10064ffbu ? 57u : (a0) == 0x1006500bu ? 58u : (a0) == 0x10065011u ? 59u : (a0) == 0x10065026u ? 60u : (a0) == 0x1006502eu ? 61u : (a0) == 0x10065032u ? 62u : (a0) == 0x10065038u ? 63u : (a0) == 0x1006504au ? 64u : (a0) == 0x10065052u ? 65u : (a0) == 0x1006506bu ? 66u : (a0) == 0x1006506du ? 67u : (a0) == 0x1006507cu ? 68u : (a0) == 0x10065081u ? 69u : (a0) == 0x1006508eu ? 70u : (a0) == 0x10065094u ? 71u : (a0) == 0x100650a2u ? 72u : (a0) == 0x100650a8u ? 73u : (a0) == 0x100650aau ? 74u : (a0) == 0x100650b2u ? 75u : (a0) == 0x100650bbu ? 76u : (a0) == 0x100650c0u ? 77u : (a0) == 0x100650cau ? 78u : (a0) == 0x100650d8u ? 79u : (a0) == 0x100650dfu ? 80u : (a0) == 0x100650e6u ? 81u : (a0) == 0x100650edu ? 82u : (a0) == 0x100650f1u ? 83u : (a0) == 0x100650f3u ? 84u : (a0) == 0x10065105u ? 85u : (a0) == 0x10065116u ? 86u : (a0) == 0x1006511eu ? 87u : (a0) == 0x1006512eu ? 88u : (a0) == 0x10065140u ? 89u : (a0) == 0x10065152u ? 90u : (a0) == 0x1006515bu ? 91u : (a0) == 0x1006516bu ? 92u : (a0) == 0x10065170u ? 93u : (a0) == 0x1006517du ? 94u : (a0) == 0x10065182u ? 95u : (a0) == 0x1006518fu ? 96u : (a0) == 0x10065195u ? 97u : (a0) == 0x100651a6u ? 98u : (a0) == 0x100651afu ? 99u : (a0) == 0x100651bcu ? 100u : (a0) == 0x100651c6u ? 101u : (a0) == 0x100651c8u ? 102u : (a0) == 0x100651d5u ? 103u : (a0) == 0x100651dfu ? 104u : (a0) == 0x100651edu ? 105u : (a0) == 0x100651f1u ? 106u : (a0) == 0x10065200u ? 107u : (a0) == 0x10065203u ? 108u : (a0) == 0x1006520cu ? 109u : (a0) == 0x10065217u ? 110u : (a0) == 0x1006521fu ? 111u : (a0) == 0x1006522bu ? 112u : (a0) == 0x10065234u ? 113u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100642b0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_10064cb0_v47 *)(uintptr_t)(a17), (struct o_10064cb0_v47 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
