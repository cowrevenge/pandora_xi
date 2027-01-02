/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e37a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "RecvStdChat_100e37a0.h"
#include "RecvStdChat_inner_step_100da5e0.h"
#include "RecvStdChat_step_chat_text_count_display_chars_100da380.h"
#include "RecvStdChat_step_chat_text_count_display_chars_a_100da2a0.h"
#include "RecvStdChat_step_chat_text_count_display_chars_b_100da200.h"
#include "RecvStdChat_step_chat_text_count_display_chars_c_100da170.h"
#include "RecvStdChat_step_send_0x0B6_chat_name_100a40a0.h"
#include "SetLastTeller_100e3e10.h"
#include "StringPageDestroyAll_10152f20.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "enQueAddSizeGet_100dddb0.h"
#include "fn_10312090_10312090.h"
#include "gcGroupNumGet_100e8f70.h"
#include "guid_parse_or_format_100fd910.h"
#include "linkshell_format_chat_prefix_100e3750.h"
#include "player_get_linkshell_id_100e3730.h"

/* not converted yet: ntSysChatPrint */
#ifdef XI_JUDGE32
#include "ntSysChatPrint_100d9b20.h"
#ifdef XI_STACK
#define ntSysChatPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(ntSysChatPrint)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define ntSysChatPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(ntSysChatPrint)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t ntSysChatPrint(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ntSysChatPrint(sp, ...) (ntSysChatPrint)(__VA_ARGS__)
#endif
uint32_t RecvStdChat(uint32_t pnx_entry, struct o_100e37a0_1 *arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(uintptr_t *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(uint32_t *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(uint8_t *)(uintptr_t)(xi_my + (-248)))
#define l_e8 (*(struct o_100e37a0_v1039 *)(uintptr_t)(xi_my + (-232)))
#define l_d0 (*(struct o_100e37a0_v1647 *)(uintptr_t)(xi_my + (-208)))
#define l_18 (*(struct o_n23138 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_164;
    struct o_10005a40_v6732 l_160;
    struct o_10005a40_v6732 l_15c;
    struct o_10005a40_v6732 l_158;
    struct o_10005a40_v6732 l_154;
    struct o_10005a40_v6732 l_150;
    struct o_10005a40_v6146 l_14c;
    struct o_10005a40_v6146 l_148;
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6146 l_134;
    struct o_10005a40_v6146 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_100013c0_t3 l_124;
    uintptr_t l_120;
    struct o_100669d0_v1636 l_11c;
    struct o_100669d0_v1636 l_118;
    struct o_100669d0_v1636 l_114;
    uint32_t l_110;
    struct o_100013c0_t3 l_10c;
    struct o_100013c0_t3 l_108;
    struct o_100013c0_t3 l_104;
    struct o_100013c0_t3 l_100;
    struct o_100669d0_v1636 l_fc;
    uint8_t l_f8;
    struct o_100e37a0_v1039 l_e8;
    struct o_100e37a0_v1647 l_d0;
    struct o_n23138 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_11c;
    uintptr_t loc_120;
    uintptr_t loc_138;
    uintptr_t loc_140;
    uintptr_t loc_144;
    uintptr_t loc_148;
    uintptr_t loc_14c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t11;
    struct o_100e37a0_v1039 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    struct o_100091b0_v1018 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct x_XiDateTime *t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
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
    void *t6;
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
    uint32_t t76;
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
    void *t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebp = l_128.f_0;
            in_ebx = l_124.f_0;
            *out_ebp = l_128.f_0;
            *out_ebx = l_124.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_100e37af;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_100e37e3;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            loc_11c = l_11c.f_0_4;
            goto E_100e37f5;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            loc_11c = l_11c.f_0_4;
            goto E_100e3801;
        case 5:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            loc_120 = l_120;
            loc_11c = l_11c.f_0_4;
            goto E_100e3828;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e383a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            loc_120 = l_120;
            loc_11c = l_11c.f_0_4;
            goto E_100e3871;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            loc_120 = l_120;
            loc_11c = l_11c.f_0_4;
            goto E_100e3875;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            loc_120 = l_120;
            loc_11c = l_11c.f_0_4;
            goto E_100e388b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e38a0;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            goto E_100e38b9;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            goto E_100e38c3;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_100e38d4;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_138 = l_138.f_0;
            goto E_100e38e2;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_138 = l_138.f_0;
            goto E_100e38e8;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e38f2;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_138 = l_138.f_0;
            goto E_100e38fe;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3908;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3913;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3922;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3931;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e393c;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3940;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_100e394c;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_140 = l_140.f_0;
            goto E_100e3968;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3992;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e39a6;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e39b5;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e39ce;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e39e7;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            goto E_100e3a12;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3a1a;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3a32;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_148 = l_148.f_0;
            goto E_100e3a5a;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3a62;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3a67;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3a6a;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3a71;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3a78;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3a7d;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3a84;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3aca;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3ad2;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3b00;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3b08;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_140 = l_140.f_0;
            goto E_100e3b31;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_140 = l_140.f_0;
            goto E_100e3b3c;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3b46;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3b56;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_140 = l_140.f_0;
            goto E_100e3b7f;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_140 = l_140.f_0;
            goto E_100e3b8a;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3b91;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3ba1;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3bb4;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3be8;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3bf0;
        case 57:
            eax = (*out_eax);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            goto E_100e3c04;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3c19;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3c21;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_140 = l_140.f_0;
            goto E_100e3c4b;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3c53;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3c60;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_140 = l_140.f_0;
            goto E_100e3c85;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3c8d;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3ca8;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3cb7;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3cc6;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3cd6;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3cf1;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_100e3d10;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_100e3d17;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3d21;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3d31;
        case 74:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3d3b;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_148 = l_148.f_0;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3d4a;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14c = l_14c.f_0;
            loc_148 = l_148.f_0;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3d4b;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e3d50;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14c = l_14c.f_0;
            loc_148 = l_148.f_0;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3d53;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14c = l_14c.f_0;
            loc_148 = l_148.f_0;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3d57;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14c = l_14c.f_0;
            loc_148 = l_148.f_0;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_138 = l_138.f_0;
            goto E_100e3d64;
        default:
            break;
    }
    l_124.f_0 = in_ebx;
    l_128.f_0 = in_ebp;
    l_12c.f_0 = in_esi;
    l_130.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (player_get_linkshell_id(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_100e37af:;
    l_118.f_0_1 = (uint8_t)0u;
    l_fc.f_0_1 = (uint8_t)(((uint16_t)eax) != 0u);
    t3 = arg3->f_0;
    l_f8 = (uint8_t)0u;
    l_134.f_0 = (uint32_t)(t3 >> 9u);
    l_138.f_0 = 0x18u;
    *((uint8_t *)&l_d0.p_a8) = (uint8_t)0u;
    *out_eax = ((uint32_t)eax & 0xffffff00u) | (((uint16_t)eax) != 0u);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (enQueAddSizeGet(0x18u, t3 >> 9u, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t4;
E_100e37e3:;
    l_11c.f_0_4 = (uint32_t)((uint32_t)eax + 1u);
    if (((int32_t)((uint32_t)eax + 1u)) <= 150)
    {
        edx = (uint32_t)eax + 1u;
        loc_11c = (uint32_t)eax + 1u;
    }
    else
    {
    E_100e37f5:;
        l_11c.f_0_4 = 0x96u;
        edx = 0x96u;
        loc_11c = 0x96u;
    }
E_100e3801:;
    l_110 = 0u;
    l_10c.f_0 = 0u;
    l_120 = 0u;
    l_108.f_0 = 0u;
    l_104.f_0 = 0u;
    l_100.f_0 = 0u;
    if ((arg3->f_5 & 8u) == 0u)
    {
        eax = (uintptr_t)(((unsigned char *)arg3 + 23));
        ebx = 0u;
        loc_120 = 0u;
    }
    else
    {
        ecx = arg3->f_5;
    E_100e3828:;
        l_114.f_0_4 = (uintptr_t)(((unsigned char *)arg3 + 23));
        l_134.f_0 = (uintptr_t)(&l_18);
        l_138.f_0 = (uintptr_t)(((unsigned char *)arg3 + 23));
        *out_eax = (uintptr_t)(((unsigned char *)arg3 + 23));
        t5 = (XI_AT(-316) guid_parse_or_format((uintptr_t)(((unsigned char *)arg3 + 23)), (struct o_100fd910_1 *)(&l_18), (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx));
        eax = t5;
    E_100e383a:;
        t6 = *((void **)((unsigned char *)&l_18.f_0 + 2));
        l_120 = (uintptr_t)t6;
        t7 = l_11c.f_0_4;
        t8 = l_18.f_0;
        esi = (uintptr_t)(((struct o_10001520_v178 *)&l_18.p_4));
        edi = (uintptr_t)(&l_110);
        ecx = 5u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t9 = ((uint32_t)t7 + (uint32_t)l_114.f_0_4) - (uint32_t)eax;
        l_11c.f_0_4 = t9;
        edx = t9;
        ebx = t8;
        loc_11c = t9;
        loc_120 = (uintptr_t)t6;
    }
E_100e3871:;
    if (edx != 0)
    {
    E_100e3875:;
        esi = (uintptr_t)((struct x_XiDateTime *)eax);
        edi = (uintptr_t)(((unsigned char *)&l_d0 + 16));
        ecx = (uint32_t)edx >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100a40a0_v134 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)edx & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_100da5e0_v15 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        eax = edx;
    }
E_100e388b:;
    *(uint8_t *)((unsigned char *)&l_d0 + 16 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)0u;
    l_134.f_0 = 0xfu;
    l_138.f_0 = (uintptr_t)(&arg3->p_8);
    l_13c.f_0 = (uintptr_t)(&l_d0);
    *out_edx = (uintptr_t)(&l_d0);
    fn_10312090((struct o_10001520_v178 *)(&l_d0), (uintptr_t)(&arg3->p_8), 0xfu, eax, (*out_edx), out_edx);
    t10 = (*out_edx);
    edx = t10;
E_100e38a0:;
    l_140.f_0 = (uintptr_t)(&l_d0);
    l_144.f_0 = 0x16u;
    l_148.f_0 = (uintptr_t)(&l_e8);
    *((uint8_t *)&l_d0.p_f) = (uint8_t)0u;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_d0);
    *out_ecx = (uintptr_t)(&l_e8);
    *out_edx = edx;
    t11 = XI_CALL_AT(-316, (uintptr_t)c_100da580, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_e8), (uintptr_t)0x16u, (uintptr_t)(&l_d0));
    t12 = ((struct o_100e37a0_v1039 *)(*out_ecx));
    t13 = (*out_edx);
    eax = t11;
    ecx = (uintptr_t)t12;
    edx = t13;
E_100e38b9:;
    if (!(arg3->f_5 & 1u))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_5;
        goto L_100e38e2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_5;
E_100e38c3:;
    l_134.f_0 = 0x10u;
    l_138.f_0 = (uintptr_t)(&g_10361e04);
    l_13c.f_0 = (uintptr_t)(&l_f8);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&l_f8);
    t14 = fn_10312090((struct o_10001520_v178 *)(&l_f8), (uintptr_t)(&g_10361e04), 0x10u, eax, (*out_edx), out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_100e38d4:;
    if (arg3->f_5 & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_5;
        goto L_100e3992;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_5;
L_100e38e2:;
E_100e38e2:;
    if (arg3->f_4 == 0x19u)
    {
        goto L_100e38fe;
    }
E_100e38e8:;
    l_134.f_0 = (uintptr_t)(&l_d0);
    *out_eax = (uintptr_t)(&l_d0);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t17 = ((XI_AT(-312) chat_sender_is_blacklisted((uintptr_t)(&l_d0), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_100e38f2:;
    if (eax == 1u)
    {
        goto L_100e3d64;
    }
L_100e38fe:;
E_100e38fe:;
    if (arg3->f_5 & 1u)
    {
        goto L_100e3992;
    }
E_100e3908:;
    if ((arg3->f_4 - 1u) > 0x22u)
    {
        eax = arg3->f_4 - 1u;
        goto L_100e3992;
    }
    eax = arg3->f_4 - 1u;
E_100e3913:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 25:
            ;
        case 33:
            ;
        case 34:
            ecx = 0u;
            goto L_100e3922;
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
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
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
            goto L_100e3992;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100e3922:;
E_100e3922:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&l_d0);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    t20 = (XI_AT(-316) RecvStdChat_inner_step(((void *)(*out_ecx)), (uintptr_t)(&l_d0), (struct o_100da170_4 *)(((unsigned char *)&l_d0 + 16)), in_df, (uintptr_t)(&l_d0), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    eax = t20;
    ecx = (uintptr_t)t21;
    edx = t22;
E_100e3931:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_100e3d64;
    }
E_100e393c:;
    if (((uint8_t)eax) == 2u)
    {
    E_100e3940:;
        l_134.f_0 = 0x159u;
        l_138.f_0 = 9u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t23 = ((struct o_100091b0_v1018 *)StringPageDestroyAll(((void *)(*out_ecx)), 0x159u, (*out_edx), 9u, 0x159u, &pnx_callee_eax, out_ecx, out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = (uintptr_t)t23;
        ecx = t24;
        edx = t25;
    E_100e394c:;
        l_13c.f_0 = 0x159u;
        edi = (uintptr_t)((struct o_100091b0_v1018 *)eax);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = ((struct o_100091b0_v1021 *)edi)->f_0_1;
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        l_140.f_0 = 9u;
        t26 = (~((uint32_t)ecx)) - 1u;
        l_114.f_0_4 = t26;
        *out_eax = (uint32_t)eax;
        t27 = ((struct x_XiDateTime *)StringPageDestroyAll(((void *)(*out_ecx)), 0x159u, (*out_edx), 9u, 0x159u, &pnx_callee_eax, out_ecx, out_edx));
        eax = (uintptr_t)t27;
    E_100e3968:;
        t28 = l_114.f_0_4;
        esi = (uintptr_t)((struct x_XiDateTime *)eax);
        edi = (uintptr_t)(((unsigned char *)&l_d0 + 16));
        ecx = (uint32_t)t28 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100a40a0_v134 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_118.f_0_1 = (uint8_t)1u;
        ecx = (uint32_t)t28 & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_100da5e0_v15 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        *(uint8_t *)((unsigned char *)&l_d0 + 16 + ((int32_t)((uint32_t)t28)) * XI_BY(1, 5)) = (uint8_t)0u;
        eax = t28;
        edx = t28;
    }
L_100e3992:;
E_100e3992:;
    t29 = ((uint32_t)eax & 0xffffff00u) | arg3->f_4;
    if (((uint8_t)t29) > 0x23u)
    {
        eax = t29;
        goto L_100e3d64;
    }
    eax = t29;
    esi = (uint8_t)t29;
E_100e39a6:;
    switch ((uint32_t)esi)
    {
        case 0:
            goto L_100e39b5;
        case 1:
            goto L_100e39e7;
        case 3:
            goto L_100e3b08;
        case 4:
            goto L_100e3b56;
        case 5:
            ;
        case 27:
            ;
        case 30:
            goto L_100e3ba1;
        case 6:
            ;
        case 7:
            goto L_100e3ca8;
        case 8:
            goto L_100e39ce;
        case 9:
            ;
        case 10:
            ;
        case 11:
            goto L_100e3d57;
        case 12:
            goto L_100e3cb7;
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
        case 28:
            ;
        case 31:
            goto L_100e3cd6;
        case 21:
            goto L_100e3cf1;
        case 22:
            ;
        case 23:
            ;
        case 29:
            ;
        case 32:
            goto L_100e3d31;
        case 24:
            goto L_100e3c21;
        case 25:
            goto L_100e3c53;
        case 26:
            goto L_100e3a1a;
        case 33:
            goto L_100e3bf0;
        case 34:
            ;
        case 35:
            ecx = 16u;
            goto L_100e3a62;
        case 2:
            goto L_100e3d64;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100e39b5:;
E_100e39b5:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&l_e8);
    l_13c.f_0 = (uintptr_t)(&l_f8);
    l_140.f_0 = (uintptr_t)(&g_103601c0);
    loc_140 = (uintptr_t)(&g_103601c0);
L_100e3c04:;
E_100e3c04:;
    l_144.f_0 = (uintptr_t)(&l_110);
    t104 = l_120;
    l_148.f_0 = t104;
    l_14c.f_0 = ebx;
    t105 = ((uint32_t)((uintptr_t)(&l_110) & 0xffffff00u)) | arg3->f_5;
    l_150.f_0 = t105;
    l_154.f_0 = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = t104;
    {
        l_13c.f_0 = (uintptr_t)(&l_f8);
        pnx_callee_eax = (*out_eax);
        t106 = ntSysChatPrint(-344, 0x0u, t104, (uintptr_t)(&l_110), loc_140, eax, t105, ebx, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, eax, t105, ebx, t104, (uintptr_t)(&l_110), loc_140);
    }
    t107 = (*out_edx);
    eax = t106;
    edx = t107;
E_100e3c19:;
L_100e3d53:;
E_100e3d53:;
    if (eax == 0)
    {
        goto L_100e3d64;
    }
L_100e3d57:;
E_100e3d57:;
    *out_ebx = l_124.f_0;
    *out_esi = l_12c.f_0;
    *out_edi = l_130.f_0;
    *out_ebp = l_128.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e39ce:;
E_100e39ce:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&l_e8);
    l_13c.f_0 = (uintptr_t)(&l_f8);
    l_140.f_0 = (uintptr_t)(&g_10361df8);
    loc_140 = (uintptr_t)(&g_10361df8);
    goto L_100e3c04;
L_100e39e7:;
E_100e39e7:;
    t99 = l_118.f_0_4;
    l_134.f_0 = t99;
    l_138.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_13c.f_0 = (uintptr_t)(&l_e8);
    l_140.f_0 = (uintptr_t)(&l_f8);
    l_144.f_0 = 0x3fu;
    l_148.f_0 = (uintptr_t)(&l_110);
    t100 = l_120;
    l_14c.f_0 = t100;
    l_150.f_0 = ebx;
    t101 = ((uint32_t)((uintptr_t)(&l_110) & 0xffffff00u)) | arg3->f_5;
    l_154.f_0 = t101;
    l_158.f_0 = eax;
    *out_ebx = ebx;
    *out_edx = t101;
    {
        l_144.f_0 = 0x3fu;
        t102 = (XI_AT(-348) RecvStdChat_step_chat_text_count_display_chars_c((void *)t100, t100, (uintptr_t)(&l_110), (uintptr_t)(&l_f8), (struct o_100da170_4 *)(&l_e8), (struct o_100da170_4 *)(((unsigned char *)&l_d0 + 16)), t99, eax, t101, ebx, (*out_edx), out_ecx, out_edx));
    }
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
E_100e3a12:;
    goto L_100e3d53;
L_100e3a1a:;
E_100e3a1a:;
    t91 = l_118.f_0_4;
    l_134.f_0 = t91;
    l_138.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_13c.f_0 = 0u;
    t92 = arg3->f_6_2;
    l_140.f_0 = t92;
    *out_ebx = ebx;
    *out_eax = t91;
    {
        l_138.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
        l_134.f_0 = t91;
        t93 = chat_get_channel_label_string(((void *)(*out_ecx)), (*out_eax), (*out_ebx), (*out_edx), t92, 0u, &pnx_callee_eax, out_ecx, out_edx);
    }
    eax = t93;
E_100e3a32:;
    l_13c.f_0 = eax;
    l_140.f_0 = (uintptr_t)(&l_e8);
    l_144.f_0 = (uintptr_t)(&l_f8);
    l_148.f_0 = 0x3fu;
    l_14c.f_0 = (uintptr_t)(&l_110);
    t94 = l_120;
    l_150.f_0 = t94;
    l_154.f_0 = ebx;
    t95 = (void *)XI_NARROW(((uint32_t)((uintptr_t)(&l_f8) & 0xffffff00u)) | arg3->f_5);
    l_158.f_0 = (uintptr_t)t95;
    t96 = ((uint32_t)((uintptr_t)(&l_110) & 0xffffff00u)) | arg3->f_4;
    l_15c.f_0 = t96;
    *out_ebx = ebx;
    *out_edx = t96;
    {
        l_148.f_0 = 0x3fu;
        l_13c.f_0 = eax;
        t97 = (XI_AT(-352) RecvStdChat_step_chat_text_count_display_chars_b(t95, t94, (uintptr_t)(&l_110), (uintptr_t)(&l_f8), (struct o_100da170_4 *)(&l_e8), (struct o_100da170_4 *)(((unsigned char *)&l_d0 + 16)), l_134.f_0, t96, (uintptr_t)t95, ebx, (*out_edx), out_ecx, out_edx));
    }
    t98 = (*out_edx);
    eax = t97;
    edx = t98;
E_100e3a5a:;
    goto L_100e3d53;
L_100e3a62:;
E_100e3a62:;
    if (((uint32_t)esi) == 0x22u)
    {
    E_100e3a78:;
        l_11c.f_0_1 = (uint8_t)0x4au;
    }
    else
    {
        esi = ((uint32_t)esi) - 0x22u;
    E_100e3a67:;
        if (((uint32_t)esi) == 1u)
        {
        E_100e3a71:;
            l_11c.f_0_1 = (uint8_t)0x45u;
        }
        else
        {
        E_100e3a6a:;
            l_11c.f_0_1 = (uint8_t)0x3fu;
        }
    }
E_100e3a7d:;
    if (arg3->f_6_2 == 0u)
    {
    E_100e3ad2:;
        t85 = l_118.f_0_4;
        l_134.f_0 = t85;
        l_138.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
        l_13c.f_0 = (uintptr_t)(&l_e8);
        l_140.f_0 = (uintptr_t)(&l_f8);
        t86 = l_11c.f_0_4;
        l_144.f_0 = t86;
        l_148.f_0 = (uintptr_t)(&l_110);
        t87 = l_120;
        l_14c.f_0 = t87;
        l_150.f_0 = ebx;
        t88 = ((uint32_t)((uintptr_t)(&l_110) & 0xffffff00u)) | arg3->f_5;
        l_154.f_0 = t88;
        l_158.f_0 = eax;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = t88;
        {
            l_144.f_0 = t86;
            t89 = (XI_AT(-348) RecvStdChat_step_chat_text_count_display_chars((void *)t87, t87, (uintptr_t)(&l_110), (uintptr_t)(&l_f8), (struct o_100da170_4 *)(&l_e8), (struct o_100da170_4 *)(((unsigned char *)&l_d0 + 16)), t85, eax, t88, ebx, (*out_edx), out_ecx, out_edx));
        }
        t90 = (*out_edx);
        eax = t89;
        edx = t90;
    E_100e3b00:;
    }
    else
    {
    E_100e3a84:;
        t76 = arg3->f_6_1;
        l_fc.f_0_1 = (uint8_t)arg3->f_7_1;
        t77 = l_118.f_0_4;
        l_114.f_0_1 = (uint8_t)((uint8_t)t76);
        l_134.f_0 = t77;
        l_138.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
        l_13c.f_0 = (uintptr_t)(&l_e8);
        l_140.f_0 = (uintptr_t)(&l_f8);
        t78 = l_114.f_0_4;
        l_144.f_0 = t78;
        t79 = l_fc.f_0_4;
        l_148.f_0 = t79;
        t80 = l_11c.f_0_4;
        l_14c.f_0 = t80;
        l_150.f_0 = (uintptr_t)(&l_110);
        t81 = l_120;
        l_154.f_0 = t81;
        l_158.f_0 = ebx;
        t82 = ((uint32_t)((uintptr_t)(&l_110) & 0xffffff00u)) | arg3->f_5;
        l_15c.f_0 = t82;
        l_160.f_0 = eax;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = t82;
        {
            l_14c.f_0 = t80;
            t83 = (XI_AT(-356) RecvStdChat_step_chat_text_count_display_chars_a((void *)t81, t81, (uintptr_t)(&l_110), t78, (uintptr_t)(&l_f8), (struct o_100da170_4 *)(&l_e8), (struct o_100da170_4 *)(((unsigned char *)&l_d0 + 16)), t77, eax, t82, ebx, in_cf, (*out_edx), in_of, t79, out_ecx, out_edx));
        }
        t84 = (*out_edx);
        eax = t83;
        edx = t84;
    E_100e3aca:;
    }
    goto L_100e3d53;
L_100e3b08:;
E_100e3b08:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&l_e8);
    l_13c.f_0 = (uintptr_t)(&l_f8);
    l_140.f_0 = (uintptr_t)(&g_10361dec);
    l_144.f_0 = (uintptr_t)(&l_110);
    t69 = l_120;
    l_148.f_0 = t69;
    l_14c.f_0 = ebx;
    t70 = ((uint32_t)((uintptr_t)(&l_110) & 0xffffff00u)) | arg3->f_5;
    l_150.f_0 = t70;
    l_154.f_0 = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t69;
    *out_edx = t70;
    {
        l_13c.f_0 = (uintptr_t)(&l_f8);
        pnx_callee_eax = (*out_eax);
        t71 = ntSysChatPrint(-344, 0x0u, t69, (uintptr_t)(&l_110), (uintptr_t)(&g_10361dec), eax, t70, ebx, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, eax, t70, ebx, t69, (uintptr_t)(&l_110), (uintptr_t)(&g_10361dec));
    }
    t72 = (*out_ecx);
    t73 = (*out_edx);
    eax = t71;
    ecx = t72;
    edx = t73;
E_100e3b31:;
    if (eax == 0)
    {
        goto L_100e3d64;
    }
E_100e3b3c:;
    l_134.f_0 = (uintptr_t)(&l_d0);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_d0);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t74 = (SetLastTeller((uintptr_t)(&l_d0), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_100e3b46:;
    *out_ebx = l_124.f_0;
    *out_esi = l_12c.f_0;
    *out_edi = l_130.f_0;
    *out_ebp = l_128.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e3b56:;
E_100e3b56:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&l_e8);
    l_13c.f_0 = (uintptr_t)(&l_f8);
    l_140.f_0 = (uintptr_t)(&g_10361de0);
    l_144.f_0 = (uintptr_t)(&l_110);
    t62 = l_120;
    l_148.f_0 = t62;
    l_14c.f_0 = ebx;
    t63 = ((uint32_t)((uintptr_t)(&l_110) & 0xffffff00u)) | arg3->f_5;
    l_150.f_0 = t63;
    l_154.f_0 = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t62;
    *out_edx = t63;
    {
        l_13c.f_0 = (uintptr_t)(&l_f8);
        pnx_callee_eax = (*out_eax);
        t64 = ntSysChatPrint(-344, 0x0u, t62, (uintptr_t)(&l_110), (uintptr_t)(&g_10361de0), eax, t63, ebx, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, eax, t63, ebx, t62, (uintptr_t)(&l_110), (uintptr_t)(&g_10361de0));
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
E_100e3b7f:;
    if (eax == 0)
    {
        goto L_100e3d64;
    }
E_100e3b8a:;
    l_134.f_0 = 0u;
    *out_edx = edx;
    t67 = gcGroupNumGet(0u, eax);
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_100e3b91:;
    *out_ebx = l_124.f_0;
    *out_esi = l_12c.f_0;
    *out_edi = l_130.f_0;
    *out_ebp = l_128.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e3ba1:;
E_100e3ba1:;
    t56 = l_fc.f_0_4;
    l_134.f_0 = t56;
    l_138.f_0 = eax;
    l_13c.f_0 = (uintptr_t)(((uint8_t *)&l_d0.p_a8));
    *out_ebx = ebx;
    (XI_AT(-320) linkshell_format_chat_prefix(((uint8_t *)&l_d0.p_a8), eax, t56, (*out_ebp), (*out_edx), (*out_esi), out_ecx));
E_100e3bb4:;
    l_140.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_144.f_0 = (uintptr_t)(&l_e8);
    l_148.f_0 = (uintptr_t)(&l_f8);
    l_14c.f_0 = (uintptr_t)(((uint8_t *)&l_d0.p_a8));
    l_150.f_0 = (uintptr_t)(&g_10361dd0);
    l_154.f_0 = (uintptr_t)(&l_110);
    t57 = l_120;
    l_158.f_0 = t57;
    l_15c.f_0 = ebx;
    t58 = ((uint32_t)((uintptr_t)(((uint8_t *)&l_d0.p_a8)) & 0xffffff00u)) | arg3->f_5;
    l_160.f_0 = t58;
    t59 = ((uint32_t)((uintptr_t)(&l_110) & 0xffffff00u)) | arg3->f_4;
    l_164.f_0 = t59;
    *out_ebx = ebx;
    *out_eax = t58;
    *out_edx = t57;
    {
        l_14c.f_0 = (uintptr_t)(((uint8_t *)&l_d0.p_a8));
        pnx_callee_eax = (*out_eax);
        t60 = ntSysChatPrint(-360, 0x0u, t57, (uintptr_t)(&l_110), (uintptr_t)(&g_10361dd0), t59, t58, ebx, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t59, t58, ebx, t57, (uintptr_t)(&l_110), (uintptr_t)(&g_10361dd0));
    }
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_100e3be8:;
    goto L_100e3d53;
L_100e3bf0:;
E_100e3bf0:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&l_e8);
    l_13c.f_0 = (uintptr_t)(&l_f8);
    l_140.f_0 = (uintptr_t)(&g_10361dc4);
    loc_140 = (uintptr_t)(&g_10361dc4);
    goto L_100e3c04;
L_100e3c21:;
E_100e3c21:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&l_e8);
    l_13c.f_0 = (uintptr_t)(&l_f8);
    l_140.f_0 = (uintptr_t)(&g_103601c0);
    l_144.f_0 = (uintptr_t)(&l_110);
    t52 = l_120;
    l_148.f_0 = t52;
    l_14c.f_0 = ebx;
    t53 = ((uint32_t)((uintptr_t)(&l_f8) & 0xffffff00u)) | arg3->f_5;
    l_150.f_0 = t53;
    l_154.f_0 = 0u;
    *out_ebx = ebx;
    *out_eax = t52;
    *out_edx = (uintptr_t)(&l_110);
    {
        l_13c.f_0 = (uintptr_t)(&l_f8);
        pnx_callee_eax = (*out_eax);
        t54 = ntSysChatPrint(-344, 0x0u, t52, (uintptr_t)(&l_110), (uintptr_t)(&g_103601c0), 0u, t53, ebx, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u, t53, ebx, t52, (uintptr_t)(&l_110), (uintptr_t)(&g_103601c0));
    }
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_100e3c4b:;
    goto L_100e3d53;
L_100e3c53:;
E_100e3c53:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    if (l_d0.f_0 == 0u)
    {
        goto L_100e3c8d;
    }
E_100e3c60:;
    l_138.f_0 = (uintptr_t)(&l_e8);
    l_13c.f_0 = (uintptr_t)(&l_f8);
    l_140.f_0 = (uintptr_t)(&g_103601c0);
    l_144.f_0 = (uintptr_t)(&l_110);
    t44 = l_120;
    l_148.f_0 = t44;
    l_14c.f_0 = ebx;
    t45 = ((uint32_t)((uintptr_t)(&l_f8) & 0xffffff00u)) | arg3->f_5;
    l_150.f_0 = t45;
    l_154.f_0 = 0u;
    *out_ebx = ebx;
    *out_eax = t44;
    *out_edx = (uintptr_t)(&l_110);
    {
        l_13c.f_0 = (uintptr_t)(&l_f8);
        pnx_callee_eax = (*out_eax);
        t46 = ntSysChatPrint(-344, 0x0u, t44, (uintptr_t)(&l_110), (uintptr_t)(&g_103601c0), 0u, t45, ebx, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u, t45, ebx, t44, (uintptr_t)(&l_110), (uintptr_t)(&g_103601c0));
    }
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_100e3c85:;
    goto L_100e3d53;
L_100e3c8d:;
E_100e3c8d:;
    l_138.f_0 = (uintptr_t)(&g_10361dc0);
    l_13c.f_0 = (uintptr_t)(&l_110);
    t48 = l_120;
    l_140.f_0 = t48;
    l_144.f_0 = ebx;
    t49 = ((uint32_t)((uintptr_t)(((unsigned char *)&l_d0 + 16)) & 0xffffff00u)) | arg3->f_5;
    l_148.f_0 = t49;
    l_14c.f_0 = 0u;
    eax = (uintptr_t)(&l_110);
    ecx = t48;
    edx = t49;
    loc_140 = t48;
    loc_148 = t49;
    loc_138 = (uintptr_t)(&g_10361dc0);
    loc_144 = ebx;
    loc_14c = 0u;
L_100e3d4b:;
E_100e3d4b:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
        pnx_callee_eax = (*out_eax);
        t50 = ntSysChatPrint(-336, 0x0u, loc_140, (uintptr_t)(&l_110), loc_138, loc_14c, loc_148, loc_144, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, loc_14c, loc_148, loc_144, loc_140, (uintptr_t)(&l_110), loc_138);
    }
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_100e3d50:;
    goto L_100e3d53;
L_100e3ca8:;
E_100e3ca8:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&g_10361da0);
    loc_138 = (uintptr_t)(&g_10361da0);
L_100e3d3b:;
E_100e3d3b:;
    l_13c.f_0 = (uintptr_t)(&l_110);
    t42 = l_120;
    l_140.f_0 = t42;
    l_144.f_0 = ebx;
    t43 = ((uint32_t)((uintptr_t)(&l_110) & 0xffffff00u)) | arg3->f_5;
    l_148.f_0 = t43;
    ecx = t42;
    edx = t43;
    loc_140 = t42;
    loc_148 = t43;
    loc_144 = ebx;
L_100e3d4a:;
E_100e3d4a:;
    l_14c.f_0 = eax;
    loc_14c = eax;
    goto L_100e3d4b;
L_100e3cb7:;
E_100e3cb7:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&l_d0);
    *out_edx = edx;
    t40 = ((XI_AT(-316) RecvStdChat_step_send_0x0B6_chat_name(0u, (uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)(&l_d0), (struct o_100a40a0_3 *)(((unsigned char *)&l_d0 + 16)), in_df, (uintptr_t)(((unsigned char *)&l_d0 + 16)), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_100e3cc6:;
    *out_ebx = l_124.f_0;
    *out_esi = l_12c.f_0;
    *out_edi = l_130.f_0;
    *out_ebp = l_128.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e3cd6:;
E_100e3cd6:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&g_10361dc0);
    l_13c.f_0 = (uintptr_t)(&l_110);
    t38 = l_120;
    l_140.f_0 = t38;
    l_144.f_0 = ebx;
    t39 = ((uint32_t)((uintptr_t)(&l_110) & 0xffffff00u)) | arg3->f_5;
    l_148.f_0 = t39;
    ecx = t39;
    edx = t38;
    loc_140 = t38;
    loc_148 = t39;
    loc_138 = (uintptr_t)(&g_10361dc0);
    loc_144 = ebx;
    goto L_100e3d4a;
L_100e3cf1:;
E_100e3cf1:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&g_10361dc0);
    l_13c.f_0 = (uintptr_t)(&l_110);
    t31 = l_120;
    l_140.f_0 = t31;
    l_144.f_0 = ebx;
    t32 = ((uint32_t)((uintptr_t)(&l_110) & 0xffffff00u)) | arg3->f_5;
    l_148.f_0 = t32;
    l_14c.f_0 = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t32;
    *out_edx = t31;
    {
        l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
        pnx_callee_eax = (*out_eax);
        t33 = ntSysChatPrint(-336, 0x0u, t31, (uintptr_t)(&l_110), (uintptr_t)(&g_10361dc0), eax, t32, ebx, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, eax, t32, ebx, t31, (uintptr_t)(&l_110), (uintptr_t)(&g_10361dc0));
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_100e3d10:;
    if (eax == 0)
    {
        goto L_100e3d64;
    }
E_100e3d17:;
    l_134.f_0 = (uintptr_t)(&l_d0);
    *out_ebx = ebx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uintptr_t)(&l_d0);
        t36 = (SetLastTeller((uintptr_t)(&l_d0), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_100e3d21:;
    *out_ebx = l_124.f_0;
    *out_esi = l_12c.f_0;
    *out_edi = l_130.f_0;
    *out_ebp = l_128.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e3d31:;
E_100e3d31:;
    l_134.f_0 = (uintptr_t)(((unsigned char *)&l_d0 + 16));
    l_138.f_0 = (uintptr_t)(&g_10361dc0);
    loc_138 = (uintptr_t)(&g_10361dc0);
    goto L_100e3d3b;
L_100e3d64:;
E_100e3d64:;
    *out_ebx = l_124.f_0;
    *out_esi = l_12c.f_0;
    *out_edi = l_130.f_0;
    *out_ebp = l_128.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef ntSysChatPrint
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
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_18
#undef l_d0
#undef l_e8
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvStdChat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a17) RecvStdChat(((a0) == 0x100e37afu ? 1u : (a0) == 0x100e37e3u ? 2u : (a0) == 0x100e37f5u ? 3u : (a0) == 0x100e3801u ? 4u : (a0) == 0x100e3828u ? 5u : (a0) == 0x100e383au ? 6u : (a0) == 0x100e3871u ? 7u : (a0) == 0x100e3875u ? 8u : (a0) == 0x100e388bu ? 9u : (a0) == 0x100e38a0u ? 10u : (a0) == 0x100e38b9u ? 11u : (a0) == 0x100e38c3u ? 12u : (a0) == 0x100e38d4u ? 13u : (a0) == 0x100e38e2u ? 14u : (a0) == 0x100e38e8u ? 15u : (a0) == 0x100e38f2u ? 16u : (a0) == 0x100e38feu ? 17u : (a0) == 0x100e3908u ? 18u : (a0) == 0x100e3913u ? 19u : (a0) == 0x100e3922u ? 20u : (a0) == 0x100e3931u ? 21u : (a0) == 0x100e393cu ? 22u : (a0) == 0x100e3940u ? 23u : (a0) == 0x100e394cu ? 24u : (a0) == 0x100e3968u ? 25u : (a0) == 0x100e3992u ? 26u : (a0) == 0x100e39a6u ? 27u : (a0) == 0x100e39b5u ? 28u : (a0) == 0x100e39ceu ? 29u : (a0) == 0x100e39e7u ? 30u : (a0) == 0x100e3a12u ? 31u : (a0) == 0x100e3a1au ? 32u : (a0) == 0x100e3a32u ? 33u : (a0) == 0x100e3a5au ? 34u : (a0) == 0x100e3a62u ? 35u : (a0) == 0x100e3a67u ? 36u : (a0) == 0x100e3a6au ? 37u : (a0) == 0x100e3a71u ? 38u : (a0) == 0x100e3a78u ? 39u : (a0) == 0x100e3a7du ? 40u : (a0) == 0x100e3a84u ? 41u : (a0) == 0x100e3acau ? 42u : (a0) == 0x100e3ad2u ? 43u : (a0) == 0x100e3b00u ? 44u : (a0) == 0x100e3b08u ? 45u : (a0) == 0x100e3b31u ? 46u : (a0) == 0x100e3b3cu ? 47u : (a0) == 0x100e3b46u ? 48u : (a0) == 0x100e3b56u ? 49u : (a0) == 0x100e3b7fu ? 50u : (a0) == 0x100e3b8au ? 51u : (a0) == 0x100e3b91u ? 52u : (a0) == 0x100e3ba1u ? 53u : (a0) == 0x100e3bb4u ? 54u : (a0) == 0x100e3be8u ? 55u : (a0) == 0x100e3bf0u ? 56u : (a0) == 0x100e3c04u ? 57u : (a0) == 0x100e3c19u ? 58u : (a0) == 0x100e3c21u ? 59u : (a0) == 0x100e3c4bu ? 60u : (a0) == 0x100e3c53u ? 61u : (a0) == 0x100e3c60u ? 62u : (a0) == 0x100e3c85u ? 63u : (a0) == 0x100e3c8du ? 64u : (a0) == 0x100e3ca8u ? 65u : (a0) == 0x100e3cb7u ? 66u : (a0) == 0x100e3cc6u ? 67u : (a0) == 0x100e3cd6u ? 68u : (a0) == 0x100e3cf1u ? 69u : (a0) == 0x100e3d10u ? 70u : (a0) == 0x100e3d17u ? 71u : (a0) == 0x100e3d21u ? 72u : (a0) == 0x100e3d31u ? 73u : (a0) == 0x100e3d3bu ? 74u : (a0) == 0x100e3d4au ? 75u : (a0) == 0x100e3d4bu ? 76u : (a0) == 0x100e3d50u ? 77u : (a0) == 0x100e3d53u ? 78u : (a0) == 0x100e3d57u ? 79u : (a0) == 0x100e3d64u ? 80u : 0u), (struct o_100e37a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
