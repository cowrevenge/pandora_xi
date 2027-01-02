/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100669d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcPMsgDebug_native_100669d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313d30_10313d30.h"
#include "fn_10313de9_10313de9.h"
#include "game_return_true_indirect_a_wrapper_10067350.h"
#include "gcPMsgDebug_forward_helper_100673c0.h"
#include "gcPMsgDebug_inner_step_10067910.h"
#include "gcPMsgDebug_inner_step_a_10067330.h"
#include "gcPMsgDebug_inner_step_b_10067130.h"
#include "operator_delete_10311bf0.h"
#include "script_define_get_int_100643f0.h"
#include "script_error_undefined_label_wrapper_a_10067310.h"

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
uint32_t gcPMsgDebug_native(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_181d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98776)))
#define l_181d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98772)))
#define l_181d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-98768)))
#define l_181cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98764)))
#define l_181c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98760)))
#define l_181c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98756)))
#define l_181c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98752)))
#define l_181bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-98748)))
#define l_181b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98744)))
#define l_181b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98740)))
#define l_181b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98736)))
#define l_181ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98732)))
#define l_181a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98728)))
#define l_181a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98724)))
#define l_181a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98720)))
#define l_1819c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98716)))
#define l_18198 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98712)))
#define l_18194 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98708)))
#define l_18190 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98704)))
#define l_1818c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-98700)))
#define l_18188 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-98696)))
#define l_18184 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98692)))
#define l_18180 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98688)))
#define l_1817c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-98684)))
#define l_18178 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-98680)))
#define l_18174 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-98676)))
#define l_18170 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98672)))
#define l_1816c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98668)))
#define l_18168 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98664)))
#define l_18164 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-98660)))
#define l_18160 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-98656)))
#define l_1815c (*(uint32_t *)(uintptr_t)(xi_my + (-98652)))
#define l_1814c (*(uint32_t *)(uintptr_t)(xi_my + (-98636)))
#define l_18148 (*(uint32_t *)(uintptr_t)(xi_my + (-98632)))
#define l_18144 (*(uint32_t *)(uintptr_t)(xi_my + (-98628)))
#define l_1813c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-98620)))
#define l_1803c (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-98364)))
#define l_18034 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-98356)))
#define l_1403c (*(struct o_10024a70_8 *)(uintptr_t)(xi_my + (-81980)))
#define l_1003c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-65596)))
#define l_c03c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-49212)))
#define l_803c (*(struct o_n21951 *)(uintptr_t)(xi_my + (-32828)))
#else
    struct o_10005a40_v6732 l_181d8;
    struct o_10005a40_v6732 l_181d4;
    struct o_100013c0_t3 l_181d0;
    struct o_10005a40_v6732 l_181cc;
    struct o_10005a40_v6732 l_181c8;
    struct o_10005a40_v6732 l_181c4;
    struct o_10005a40_v6732 l_181c0;
    struct o_100013c0_t3 l_181bc;
    struct o_10005a40_v6732 l_181b8;
    struct o_10005a40_v6732 l_181b4;
    struct o_10005a40_v6732 l_181b0;
    struct o_10005a40_v6732 l_181ac;
    struct o_10005a40_v6732 l_181a8;
    struct o_10005a40_v6732 l_181a4;
    struct o_10005a40_v6732 l_181a0;
    struct o_10005a40_v6732 l_1819c;
    struct o_10005a40_v6732 l_18198;
    struct o_10005a40_v6732 l_18194;
    struct o_10005a40_v6732 l_18190;
    struct o_100013c0_t3 l_1818c;
    struct o_100013c0_t3 l_18188;
    struct o_10005a40_v6732 l_18184;
    struct o_10005a40_v6732 l_18180;
    struct o_10005a40_v6146 l_1817c;
    struct o_10005a40_v6146 l_18178;
    struct o_10005a40_v6146 l_18174;
    struct o_10005a40_v6732 l_18170;
    struct o_10005a40_v6732 l_1816c;
    struct o_10005a40_v6732 l_18168;
    struct o_10005a40_v6146 l_18164;
    struct o_10005a40_v6732 l_18160;
    uint32_t l_1815c;
    uint32_t l_1814c;
    uint32_t l_18148;
    uint32_t l_18144;
    struct o_100013c0_t3 l_1813c;
    struct o_1006bba0_0 l_1803c;
    struct x_YmMcb l_18034;
    struct o_10024a70_8 l_1403c;
    struct x_YmMcb l_1003c;
    struct x_YmMcb l_c03c;
    struct o_n21951 l_803c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_1815c;
    uintptr_t loc_18160;
    uintptr_t loc_18168;
    uintptr_t loc_1816c;
    uintptr_t loc_18170;
    uintptr_t loc_18174;
    uintptr_t loc_18178;
    uintptr_t loc_1817c;
    uintptr_t loc_18190;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t11;
    uintptr_t t12;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    struct o_100669d0_v1504 *t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uintptr_t t93;
    uint32_t t94;
    uint32_t t95;
    uintptr_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100669da;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100669ea;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_100669fe;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066a02;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066a0c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066a14;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10066a20;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066a3b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066a45;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10066a4c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066a62;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066a6a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10066a71;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066a87;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066a8f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10066a96;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066aac;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066ab4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10066abb;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066ad1;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066ad9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10066ae0;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066b4d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066b55;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066b6d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066b74;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066b7d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066b88;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066b8f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066bce;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066bd8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066c1f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066c32;
        case 34:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066c44;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066c4a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066c61;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066c66;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            goto E_10066c6d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            goto E_10066c96;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            goto E_10066ca2;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            goto E_10066cb4;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            goto E_10066cc5;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            goto E_10066cd7;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            goto E_10066ce3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            goto E_10066cf5;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            loc_1817c = l_1817c.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            goto E_10066d01;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            goto E_10066d07;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066d13;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066d63;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066d73;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066dbf;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066dcf;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066e14;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066e24;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066e69;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066e76;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066ea2;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066ead;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066ebd;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066ed7;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066ede;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066ef5;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066efc;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066eff;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066f02;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066f12;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066f22;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066f30;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1817c = l_1817c.f_0;
            loc_18178 = l_18178.f_0;
            loc_18174 = l_18174.f_0;
            loc_18170 = l_18170.f_0;
            loc_1816c = l_1816c.f_0;
            loc_18168 = l_18168.f_0;
            loc_18160 = l_18160.f_0;
            loc_1815c = l_1815c;
            goto E_10066f50;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10066fbd;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10066fda;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10066fe3;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10066ff2;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10066ff7;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10067006;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006700c;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006702d;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10067033;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006704b;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10067051;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10067075;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_10067082;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10067091;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10067097;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100670a1;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100670b0;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_100670bd;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_100670c4;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_100670cb;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_100670d2;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_100670d9;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_100670de;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100670e3;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_100670e9;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18190 = l_18190.f_0;
            goto E_100670ec;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100670f8;
        default:
            break;
    }
