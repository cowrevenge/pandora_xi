/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10147ac0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersonaProf_OnDrawPrimitive_10147ac0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "CTkPersonaProf_OnDrawPrimitive_shared_step_1008ab00.h"
#include "CTkPersonaProf_OnDrawPrimitive_shared_step_a_1008aab0.h"
#include "CTkPersonaProf_OnDrawPrimitive_step_forward_to_XiString_c_str_stub_c_10157120.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkCommon_DrawFractionDefault_101caec0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "linkshell_tag_lookup_15_10107320.h"
#include "player_can_use_item_gate_10097d50.h"

/* not converted yet: draw_string_right */
#ifdef XI_JUDGE32
#include "draw_string_right_101c9b50.h"
#ifdef XI_STACK
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#else
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#endif
#else
extern uintptr_t draw_string_right(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define draw_string_right(sp, ...) (draw_string_right)(__VA_ARGS__)
#endif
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
uintptr_t CTkPersonaProf_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(float *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(float *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_101c9fa0_v5 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_n22239 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#else
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_10005a40_v6732 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6146 l_f0;
    struct o_10005a40_v6146 l_ec;
    float l_e8;
    struct o_10005a40_v6146 l_e4;
    struct o_100013c0_t3 l_e0;
    float l_dc;
    struct o_101c9fa0_v5 l_d8;
    struct o_100013c0_t3 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_n22239 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_100013c0_t3 l_c0;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t af;
    uint32_t cf;
    double d64;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_e0;
    uintptr_t loc_e8;
    uintptr_t loc_ec;
    uintptr_t loc_f0;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10147ac0_v466 *t17;
    struct o_10147ac0_v468 *t18;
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
    struct o_10002f00_r *t31;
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
    uint32_t t42;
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
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t65;
    struct o_10008020_16 *t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uint32_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uint32_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_e0.f_0;
            *out_esi = l_e0.f_0;
            goto E_10147ad6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_e0.f_0;
            *out_esi = l_e0.f_0;
            goto E_10147ae1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_e0.f_0;
            *out_esi = l_e0.f_0;
            goto E_10147aee;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b16;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b20;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b30;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b35;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b3a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b41;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b44;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b46;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b4d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b51;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b63;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b75;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147b79;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10147ba4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e0 = l_e0.f_0;
            goto E_10147bba;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e0 = l_e0.f_0;
            goto E_10147bc3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e0 = l_e0.f_0;
            goto E_10147bea;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10147c26;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10147c33;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147c4d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10147c67;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10147c81;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147c98;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147cb0;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147cb8;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10147d50;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10147d5d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10147d62;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147d9e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147dec;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147e37;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            goto E_10147e69;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_f0 = l_f0.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e0 = l_e0.f_0;
            goto E_10147ea2;
        default:
            break;
    }
    l_e0.f_0 = in_esi;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
        edi = in_edi;
        loc_e0 = in_esi;
        goto L_10147ea2;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10147ad6:;
    if (((struct o_10147ac0_1 *)self)->f_1c != 0u)
    {
        edi = in_edi;
        loc_e0 = in_esi;
        goto L_10147bba;
    }
E_10147ae1:;
    if (g_10578768 == 0)
    {
        edi = in_edi;
        loc_e0 = in_esi;
        goto L_10147bba;
    }
    eax = (uintptr_t)g_10578768;
E_10147aee:;
    l_e4.f_0 = in_edi;
    *(uint32_t *)&l_e8 = 0x4eu;
    l_ec.f_0 = 0xeu;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = StringPageDestroyAll(((void *)(*out_ecx)), 0x4eu, (*out_edx), 0xeu, 0x4eu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_f0.f_0 = 0x4eu;
    edi = t4;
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
            uint8_t b = *((uint8_t *)edi);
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
    l_f4.f_0 = 0xeu;
    t7 = (~((uint32_t)ecx)) - 1u;
    *out_eax = (uint32_t)eax;
    *out_ecx = t7;
    t8 = StringPageDestroyAll((void *)(*out_ecx), 0x4eu, (*out_edx), 0xeu, 0x4eu, &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_ecx);
    eax = t8;
    ecx = t9;
    edx = (uintptr_t)(&l_c8);
    edi = t7;
L_10147b16:;
E_10147b16:;
    t10 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t10);
    if (((uint8_t)t10) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t10;
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_10147b16;
    }
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
E_10147b20:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_10147b41;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_10147b30:;
    if (eax == 2u)
    {
        goto L_10147b3a;
    }
E_10147b35:;
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_10147b44;
    }
L_10147b3a:;
E_10147b3a:;
    eax = 1u;
L_10147b46:;
E_10147b46:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_10147b4d;
        case 2:
            goto L_10147b51;
        case 3:
            goto L_10147b63;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10147b41:;
E_10147b41:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_10147b44:;
E_10147b44:;
    if (!cf && !zf)
    {
        goto L_10147b75;
    }
    goto L_10147b46;
L_10147b4d:;
E_10147b4d:;
    eax = 0u;
L_10147b79:;
E_10147b79:;
    *(uint32_t *)&l_e8 = (uint32_t)eax;
    t16 = (uint16_t)g_10485678.f_0_4;
    l_ec.f_0 = t16;
    l_f0.f_0 = (uint32_t)(0xc8u - (uint32_t)edi);
    t17 = (struct o_10147ac0_v466 *)(((unsigned char *)&l_c8 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
    l_f4.f_0 = (uintptr_t)t17;
    *out_eax = 0xc8u - (uint32_t)edi;
    t18 = g_10578768;
    t19 = (XI_AT(-248) CTkPersonaProf_OnDrawPrimitive_step_forward_to_XiString_c_str_stub_c((struct o_10157120_0 *)t18, eax, (uintptr_t)t17, 0xc8u - (uint32_t)edi, t16, t16, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 == 0)
    {
        ecx = t20;
        edx = t21;
        edi = l_e4.f_0;
        loc_e0 = l_e0.f_0;
    }
    else
    {
        eax = t19;
        edi = l_e4.f_0;
    E_10147ba4:;
        l_e4.f_0 = 2u;
        *(uint32_t *)&l_e8 = (uint32_t)(uintptr_t)(&l_c8);
        *out_edx = (uintptr_t)(&l_c8);
        t22 = g_105781f8;
        {
            *out_ecx = t22;
            (XI_AT(-236) CTkHelp_SetHelpString((*out_eax), (uintptr_t)(&l_c8), 2u, out_ecx, out_edx));
        }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ((struct o_10147ac0_1 *)self)->f_1c = (uint8_t)1u;
        ecx = t23;
        edx = t24;
        loc_e0 = l_e0.f_0;
    }
L_10147bba:;
E_10147bba:;
    if (((uint8_t)g_10485684.f_0_4) < 3u)
    {
        eax = g_10485684.f_0_4;
    E_10147bc3:;
        l_e4.f_0 = 0u;
        *(uint32_t *)&l_e8 = 0u;
        l_ec.f_0 = 0x80808080u;
        t25 = ((uint32_t)((int16_t)((struct o_10147ac0_1 *)self)->f_16)) + 0x12u;
        l_f0.f_0 = t25;
        t26 = ((uint32_t)((int16_t)((struct o_10147ac0_1 *)self)->f_14)) + 0x37u;
        l_f4.f_0 = t26;
        *out_edx = t26;
        t27 = ((struct o_10147ac0_1 *)self)->a_40[(uint8_t)eax];
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-248) YmMenuShape_Draw(0u, t27, 0u, t26, t25, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t28 = (*out_ecx);
        t29 = (*out_edx);
        ecx = t28;
        edx = t29;
        loc_e0 = l_e0.f_0;
    }
E_10147bea:;
    l_e4.f_0 = 0x80808080u;
    *(uint32_t *)&l_e8 = (uint32_t)(*((uint16_t *)((unsigned char *)&g_1048567c.f_0_4 + 2)));
    l_ec.f_0 = 4u;
    *out_eax = *((uint16_t *)((unsigned char *)&g_1048567c.f_0_4 + 2));
    *out_ecx = ecx;
    *out_edx = edx;
    t30 = *((uint16_t *)((unsigned char *)&g_1048567c.f_0_4 + 2));
    t31 = ((struct o_10002f00_r *)StringPageDestroyAll((void *)(*out_ecx), t30, (*out_edx), 4u, t30, &pnx_callee_eax, out_ecx, out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *(uint32_t *)&l_e8 = (uint32_t)(uintptr_t)t31;
    t34 = ((uint32_t)t32 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_16 + 0x34u));
    l_ec.f_0 = t34;
    t35 = ((uint32_t)t33 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_14 + 0x5eu));
    l_f0.f_0 = t35;
    *out_ecx = t34;
    *out_edx = t35;
    {
        l_e0.f_0 = l_e0.f_0;
        *(uint32_t *)&l_dc = *(uint32_t *)&l_dc;
        l_d8.f_0 = l_d8.f_0;
        l_d4.f_0 = l_d4.f_0;
        l_d0.f_0 = l_d0.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t36 = ((XI_AT(-244) draw_string(t35, t34, (uintptr_t)t31, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    *out_ecx = t37;
    *out_edx = t38;
    t39 = player_can_use_item_gate();
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (((uint8_t)t39) == 0u)
    {
        edx = t41;
        goto L_10147c67;
    }
    eax = t39;
    ecx = t40;
    edx = t41;
E_10147c26:;
    *out_ecx = ecx;
    *out_edx = edx;
    t42 = (uint32_t)CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(eax);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (((uint8_t)t42) == 0u)
    {
        ecx = t43;
        goto L_10147cb8;
    }
    ecx = t43;
    edx = t44;
E_10147c33:;
    t45 = (g_10482f98 >> 0x12u) & 0xfu;
    l_e4.f_0 = t45;
    *(uint32_t *)&l_e8 = 1u;
    *out_eax = t45;
    *out_ecx = ecx;
    *out_edx = edx;
    t46 = linkshell_tag_lookup_15(1u, t45, (*out_eax), out_ecx, out_edx);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (t46 == 0)
    {
        ecx = t47;
        goto L_10147cb8;
    }
    eax = t46;
    ecx = t47;
    edx = t48;
E_10147c4d:;
    l_e4.f_0 = 0x80808080u;
    *(uint32_t *)&l_e8 = (uint32_t)eax;
    t49 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_16 + 0x24u));
    l_ec.f_0 = t49;
    t50 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_14 + 0x32u));
    l_f0.f_0 = t50;
    ecx = t49;
    edx = t50;
    loc_e8 = eax;
    loc_ec = t49;
    loc_f0 = t50;
L_10147cb0:;
E_10147cb0:;
    *out_ecx = ecx;
    {
        l_e0.f_0 = l_e0.f_0;
        *(uint32_t *)&l_dc = *(uint32_t *)&l_dc;
        l_d8.f_0 = l_d8.f_0;
        l_d4.f_0 = l_d4.f_0;
        l_d0.f_0 = l_d0.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-244) draw_string(loc_f0, loc_ec, loc_e8, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t57 = (*out_ecx);
    ecx = t57;
L_10147cb8:;
E_10147cb8:;
    l_e4.f_0 = (uint32_t)(*((uint16_t *)((unsigned char *)&g_10485678.f_0_4 + 2)));
    *(uint32_t *)&l_e8 = (uint32_t)(uintptr_t)(&g_10352ff0);
    l_ec.f_0 = (uintptr_t)(&l_d8);
    *out_eax = (uintptr_t)(&l_d8);
    *out_edx = *((uint16_t *)((unsigned char *)&g_10485678.f_0_4 + 2));
    t58 = *((uint16_t *)((unsigned char *)&g_10485678.f_0_4 + 2));
    {
        l_e4.f_0 = t58;
        l_e0.f_0 = l_e0.f_0;
        *(uint32_t *)&l_dc = *(uint32_t *)&l_dc;
        pnx_callee_eax = (*out_eax);
        t59 = ((uint32_t)fn_10312031(-240, 0x0u, (*out_ecx), (uintptr_t)(&l_d8), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_d8), (uintptr_t)(&g_10352ff0)));
    }
    t60 = (*out_edx);
    l_f0.f_0 = 0x3f800000u;
    l_f4.f_0 = 0x3f800000u;
    l_f8.f_0 = 1u;
    l_fc.f_0 = 0x80808080u;
    l_100.f_0 = (uintptr_t)(&l_d8);
    t61 = ((uint32_t)t60 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_16 + 0x44u));
    l_104.f_0 = t61;
    t62 = (t59 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_14 + 0x40u));
    l_108.f_0 = t62;
    {
        l_f8.f_0 = 1u;
        ((uint32_t)draw_string_right(-268, 0x0u, (uintptr_t)(&l_d8), 0x3f800000u, (uintptr_t)(&l_d8), in_af, in_cf, in_df, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), t62, t61, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t63 = (uint16_t)g_1048567c.f_0_4;
    *(uint32_t *)&l_dc = (uint32_t)t63;
    l_e4.f_0 = 0u;
    *(uint32_t *)&l_e8 = (uint32_t)t63;
    d64 = xi_fr(pnx_fcw, ((double)((int32_t)t63)) * ((double)g_10330250));
    l_e8 = (float)((float)((double)((float)d64)));
    t65 = ((struct o_10147ac0_1 *)self)->a_50[0];
    l_ec.f_0 = t65;
    t66 = ((struct o_10147ac0_1 *)self)->f_4c;
    l_f0.f_0 = (uintptr_t)t66;
    t67 = ((uint32_t)t63 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_16 + 0x54u));
    l_f4.f_0 = t67;
    t68 = ((uint32_t)t65 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_14 + 0x5cu));
    l_f8.f_0 = t68;
    *out_edi = edi;
    *out_eax = (uintptr_t)t66;
    *out_ecx = t67;
    *out_edx = t68;
    {
        l_e0.f_0 = l_e0.f_0;
        *(uint32_t *)&l_dc = (uint32_t)t63;
        l_d8.f_0 = l_d8.f_0;
        l_d4.f_0 = l_d4.f_0;
        l_d0.f_0 = l_d0.f_0;
        l_cc.f_0 = l_cc.f_0;
        l_c8.f_0 = l_c8.f_0;
        l_c4.f_0 = l_c4.f_0;
        l_c0.f_0 = l_c0.f_0;
        pnx_callee_eax = (*out_eax);
        t69 = ((XI_AT(-252) YkCommon_DrawFractionDefault(t68, t67, t66, t65, cow_f2bits((double)((float)d64)), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t70 = (uint32_t)(*out_ecx);
    t71 = (*out_edx);
    *out_ecx = t70;
    *out_edx = t71;
    t72 = (uint32_t)CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(t69);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    if (((uint8_t)t72) == 0u)
    {
        eax = t72;
        edx = t74;
        loc_e0 = l_e0.f_0;
        goto L_10147ea2;
    }
    ecx = t73;
    edx = t74;
E_10147d50:;
    if (((int32_t)((g_10482f9c.f_0_4 >> 2u) & 3u)) >= 0)
    {
        eax = (g_10482f9c.f_0_4 >> 2u) & 3u;
    E_10147d5d:;
        if (((int32_t)eax) <= 2)
        {
        E_10147d62:;
            t75 = g_103716ac[(int32_t)((uint32_t)eax)];
            l_e4.f_0 = t75;
            *(uint32_t *)&l_e8 = (uint32_t)(uintptr_t)(&g_1034f7e0);
            l_ec.f_0 = (uintptr_t)(&l_d8);
            *out_eax = t75;
            *out_ecx = (uintptr_t)(&l_d8);
            {
                l_e4.f_0 = t75;
                l_e0.f_0 = l_e0.f_0;
                *(uint32_t *)&l_dc = *(uint32_t *)&l_dc;
                pnx_callee_eax = (*out_eax);
                t76 = ((uint32_t)fn_10312031(-240, 0x0u, (*out_ecx), (uintptr_t)(&l_d8), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_d8), (uintptr_t)(&g_1034f7e0)));
            }
            t77 = (uint32_t)(*out_ecx);
            l_f0.f_0 = 0x80808080u;
            l_f4.f_0 = (uintptr_t)(&l_d8);
            t78 = (t76 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_16 + 0x91u));
            l_f8.f_0 = t78;
            t79 = (t77 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_14 + 0x8cu));
            l_fc.f_0 = t79;
            *out_ecx = t79;
            {
                l_ec.f_0 = (uintptr_t)(&l_d8);
                *(uint32_t *)&l_e8 = (uint32_t)(uintptr_t)(&g_1034f7e0);
                l_e4.f_0 = l_e4.f_0;
                l_e0.f_0 = l_e0.f_0;
                *(uint32_t *)&l_dc = *(uint32_t *)&l_dc;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-256) draw_string(t79, t78, (uintptr_t)(&l_d8), 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t80 = (*out_ecx);
            ecx = t80;
        }
    }
E_10147d9e:;
    t81 = (uint16_t)(*((uint32_t *)((unsigned char *)&g_10482fa2.f_0_4 + 2)));
    l_e4.f_0 = t81;
    *(uint32_t *)&l_e8 = (uint32_t)(uintptr_t)(&g_10352ff0);
    l_ec.f_0 = (uintptr_t)(&l_d8);
    *out_eax = (uintptr_t)(&l_d8);
    *out_edx = t81;
    {
        l_e4.f_0 = t81;
        l_e0.f_0 = l_e0.f_0;
        *(uint32_t *)&l_dc = *(uint32_t *)&l_dc;
        pnx_callee_eax = (*out_eax);
        t82 = ((uint32_t)fn_10312031(-240, 0x0u, (*out_ecx), (uintptr_t)(&l_d8), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_d8), (uintptr_t)(&g_10352ff0)));
    }
    t83 = (uint32_t)(*out_edx);
    l_f0.f_0 = 0x80808080u;
    l_f4.f_0 = (uintptr_t)(&l_d8);
    t84 = (t83 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_16 + 0xa1u));
    l_f8.f_0 = t84;
    t85 = (t82 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_14 + 0x5au));
    l_fc.f_0 = t85;
    *out_edx = t84;
    {
        l_ec.f_0 = (uintptr_t)(&l_d8);
        *(uint32_t *)&l_e8 = (uint32_t)(uintptr_t)(&g_10352ff0);
        l_e4.f_0 = l_e4.f_0;
        l_e0.f_0 = l_e0.f_0;
        *(uint32_t *)&l_dc = *(uint32_t *)&l_dc;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-256) draw_string(t85, t84, (uintptr_t)(&l_d8), 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t86 = (*out_edx);
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = t86;
        loc_e0 = l_e0.f_0;
        goto L_10147ea2;
    }
    eax = g_104dfd98;
E_10147dec:;
    t87 = ((struct o_10147ac0_v777 *)eax)->f_40dec;
    l_e4.f_0 = t87;
    *(uint32_t *)&l_e8 = (uint32_t)(uintptr_t)(&g_10352ff0);
    l_ec.f_0 = (uintptr_t)(&l_d8);
    *out_ecx = t87;
    *out_edx = (uintptr_t)(&l_d8);
    {
        l_e4.f_0 = t87;
        l_e0.f_0 = l_e0.f_0;
        *(uint32_t *)&l_dc = *(uint32_t *)&l_dc;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-240, 0x0u, (*out_ecx), (uintptr_t)(&l_d8), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_d8), (uintptr_t)(&g_10352ff0)));
    }
    t88 = (uint32_t)(*out_ecx);
    t89 = (uint32_t)(*out_edx);
    l_f0.f_0 = 0x80808080u;
    l_f4.f_0 = (uintptr_t)(&l_d8);
    t90 = (t88 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_16 + 0x6au));
    l_f8.f_0 = t90;
    t91 = (t89 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_14 + 0x6eu));
    l_fc.f_0 = t91;
    *out_ecx = t90;
    *out_edx = t91;
    {
        l_ec.f_0 = (uintptr_t)(&l_d8);
        *(uint32_t *)&l_e8 = (uint32_t)(uintptr_t)(&g_10352ff0);
        l_e4.f_0 = l_e4.f_0;
        l_e0.f_0 = l_e0.f_0;
        *(uint32_t *)&l_dc = *(uint32_t *)&l_dc;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-256) draw_string(t91, t90, (uintptr_t)(&l_d8), 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t92 = (*out_ecx);
    t93 = (*out_edx);
    if (((struct o_10014220_v6 *)g_104dfd98)->f_40deb == 0u)
    {
        eax = ((uint32_t)g_104dfd98 & 0xffffff00u) | ((struct o_10014220_v6 *)g_104dfd98)->f_40deb;
        ecx = t92;
        edx = t93;
        goto L_10147e69;
    }
    eax = ((uint32_t)g_104dfd98 & 0xffffff00u) | ((struct o_10014220_v6 *)g_104dfd98)->f_40deb;
E_10147e37:;
    l_e4.f_0 = 0u;
    *(uint32_t *)&l_e8 = 0u;
    l_ec.f_0 = 0x80808080u;
    t94 = ((uint32_t)((int16_t)((struct o_10147ac0_1 *)self)->f_16)) + 0x68u;
    l_f0.f_0 = t94;
    t95 = ((uint32_t)((int16_t)((struct o_10147ac0_1 *)self)->f_14)) + 0xdau;
    l_f4.f_0 = t95;
    *out_eax = (uint8_t)eax;
    *out_edx = t95;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t96 = (XI_AT(-248) YmMenuShape_Draw(0u, ((struct o_10147ac0_1 *)self)->a_50[(uint8_t)eax], 0u, t95, t94, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t97 = (*out_edx);
    *out_esi = l_e0.f_0;
    *out_edi = edi;
    *out_edx = t97;
    return t96;
L_10147b51:;
E_10147b51:;
    t14 = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    *(uint32_t *)&l_e8 = (uint32_t)t14;
    *out_eax = t14;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (CTkPersonaProf_OnDrawPrimitive_shared_step_a(t14, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t15;
    goto L_10147b79;
L_10147b63:;
E_10147b63:;
    t12 = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    *(uint32_t *)&l_e8 = (uint32_t)t12;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (CTkPersonaProf_OnDrawPrimitive_shared_step(t12, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t13;
    goto L_10147b79;
L_10147b75:;
E_10147b75:;
    eax = *(uint32_t *)&l_dc;
    goto L_10147b79;
L_10147c67:;
E_10147c67:;
    if (g_10480af0.a_0[((struct o_10014220_v6 *)g_104dfd98)->f_40da8] == 0)
    {
        ecx = g_104dfd98;
        goto L_10147cb8;
    }
    eax = g_10480af0.a_0[((struct o_10014220_v6 *)g_104dfd98)->f_40da8];
    ecx = g_104dfd98;
E_10147c81:;
    t51 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_10084420_v29 *)eax)->f_ef)));
    l_e4.f_0 = t51;
    *(uint32_t *)&l_e8 = 1u;
    *out_eax = (uintptr_t)((struct o_10084420_v29 *)eax);
    *out_ecx = ecx;
    *out_edx = t51;
    t52 = linkshell_tag_lookup_15(1u, t51, (*out_eax), out_ecx, out_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (t52 == 0)
    {
        ecx = t53;
        goto L_10147cb8;
    }
    eax = t52;
    ecx = t53;
    edx = t54;
E_10147c98:;
    l_e4.f_0 = 0x80808080u;
    *(uint32_t *)&l_e8 = (uint32_t)eax;
    t55 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_16 + 0x24u));
    l_ec.f_0 = t55;
    t56 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_14 + 0x32u));
    l_f0.f_0 = t56;
    ecx = t56;
    loc_e8 = eax;
    eax = t55;
    loc_ec = t55;
    loc_f0 = t56;
    goto L_10147cb0;