E_100669da:;
    l_18180.f_0 = in_ebx;
    l_18184.f_0 = in_ebp;
    l_18188.f_0 = in_esi;
    l_1818c.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (script_error_undefined_label_wrapper_a((uintptr_t)(&l_803c), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    edx = t1;
E_100669ea:;
    l_18190.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = (uint32_t)edx;
    t2 = (XI_AT(-98708) game_return_true_indirect_a_wrapper((struct o_10067350_0 *)(&l_803c), (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), arg1, (uint32_t)arg1 >> 8, (uint32_t)arg1 >> 16, (uint32_t)arg1 >> 24, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_100669fe:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10066a14;
    }
E_10066a02:;
    l_18190.f_0 = (uintptr_t)(&g_10353fe4);
    *out_eax = eax;
    {
        l_1818c.f_0 = l_1818c.f_0;
        t5 = ((uint32_t)fn_10313cef(-98708, ecx, (uintptr_t)(&g_10353fe4), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10353fe4)));
    }
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
E_10066a0c:;
L_100670ec:;
E_100670ec:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t103 = (XI_AT(-98704) gcPMsgDebug_inner_step_a((struct o_10067330_0 *)(&l_803c), (*out_esi), out_edx, &pnx_callee_esi));
    t104 = (uint32_t)(*out_edx);
    eax = t103;
    edx = t104;
E_100670f8:;
    *out_ebx = l_18180.f_0;
    *out_esi = l_18188.f_0;
    *out_edi = l_1818c.f_0;
    *out_ebp = l_18184.f_0;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
L_10066a14:;
E_10066a14:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-98704) gcPMsgDebug_forward_helper((struct o_100673c0_0 *)(&l_803c), (*out_eax), (*out_edx)));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_10066a20:;
    l_18190.f_0 = (uintptr_t)(&g_10353fd8);
    l_18164.f_0 = eax;
    l_18160.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t9 = ((XI_AT(-98708) gcPMsgDebug_inner_step((struct o_10067910_0 *)(&l_803c), (uintptr_t)(&g_10353fd8), (*out_edi), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
    esi = eax;
    eax = t9;
E_10066a3b:;
    if (eax == 0)
    {
        goto L_100670d9;
    }
E_10066a45:;
    *out_eax = (uintptr_t)((struct o_10064230_v97 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (script_define_get_int((struct o_100643f0_0 *)((struct o_10064230_v97 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10066a4c:;
    l_18190.f_0 = (uintptr_t)(&g_10353fcc);
    g_1047bf4c.f_0_4 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t14 = ((XI_AT(-98708) gcPMsgDebug_inner_step((struct o_10067910_0 *)(&l_803c), (uintptr_t)(&g_10353fcc), (*out_edi), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_10066a62:;
    if (eax == 0)
    {
        goto L_100670d2;
    }
E_10066a6a:;
    *out_eax = (uintptr_t)((struct o_10064230_v97 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (script_define_get_int((struct o_100643f0_0 *)((struct o_10064230_v97 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_10066a71:;
    l_18190.f_0 = (uintptr_t)(&g_10353fc4);
    g_1047bf44.f_0_4 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t19 = ((XI_AT(-98708) gcPMsgDebug_inner_step((struct o_10067910_0 *)(&l_803c), (uintptr_t)(&g_10353fc4), (*out_edi), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_10066a87:;
    if (eax == 0)
    {
        goto L_100670cb;
    }
E_10066a8f:;
    *out_eax = (uintptr_t)((struct o_10064230_v97 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (script_define_get_int((struct o_100643f0_0 *)((struct o_10064230_v97 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_10066a96:;
    l_18190.f_0 = (uintptr_t)(&g_10353fb8);
    g_1047bf54.f_0_4 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t24 = ((XI_AT(-98708) gcPMsgDebug_inner_step((struct o_10067910_0 *)(&l_803c), (uintptr_t)(&g_10353fb8), (*out_edi), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_10066aac:;
    if (eax == 0)
    {
        goto L_100670c4;
    }
E_10066ab4:;
    *out_eax = (uintptr_t)((struct o_10064230_v97 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (script_define_get_int((struct o_100643f0_0 *)((struct o_10064230_v97 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_10066abb:;
    l_18190.f_0 = (uintptr_t)(&g_10353fa8);
    g_1047bf50.f_0_4 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t29 = ((XI_AT(-98708) gcPMsgDebug_inner_step((struct o_10067910_0 *)(&l_803c), (uintptr_t)(&g_10353fa8), (*out_edi), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10066ad1:;
    if (eax == 0)
    {
        goto L_100670bd;
    }
E_10066ad9:;
    *out_eax = (uintptr_t)((struct o_10064230_v97 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t32 = (script_define_get_int((struct o_100643f0_0 *)((struct o_10064230_v97 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t32;
E_10066ae0:;
    g_1047bf48.f_0_4 = eax;
    edi = (uintptr_t)(&l_1815c);
    eax = 0u;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100013c0_t3 *)&l_1803c.p_4)->f_0 = 0u;
    l_1803c.f_0 = 0x201u;
    l_1816c.f_0 = (uintptr_t)(&l_18034);
    l_1817c.f_0 = 0u;
    l_1813c.f_0 = 0u;
    l_18170.f_0 = (uintptr_t)(&l_c03c);
    l_18168.f_0 = (uintptr_t)(&l_1003c);
    l_18174.f_0 = (uintptr_t)(&l_1813c);
    eax = (uint32_t)esi + 1u;
    ecx = (uintptr_t)(&l_1003c);
    ebx = l_18164.f_0;
    ebp = l_18164.f_0;
    edi = (uintptr_t)(&l_1813c);
    loc_1816c = (uintptr_t)(&l_18034);
    loc_1817c = 0u;
    loc_18170 = (uintptr_t)(&l_c03c);
    loc_18168 = (uintptr_t)(&l_1003c);
    loc_18174 = (uintptr_t)(&l_1813c);
    loc_1815c = l_1815c;
    loc_18160 = l_18160.f_0;
L_10066b55:;
E_10066b55:;
    l_18178.f_0 = 0u;
    if (((*((uint8_t *)eax)) - 1u) > 6u)
    {
        loc_18178 = 0u;
        goto L_10066ef5;
    }
    edx = *((uint8_t *)eax);
    eax = (*((uint8_t *)eax)) - 1u;
E_10066b6d:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10066b74;
        case 1:
            goto L_10066c66;
        case 2:
            goto L_10066d13;
        case 3:
            goto L_10066d73;
        case 4:
            goto L_10066dcf;
        case 5:
            goto L_10066e24;
        case 6:
            goto L_10066e76;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10066b4d:;
E_10066b4d:;
    esi = loc_18160;
    edi = (uintptr_t)((uint16_t *)loc_18174);
    goto L_10066b55;
L_10066b74:;
E_10066b74:;
    if (((struct o_10005a40_v6916 *)esi)->f_4 < 0xffffu)
    {
    E_10066bd8:;
        edi = (uintptr_t)((struct o_1004e8d0_v8795 *)ebp);
        eax = 0u;
        ecx = (uint32_t)ebx >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)ebx & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t53 = ((uint32_t)ebx + (((struct o_100669d0_v1429 *)esi)->f_2 * 4u)) - 0xcu;
        l_18178.f_0 = t53;
        t54 = ((((uint32_t)(((int32_t)((uint32_t)t53 + 3u)) >> 2u)) & 0x1fu) << 8u) ^ ((((struct o_1004e8d0_v8795 *)ebp)->f_0_4 & 0xffff00ffu) | (((((struct o_1004e8d0_v8795 *)ebp)->f_0_4 >> 8u) & 0xe0u) << 8u));
        ((struct o_1004e8d0_v8795 *)ebp)->f_0_4 = t54;
        t55 = ((struct o_100669d0_v1429 *)esi)->f_4;
        ((struct o_1004e8d0_v8795 *)ebp)->f_0_1 = (uint8_t)((uint8_t)t55);
        if (loc_1817c != 2u)
        {
            loc_18178 = t53;
        }
        else
        {
            eax = loc_1817c;
            ecx = (t54 & 0xffffff00u) | t55;
            loc_18178 = t53;
        E_10066c1f:;
            ((struct o_100669d0_v1445 *)ebp)->f_4 = (uint16_t)(*((uint16_t *)loc_18174));
            ((struct o_100669d0_v1445 *)ebp)->f_6 = (uint16_t)((struct o_10004760_2 *)esi)->f_8;
        }
    E_10066c32:;
        if (((int32_t)(((struct o_1003ebf0_v275 *)esi)->f_2 - 3u)) <= 0)
        {
            ecx = 0u;
        }
        else
        {
        E_10066c44:;
            eax = (uint32_t)esi + 0xcu;
            ecx = 0u;
            edi = (uint32_t)ebp + (uint32_t)ebx;
        L_10066c4a:;
        E_10066c4a:;
            ((struct o_1000fdc0_v40 *)edi)->f_0 = ((struct o_1000fdc0_v40 *)eax)->f_0;
            if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)(((struct o_1003ebf0_v275 *)esi)->f_2 - 3u)))
            {
                eax = (uintptr_t)(&((struct o_1000fdc0_v40 *)eax)->p_4);
                ecx = (uint32_t)ecx + 1u;
                edi = (uintptr_t)(&((struct o_1000fdc0_v40 *)edi)->p_4);
                goto L_10066c4a;
            }
            ecx = (uint32_t)ecx + 1u;
        E_10066c61:;
        }
    }
    else
    {
    E_10066b7d:;
        if (((struct o_10010d10_0 *)esi)->f_6 == 0u)
        {
        E_10066bce:;
            t52 = ((struct o_100030c0_v5 *)esi)->f_8;
            ((struct o_100013c0_t3 *)edi)->f_0 = t52;
            loc_18178 = 0u;
        }
        else
        {
            eax = ((struct o_10010d10_0 *)esi)->f_6;
        E_10066b88:;
            if (eax != 1u)
            {
                loc_18178 = 0u;
            }
            else
            {
            E_10066b8f:;
                t49 = loc_1815c ^ ((((struct o_100669d0_v1468 *)esi)->f_8 ^ loc_1815c) & 0xfu);
                l_1815c = t49;
                t50 = t49 ^ (((((struct o_100669d0_v1468 *)esi)->f_c << 4u) ^ t49) & 0x3f0u);
                l_1815c = t50;
                t51 = t50 ^ (((((struct o_100669d0_v1468 *)esi)->f_10 << 0xau) ^ t50) & 0xfc00u);
                l_1815c = t51;
                ecx = ((((struct o_100669d0_v1468 *)esi)->f_10 << 0xau) ^ t50) & 0xfc00u;
                loc_18178 = 0u;
                loc_1815c = t51;
            }
        }
    }
L_10066ef5:;
E_10066ef5:;
    if (loc_1817c == 1u)
    {
    E_10066f22:;
        l_18170.f_0 = (uint32_t)((uint32_t)loc_18170 + (uint32_t)loc_18178);
        loc_18170 = (uint32_t)loc_18170 + (uint32_t)loc_18178;
    }
    else
    {
        eax = (uint32_t)loc_1817c - 1u;
    E_10066efc:;
        if (eax == 1u)
        {
        E_10066f12:;
            l_1816c.f_0 = (uint32_t)((uint32_t)loc_1816c + (uint32_t)loc_18178);
            ecx = loc_18178;
            loc_1816c = (uint32_t)loc_1816c + (uint32_t)loc_18178;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_10066eff:;
            if (eax == 1u)
            {
            E_10066f02:;
                l_18168.f_0 = (uint32_t)((uint32_t)loc_18168 + (uint32_t)loc_18178);
                ecx = (uint32_t)loc_18168 + (uint32_t)loc_18178;
                loc_18168 = (uint32_t)loc_18168 + (uint32_t)loc_18178;
            }
        }
    }
E_10066f30:;
    t56 = &((struct o_100669d0_v1502 *)esi)->a_0_4[((struct o_100669d0_v1502 *)esi)->f_2_1];
    l_18160.f_0 = (uintptr_t)t56;
    if (t56->f_1 != 0u)
    {
        eax = (uintptr_t)(&t56->f_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t56->f_1;
        ebp = (uint32_t)ebp + (uint32_t)loc_18178;
        loc_18160 = (uintptr_t)t56;
        goto L_10066b4d;
    }
E_10066f50:;
    ((struct o_100669d0_v1512 *)loc_18170)->a_0[0].f_0_4 = 0u;
    ((struct o_100669d0_v1512 *)loc_18170)->a_0[1].f_0_4 = 0u;
    ((struct o_10005a40_v7900 *)loc_1816c)->f_0 = 0u;
    ((struct o_10005a40_v7900 *)loc_1816c)->f_4 = 0u;
    ((struct o_100669d0_v1512 *)loc_18168)->a_0[0].f_0_4 = 0u;
    ((struct o_100669d0_v1512 *)loc_18168)->a_0[1].f_0_4 = 0u;
    t57 = (((struct o_100669d0_v1512 *)loc_18170)->a_0[0].f_0_4 & 0xffff00ffu) | ((((((((struct o_100669d0_v1512 *)loc_18170)->a_0[0].f_0_4 >> 8u) & 0xe1u) << 8u) >> 8u) | 1u) << 8u);
    ((struct o_100669d0_v1512 *)loc_18170)->a_0[0].f_0_4 = t57;
    t58 = (((struct o_10005a40_v7900 *)loc_1816c)->f_0 & 0xffff00ffu) | ((((((((struct o_10005a40_v7900 *)loc_1816c)->f_0 >> 8u) & 0xe2u) << 8u) >> 8u) | 2u) << 8u);
    ((struct o_10005a40_v7900 *)loc_1816c)->f_0 = t58;
    l_18190.f_0 = (uintptr_t)(&l_1803c);
    t59 = (((struct o_100669d0_v1512 *)loc_18168)->a_0[0].f_0_4 & 0xffff00ffu) | ((((((((struct o_100669d0_v1512 *)loc_18168)->a_0[0].f_0_4 >> 8u) & 0xe1u) << 8u) >> 8u) | 1u) << 8u);
    ((struct o_100669d0_v1512 *)loc_18168)->a_0[0].f_0_4 = t59;
    l_18194.f_0 = (uintptr_t)(&l_1403c);
    *out_ebp = (uintptr_t)(&((struct o_100669d0_v1512 *)loc_18168)->a_0[(int32_t)((t59 >> 8u) & 0x1fu)]);
    *out_eax = (uintptr_t)(&l_1403c);
    t60 = ((struct o_100669d0_v1512 *)loc_18170)->a_0[0].f_0_4;
    t61 = (XI_AT(-98712) gcPMsgDebug_inner_step_b((uintptr_t)(&l_1403c), (struct o_10024a70_8 *)(&l_1803c), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax));
    eax = t61;
    ebx = (uintptr_t)(&((struct o_100669d0_v1512 *)loc_18170)->a_0[(int32_t)((t60 >> 8u) & 0x1fu)]);
    ebp = (uintptr_t)(&((struct o_100669d0_v1512 *)loc_18168)->a_0[(int32_t)((t59 >> 8u) & 0x1fu)]);
E_10066fbd:;
    l_18198.f_0 = (uintptr_t)(&g_1034f7fc);
    l_1819c.f_0 = arg2;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_1403c);
    *out_edx = arg2;
    {
        l_18194.f_0 = (uintptr_t)(&l_1403c);
        l_18190.f_0 = (uintptr_t)(&l_1803c);
        l_1818c.f_0 = l_1818c.f_0;
        pnx_callee_eax = (*out_eax);
        t62 = ((XI_AT(-98720) fn_1031201e(arg2, (uintptr_t)(&g_1034f7fc), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t63 = (uint32_t)(*out_ecx);
    t64 = (uint32_t)(*out_edx);
    ecx = t63;
    edx = t64;
    esi = (uint32_t)(eax - (uintptr_t)(&l_1403c));
    eax = t62;
E_10066fda:;
    if (eax != 0)
    {
        edi = eax;
        goto L_10066ff7;
    }
E_10066fe3:;
    l_18190.f_0 = (uintptr_t)(&g_10353f68);
    l_18194.f_0 = (uintptr_t)(&g_10353f44);
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_18190.f_0 = (uintptr_t)(&g_10353f68);
        t65 = ((uint32_t)fn_10313cef(-98712, ecx, (uintptr_t)(&g_10353f44), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10353f44)));
    }
    t66 = (uint32_t)(*out_edx);
    eax = t65;
    edx = t66;
E_10066ff2:;
L_100670e9:;
E_100670e9:;
    goto L_100670ec;
L_10066c66:;
E_10066c66:;
    l_18190.f_0 = 9u;
    *out_eax = eax;
    {
        l_1818c.f_0 = l_1818c.f_0;
        l_18188.f_0 = l_18188.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t45 = (uint32_t)(XI_AT(-98708) Allocator_Generic(XI_ROOM(9u), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t45;
    loc_1816c = l_1816c.f_0;
    loc_18170 = l_18170.f_0;
    loc_18168 = l_18168.f_0;
    loc_18174 = l_18174.f_0;
E_10066c6d:;
    t46 = ((struct o_10025260_v42 *)esi)->f_4;
    ((struct o_100669d0_v1575 *)eax)->f_0 = t46;
    t47 = ((struct o_10025260_v42 *)esi)->f_8;
    ((struct o_100669d0_v1575 *)eax)->f_4 = t47;
    ((struct o_100669d0_v1575 *)eax)->f_8 = (uint8_t)0u;
    esi = (uintptr_t)(&g_10353f9c);
    edi = (uintptr_t)((struct o_100669d0_v1575 *)eax);
    ecx = 9u;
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
        if (!((uint32_t)zf))
        {
            break;
        }
    }
    if (!((uint32_t)zf))
    {
        loc_1817c = l_1817c.f_0;
    }
    else
    {
    E_10066c96:;
        l_1817c.f_0 = 1u;
        ebp = loc_18170;
        loc_1817c = 1u;
    }
E_10066ca2:;
    esi = (uintptr_t)(&g_10353f90);
    edi = eax;
    ecx = 9u;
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
        if (!((uint32_t)zf))
        {
            break;
        }
    }
    if (!((uint32_t)zf))
    {
        ebx = 4u;
    }
    else
    {
    E_10066cb4:;
        l_1817c.f_0 = 2u;
        ebx = 8u;
        ebp = loc_1816c;
        loc_1817c = 2u;
    }
E_10066cc5:;
    esi = (uintptr_t)(&g_10353f84);
    edi = eax;
    ecx = 9u;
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
        if (!((uint32_t)zf))
        {
            break;
        }
    }
    if ((uint32_t)zf)
    {
    E_10066cd7:;
        l_1817c.f_0 = 3u;
        ebp = loc_18168;
        loc_1817c = 3u;
    }
E_10066ce3:;
    esi = (uintptr_t)(&g_10353f78);
    edi = eax;
    ecx = 9u;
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
        if (!((uint32_t)zf))
        {
            break;
        }
    }
    if ((uint32_t)zf)
    {
    E_10066cf5:;
        l_1817c.f_0 = 4u;
        ebp = loc_18170;
        loc_1817c = 4u;
    }
E_10066d01:;
    l_18190.f_0 = eax;
    (XI_AT(-98708) operator_delete(eax, &pnx_callee_eax, out_ecx));
    t48 = (*out_ecx);
    ecx = t48;
    loc_1816c = l_1816c.f_0;
    loc_18170 = l_18170.f_0;
    loc_18168 = l_18168.f_0;
    loc_18174 = l_18174.f_0;
E_10066d07:;
    esi = l_18160.f_0;
    loc_1817c = l_1817c.f_0;
    loc_18178 = l_18178.f_0;
    loc_1815c = l_1815c;
    goto L_10066ef5;
L_10066d13:;
E_10066d13:;
    l_18174.f_0 = (uintptr_t)(&((struct o_100669d0_v1633 *)edi)->f_4);
    ((struct o_100669d0_v1633 *)edi)->f_4 = ((struct o_100669d0_v1633 *)edi)->f_0;
    edi = (uintptr_t)((struct o_100669d0_v1636 *)ebp);
    eax = 0u;
    ecx = (uint32_t)ebx >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_18178.f_0 = ebx;
    ecx = (uint32_t)ebx & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t43 = ((((uint32_t)(((int32_t)((uint32_t)ebx + 3u)) >> 2u)) & 0x1fu) << 8u) ^ (((uint32_t)((struct o_100669d0_v1636 *)ebp)->f_0_4 & 0xffff00ffu) | ((((uint32_t)((struct o_100669d0_v1636 *)ebp)->f_0_4 >> 8u) & 0xe0u) << 8u));
    ((struct o_100669d0_v1636 *)ebp)->f_0_4 = t43;
    ((struct o_100669d0_v1636 *)ebp)->f_0_1 = (uint8_t)g_1047bf4c.f_0_1;
    if (loc_1817c != 2u)
    {
        ecx = t43;
        loc_18174 = edi + 4u;
        loc_18178 = ebx;
    }
    else
    {
        ecx = t43;
        loc_18174 = edi + 4u;
        loc_18178 = ebx;
    E_10066d63:;
        t44 = *((uint16_t *)loc_18174);
        ((struct o_1004e8d0_v10344 *)ebp)->f_4 = (uint16_t)((uint16_t)t44);
        ecx = ((uint32_t)ecx & 0xffff0000u) | t44;
    }
    goto L_10066ef5;
L_10066d73:;
E_10066d73:;
    l_18174.f_0 = (uint32_t)((uint32_t)edi - 4u);
    edi = (uintptr_t)((struct o_100669d0_v1636 *)ebp);
    eax = 0u;
    ecx = (uint32_t)ebx >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_18178.f_0 = ebx;
    ecx = (uint32_t)ebx & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t41 = ((((uint32_t)(((int32_t)((uint32_t)ebx + 3u)) >> 2u)) & 0x1fu) << 8u) ^ (((uint32_t)((struct o_100669d0_v1636 *)ebp)->f_0_4 & 0xffff00ffu) | ((((uint32_t)((struct o_100669d0_v1636 *)ebp)->f_0_4 >> 8u) & 0xe0u) << 8u));
    ((struct o_100669d0_v1636 *)ebp)->f_0_4 = t41;
    ((struct o_100669d0_v1636 *)ebp)->f_0_1 = (uint8_t)g_1047bf44.f_0_1;
    if (loc_1817c != 2u)
    {
        ecx = t41;
        loc_18174 = edi - 4u;
        loc_18178 = ebx;
    }
    else
    {
        ecx = t41;
        loc_18174 = edi - 4u;
        loc_18178 = ebx;
    E_10066dbf:;
        t42 = *((uint16_t *)loc_18174);
        ((struct o_1004e8d0_v10344 *)ebp)->f_4 = (uint16_t)((uint16_t)t42);
        ecx = ((uint32_t)ecx & 0xffff0000u) | t42;
    }
    goto L_10066ef5;
L_10066dcf:;
E_10066dcf:;
    edi = (uintptr_t)((struct o_100669d0_v1636 *)ebp);
    eax = 0u;
    ecx = (uint32_t)ebx >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_18178.f_0 = ebx;
    ecx = (uint32_t)ebx & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t39 = ((((uint32_t)(((int32_t)((uint32_t)ebx + 3u)) >> 2u)) & 0x1fu) << 8u) ^ (((uint32_t)((struct o_100669d0_v1636 *)ebp)->f_0_4 & 0xffff00ffu) | ((((uint32_t)((struct o_100669d0_v1636 *)ebp)->f_0_4 >> 8u) & 0xe0u) << 8u));
    ((struct o_100669d0_v1636 *)ebp)->f_0_4 = t39;
    ((struct o_100669d0_v1636 *)ebp)->f_0_1 = (uint8_t)g_1047bf54.f_0_1;
    if (loc_1817c != 2u)
    {
        ecx = t39;
        loc_18178 = ebx;
    }
    else
    {
        ecx = t39;
        loc_18178 = ebx;
    E_10066e14:;
        t40 = *((uint16_t *)loc_18174);
        ((struct o_1004e8d0_v10344 *)ebp)->f_4 = (uint16_t)((uint16_t)t40);
        ecx = ((uint32_t)ecx & 0xffff0000u) | t40;
    }
    goto L_10066ef5;
L_10066e24:;
E_10066e24:;
    edi = (uintptr_t)((struct o_100669d0_v1636 *)ebp);
    eax = 0u;
    ecx = (uint32_t)ebx >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_18178.f_0 = ebx;
    ecx = (uint32_t)ebx & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t37 = ((((uint32_t)(((int32_t)((uint32_t)ebx + 3u)) >> 2u)) & 0x1fu) << 8u) ^ (((uint32_t)((struct o_100669d0_v1636 *)ebp)->f_0_4 & 0xffff00ffu) | ((((uint32_t)((struct o_100669d0_v1636 *)ebp)->f_0_4 >> 8u) & 0xe0u) << 8u));
    ((struct o_100669d0_v1636 *)ebp)->f_0_4 = t37;
    ((struct o_100669d0_v1636 *)ebp)->f_0_1 = (uint8_t)g_1047bf50.f_0_1;
    if (loc_1817c != 2u)
    {
        ecx = t37;
        loc_18178 = ebx;
    }
    else
    {
        ecx = t37;
        loc_18178 = ebx;
    E_10066e69:;
        t38 = *((uint16_t *)loc_18174);
        ((struct o_1004e8d0_v10344 *)ebp)->f_4 = (uint16_t)((uint16_t)t38);
        ecx = ((uint32_t)ecx & 0xffff0000u) | t38;
    }
    goto L_10066ef5;
L_10066e76:;
E_10066e76:;
    edi = (uintptr_t)((uint8_t *)ebp);
    eax = 0u;
    ecx = (uint32_t)ebx >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)ebx & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *((uint8_t *)ebp) = (uint8_t)g_1047bf48.f_0_1;
    l_18178.f_0 = (uint32_t)((uint32_t)ebx + 4u);
    if (loc_1817c != 2u)
    {
        eax = loc_1817c;
        ecx = (uint32_t)ebx + 4u;
        edx = ebx;
        loc_18178 = (uint32_t)ebx + 4u;
    }
    else
    {
        eax = loc_1817c;
        ecx = (uint32_t)ebx + 4u;
        loc_18178 = (uint32_t)ebx + 4u;
    E_10066ea2:;
        t34 = *((uint16_t *)loc_18174);
        ((struct o_1004e8d0_v10344 *)ebp)->f_4 = (uint16_t)((uint16_t)t34);
        eax = ((uint32_t)eax & 0xffff0000u) | t34;
        edx = (uintptr_t)((uint16_t *)loc_18174);
    }
E_10066ead:;
    *(uint16_t *)&((uint8_t *)ebp)[(int32_t)((uint32_t)ebx)] = (uint16_t)((struct o_1004e8d0_v14844 *)esi)->f_5;
    if (((struct o_1004e8d0_v14844 *)esi)->f_5 != 0x1cu)
    {
    E_10066ed7:;
        *(uint16_t *)&((struct o_100669d0_v1804 *)ebp)->a_2[(int32_t)((uint32_t)ebx)] = (uint16_t)0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1004e8d0_v14844 *)esi)->f_5;
    E_10066ebd:;
        *(uint16_t *)&((struct o_100669d0_v1808 *)ebp)->a_2[(int32_t)((uint32_t)ebx)] = (uint16_t)((struct o_100669d0_v1810 *)esi)->f_4;
        t35 = ((struct o_100669d0_v1810 *)esi)->f_8;
        *(uint32_t *)&((struct o_100669d0_v1808 *)ebp)->a_4[(int32_t)((uint32_t)ebx)] = t35;
        l_18178.f_0 = (uint32_t)((uint32_t)ecx + 4u);
        loc_18178 = (uint32_t)ecx + 4u;
        ecx = (uint32_t)ecx + 4u;
    }
E_10066ede:;
    t36 = ((((uint32_t)(((int32_t)((uint32_t)ecx + 3u)) >> 2u)) & 0x1fu) << 8u) ^ (((uint32_t)((struct o_10005a40_v6146 *)ebp)->f_0 & 0xffff00ffu) | ((((uint32_t)((struct o_10005a40_v6146 *)ebp)->f_0 >> 8u) & 0xe0u) << 8u));
    ((struct o_10005a40_v6146 *)ebp)->f_0 = t36;
    ecx = t36;
    goto L_10066ef5;
L_10066ff7:;
E_10066ff7:;
    l_18190.f_0 = edi;
    l_18194.f_0 = 1u;
    l_18198.f_0 = 0x20u;
    l_1819c.f_0 = (uintptr_t)(&l_1815c);
    *out_eax = (uintptr_t)(&l_1815c);
    *out_ecx = ecx;
    {
        l_1818c.f_0 = l_1818c.f_0;
        l_18188.f_0 = l_18188.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t67 = ((XI_AT(-98720) fn_103122d6((uintptr_t)(&l_1815c), 0x20u, 1u, edi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t68 = (uint32_t)(*out_ecx);
    t69 = (uint32_t)(*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_10067006:;
    l_181a0.f_0 = edi;
    *out_eax = eax;
    {
        l_1819c.f_0 = (uintptr_t)(&l_1815c);
        l_18198.f_0 = 0x20u;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t70 = ((XI_AT(-98724) fn_10313de9(edi, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t70;
E_1006700c:;
    l_181a4.f_0 = edi;
    l_181a8.f_0 = 1u;
    t71 = (uint32_t)((ebx - (uintptr_t)(&l_c03c)) / XI_BY(1, 8) * XI_BY(1, 4));
    l_181ac.f_0 = t71;
    l_181b0.f_0 = (uintptr_t)(&l_c03c);
    l_1814c = (uint32_t)((uint32_t)eax + 0x10u);
    *out_eax = (uint32_t)eax + 0x10u;
    *out_ecx = (uintptr_t)(&l_c03c);
    {
        l_181a0.f_0 = l_181a0.f_0;
        l_1819c.f_0 = (uintptr_t)(&l_1815c);
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = (uintptr_t)(&l_c03c);
        t72 = ((XI_AT(-98740) fn_103122d6((uintptr_t)(&l_c03c), t71, 1u, edi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t73 = (uint32_t)(*out_ecx);
    t74 = (uint32_t)(*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
E_1006702d:;
    l_181b4.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_181b0.f_0 = (uintptr_t)(&l_c03c);
        l_181ac.f_0 = l_181ac.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t75 = ((XI_AT(-98744) fn_10313de9(edi, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t76 = (*out_ecx);
    t77 = (uint32_t)(*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
E_10067033:;
    l_181b8.f_0 = edi;
    l_18148 = (uint32_t)((uint32_t)eax + 0x10u);
    l_181bc.f_0 = 1u;
    l_181c0.f_0 = esi;
    l_181c4.f_0 = (uintptr_t)(&l_1403c);
    *out_eax = (uintptr_t)(&l_1403c);
    *out_ecx = ecx;
    {
        l_181b4.f_0 = l_181b4.f_0;
        l_181b0.f_0 = (uintptr_t)(&l_c03c);
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t78 = ((XI_AT(-98760) fn_103122d6((uintptr_t)(&l_1403c), esi, 1u, edi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t79 = (uint32_t)(*out_ecx);
    t80 = (uint32_t)(*out_edx);
    eax = t78;
    ecx = t79;
    edx = t80;
E_1006704b:;
    l_181c8.f_0 = edi;
    *out_eax = eax;
    {
        l_181c4.f_0 = (uintptr_t)(&l_1403c);
        l_181c0.f_0 = l_181c0.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t81 = ((XI_AT(-98764) fn_10313de9(edi, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t81;
E_10067051:;
    l_181cc.f_0 = edi;
    l_181d0.f_0 = 1u;
    t82 = (uint32_t)((ebp - (uintptr_t)(&l_1003c)) / XI_BY(1, 8) * XI_BY(1, 4));
    l_181d4.f_0 = t82;
    l_181d8.f_0 = (uintptr_t)(&l_1003c);
    l_18144 = (uint32_t)((uint32_t)eax + 0x10u);
    *out_eax = (uint32_t)eax + 0x10u;
    *out_ecx = (uintptr_t)(&l_1003c);
    {
        l_181c8.f_0 = l_181c8.f_0;
        l_181c4.f_0 = (uintptr_t)(&l_1403c);
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = (uintptr_t)(&l_1003c);
        t83 = ((XI_AT(-98780) fn_103122d6((uintptr_t)(&l_1003c), t82, 1u, edi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t84 = (uint32_t)(*out_ecx);
    t85 = (uint32_t)(*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
E_10067075:;
    l_18190.f_0 = 0u;
    l_18194.f_0 = 0u;
    l_18198.f_0 = edi;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        ((XI_AT(-98716) fn_10313d30(edi, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t86 = (*out_ecx);
    t87 = (uint32_t)(*out_edx);
    ecx = t86;
    edx = t87;
E_10067082:;
    l_1819c.f_0 = edi;
    l_181a0.f_0 = 1u;
    l_181a4.f_0 = 0x20u;
    l_181a8.f_0 = (uintptr_t)(&l_1815c);
    *out_eax = (uintptr_t)(&l_1815c);
    *out_ecx = ecx;
    {
        l_18198.f_0 = l_18198.f_0;
        l_18194.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t88 = ((XI_AT(-98732) fn_103122d6((uintptr_t)(&l_1815c), 0x20u, 1u, edi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t89 = (*out_ecx);
    t90 = (uint32_t)(*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
E_10067091:;
    l_181ac.f_0 = edi;
    *out_edi = edi;
    *out_eax = eax;
    {
        l_181a8.f_0 = (uintptr_t)(&l_1815c);
        l_181a4.f_0 = 0x20u;
        t91 = (uint32_t)(XI_AT(-98736) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)edi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t92 = (uint32_t)(*out_edx);
    eax = t91;
    edx = t92;
E_10067097:;
    t93 = l_18164.f_0;
    l_181b0.f_0 = t93;
    *out_eax = eax;
    t94 = (uint32_t)(XI_AT(-98740) operator_delete(t93, &pnx_callee_eax, out_ecx));
    t95 = (uint32_t)(*out_edx);
    eax = t94;
    edx = t95;
E_100670a1:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t96 = (XI_AT(-98704) gcPMsgDebug_inner_step_a((struct o_10067330_0 *)(&l_803c), (*out_esi), out_edx, &pnx_callee_esi));
    t97 = (uint32_t)(*out_edx);
    eax = t96;
    edx = t97;
E_100670b0:;
    *out_ebx = l_18180.f_0;
    *out_esi = l_18188.f_0;
    *out_edi = l_1818c.f_0;
    *out_ebp = l_18184.f_0;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100670bd:;
E_100670bd:;
    l_18190.f_0 = (uintptr_t)(&g_10353f24);
    loc_18190 = (uintptr_t)(&g_10353f24);
L_100670de:;
E_100670de:;
    *out_ebx = 0u;
    *out_eax = eax;
    {
        l_1818c.f_0 = l_1818c.f_0;
        t98 = ((uint32_t)fn_10313cef(-98708, ecx, loc_18190, (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, loc_18190));
    }
    t99 = (uint32_t)(*out_ecx);
    t100 = (uint32_t)(*out_edx);
    eax = t98;
    ecx = t99;
    edx = t100;
E_100670e3:;
    l_18194.f_0 = esi;
    *out_eax = eax;
    t101 = (uint32_t)(XI_AT(-98712) operator_delete(esi, &pnx_callee_eax, out_ecx));
    t102 = (uint32_t)(*out_edx);
    eax = t101;
    edx = t102;
    goto L_100670e9;
L_100670c4:;
E_100670c4:;
    l_18190.f_0 = (uintptr_t)(&g_10353f08);
    loc_18190 = (uintptr_t)(&g_10353f08);
    goto L_100670de;
L_100670cb:;
E_100670cb:;
    l_18190.f_0 = (uintptr_t)(&g_10353ef0);
    loc_18190 = (uintptr_t)(&g_10353ef0);
    goto L_100670de;
L_100670d2:;
E_100670d2:;
    l_18190.f_0 = (uintptr_t)(&g_10353ed4);
    loc_18190 = (uintptr_t)(&g_10353ed4);
    goto L_100670de;
L_100670d9:;
E_100670d9:;
    l_18190.f_0 = (uintptr_t)(&g_10353eb8);
    loc_18190 = (uintptr_t)(&g_10353eb8);
    goto L_100670de;
    return 0u;
}

#undef fn_10313cef
#undef l_1003c
#undef l_1403c
#undef l_18034
#undef l_1803c
#undef l_1813c
#undef l_18144
#undef l_18148
#undef l_1814c
#undef l_1815c
#undef l_18160
#undef l_18164
#undef l_18168
#undef l_1816c
#undef l_18170
#undef l_18174
#undef l_18178
#undef l_1817c
#undef l_18180
#undef l_18184
#undef l_18188
#undef l_1818c
#undef l_18190
#undef l_18194
#undef l_18198
#undef l_1819c
#undef l_181a0
#undef l_181a4
#undef l_181a8
#undef l_181ac
#undef l_181b0
#undef l_181b4
#undef l_181b8
#undef l_181bc
#undef l_181c0
#undef l_181c4
#undef l_181c8
#undef l_181cc
#undef l_181d0
#undef l_181d4
#undef l_181d8
#undef l_803c
#undef l_c03c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) gcPMsgDebug_native(((a0) == 0x100669dau ? 1u : (a0) == 0x100669eau ? 2u : (a0) == 0x100669feu ? 3u : (a0) == 0x10066a02u ? 4u : (a0) == 0x10066a0cu ? 5u : (a0) == 0x10066a14u ? 6u : (a0) == 0x10066a20u ? 7u : (a0) == 0x10066a3bu ? 8u : (a0) == 0x10066a45u ? 9u : (a0) == 0x10066a4cu ? 10u : (a0) == 0x10066a62u ? 11u : (a0) == 0x10066a6au ? 12u : (a0) == 0x10066a71u ? 13u : (a0) == 0x10066a87u ? 14u : (a0) == 0x10066a8fu ? 15u : (a0) == 0x10066a96u ? 16u : (a0) == 0x10066aacu ? 17u : (a0) == 0x10066ab4u ? 18u : (a0) == 0x10066abbu ? 19u : (a0) == 0x10066ad1u ? 20u : (a0) == 0x10066ad9u ? 21u : (a0) == 0x10066ae0u ? 22u : (a0) == 0x10066b4du ? 23u : (a0) == 0x10066b55u ? 24u : (a0) == 0x10066b6du ? 25u : (a0) == 0x10066b74u ? 26u : (a0) == 0x10066b7du ? 27u : (a0) == 0x10066b88u ? 28u : (a0) == 0x10066b8fu ? 29u : (a0) == 0x10066bceu ? 30u : (a0) == 0x10066bd8u ? 31u : (a0) == 0x10066c1fu ? 32u : (a0) == 0x10066c32u ? 33u : (a0) == 0x10066c44u ? 34u : (a0) == 0x10066c4au ? 35u : (a0) == 0x10066c61u ? 36u : (a0) == 0x10066c66u ? 37u : (a0) == 0x10066c6du ? 38u : (a0) == 0x10066c96u ? 39u : (a0) == 0x10066ca2u ? 40u : (a0) == 0x10066cb4u ? 41u : (a0) == 0x10066cc5u ? 42u : (a0) == 0x10066cd7u ? 43u : (a0) == 0x10066ce3u ? 44u : (a0) == 0x10066cf5u ? 45u : (a0) == 0x10066d01u ? 46u : (a0) == 0x10066d07u ? 47u : (a0) == 0x10066d13u ? 48u : (a0) == 0x10066d63u ? 49u : (a0) == 0x10066d73u ? 50u : (a0) == 0x10066dbfu ? 51u : (a0) == 0x10066dcfu ? 52u : (a0) == 0x10066e14u ? 53u : (a0) == 0x10066e24u ? 54u : (a0) == 0x10066e69u ? 55u : (a0) == 0x10066e76u ? 56u : (a0) == 0x10066ea2u ? 57u : (a0) == 0x10066eadu ? 58u : (a0) == 0x10066ebdu ? 59u : (a0) == 0x10066ed7u ? 60u : (a0) == 0x10066edeu ? 61u : (a0) == 0x10066ef5u ? 62u : (a0) == 0x10066efcu ? 63u : (a0) == 0x10066effu ? 64u : (a0) == 0x10066f02u ? 65u : (a0) == 0x10066f12u ? 66u : (a0) == 0x10066f22u ? 67u : (a0) == 0x10066f30u ? 68u : (a0) == 0x10066f50u ? 69u : (a0) == 0x10066fbdu ? 70u : (a0) == 0x10066fdau ? 71u : (a0) == 0x10066fe3u ? 72u : (a0) == 0x10066ff2u ? 73u : (a0) == 0x10066ff7u ? 74u : (a0) == 0x10067006u ? 75u : (a0) == 0x1006700cu ? 76u : (a0) == 0x1006702du ? 77u : (a0) == 0x10067033u ? 78u : (a0) == 0x1006704bu ? 79u : (a0) == 0x10067051u ? 80u : (a0) == 0x10067075u ? 81u : (a0) == 0x10067082u ? 82u : (a0) == 0x10067091u ? 83u : (a0) == 0x10067097u ? 84u : (a0) == 0x100670a1u ? 85u : (a0) == 0x100670b0u ? 86u : (a0) == 0x100670bdu ? 87u : (a0) == 0x100670c4u ? 88u : (a0) == 0x100670cbu ? 89u : (a0) == 0x100670d2u ? 90u : (a0) == 0x100670d9u ? 91u : (a0) == 0x100670deu ? 92u : (a0) == 0x100670e3u ? 93u : (a0) == 0x100670e9u ? 94u : (a0) == 0x100670ecu ? 95u : (a0) == 0x100670f8u ? 96u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