L_10147e69:;
E_10147e69:;
    l_e4.f_0 = (uint32_t)((uint8_t)eax);
    *(uint32_t *)&l_e8 = (uint32_t)(uintptr_t)(&g_103718b8);
    l_ec.f_0 = (uintptr_t)(&l_d8);
    *out_eax = (uintptr_t)(&l_d8);
    *out_edx = edx;
    {
        l_e4.f_0 = (uint32_t)((uint8_t)eax);
        l_e0.f_0 = l_e0.f_0;
        *(uint32_t *)&l_dc = *(uint32_t *)&l_dc;
        pnx_callee_eax = (*out_eax);
        t98 = ((uint32_t)fn_10312031(-240, 0x0u, (*out_ecx), (uintptr_t)(&l_d8), (uintptr_t)(&g_103718b8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_d8), (uintptr_t)(&g_103718b8)));
    }
    t99 = (uint32_t)(*out_edx);
    l_f0.f_0 = 0x80808080u;
    l_f4.f_0 = (uintptr_t)(&l_d8);
    t100 = (t99 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_16 + 0x68u));
    l_f8.f_0 = t100;
    t101 = (t98 & 0xffff0000u) | ((uint16_t)(((struct o_10147ac0_1 *)self)->f_14 + 0xdau));
    l_fc.f_0 = t101;
    *out_eax = t101;
    *out_edx = t100;
    {
        l_ec.f_0 = (uintptr_t)(&l_d8);
        *(uint32_t *)&l_e8 = (uint32_t)(uintptr_t)(&g_103718b8);
        l_e4.f_0 = l_e4.f_0;
        l_e0.f_0 = l_e0.f_0;
        *(uint32_t *)&l_dc = *(uint32_t *)&l_dc;
        pnx_callee_eax = (*out_eax);
        t102 = ((XI_AT(-256) draw_string(t101, t100, (uintptr_t)(&l_d8), 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
    loc_e0 = l_e0.f_0;
L_10147ea2:;
E_10147ea2:;
    *out_esi = loc_e0;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}

#undef draw_string_right
#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaProf_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a17) CTkPersonaProf_OnDrawPrimitive(((a0) == 0x10147ad6u ? 1u : (a0) == 0x10147ae1u ? 2u : (a0) == 0x10147aeeu ? 3u : (a0) == 0x10147b16u ? 4u : (a0) == 0x10147b20u ? 5u : (a0) == 0x10147b30u ? 6u : (a0) == 0x10147b35u ? 7u : (a0) == 0x10147b3au ? 8u : (a0) == 0x10147b41u ? 9u : (a0) == 0x10147b44u ? 10u : (a0) == 0x10147b46u ? 11u : (a0) == 0x10147b4du ? 12u : (a0) == 0x10147b51u ? 13u : (a0) == 0x10147b63u ? 14u : (a0) == 0x10147b75u ? 15u : (a0) == 0x10147b79u ? 16u : (a0) == 0x10147ba4u ? 17u : (a0) == 0x10147bbau ? 18u : (a0) == 0x10147bc3u ? 19u : (a0) == 0x10147beau ? 20u : (a0) == 0x10147c26u ? 21u : (a0) == 0x10147c33u ? 22u : (a0) == 0x10147c4du ? 23u : (a0) == 0x10147c67u ? 24u : (a0) == 0x10147c81u ? 25u : (a0) == 0x10147c98u ? 26u : (a0) == 0x10147cb0u ? 27u : (a0) == 0x10147cb8u ? 28u : (a0) == 0x10147d50u ? 29u : (a0) == 0x10147d5du ? 30u : (a0) == 0x10147d62u ? 31u : (a0) == 0x10147d9eu ? 32u : (a0) == 0x10147decu ? 33u : (a0) == 0x10147e37u ? 34u : (a0) == 0x10147e69u ? 35u : (a0) == 0x10147ea2u ? 36u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
