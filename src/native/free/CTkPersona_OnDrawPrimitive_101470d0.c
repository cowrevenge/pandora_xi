/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101470d0 */
#define XI_TYPED
#include "CTkPersona_OnDrawPrimitive_101470d0.h"
#include "CTkEquip_CanEquipment_get_global_helper_101cc600.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "CTkPersona_CTkPersona_equip_slot_color_101470a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "get_font_by_index_101c8c30.h"
#include "player_get_master_level_display_101cc5f0.h"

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
uintptr_t CTkPersona_OnDrawPrimitive(uint32_t pnx_entry, struct o_101470d0_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101470d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10002f00_r l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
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
    uint32_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_3c;
    uintptr_t loc_44;
    uint32_t sf;
    struct o_n22237 **t1;
    uint32_t t10;
    uint32_t t100;
    void *t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uint32_t t111;
    uint32_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t116;
    uint32_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uint32_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uint32_t t129;
    struct o_10001520_v178 *t13;
    uintptr_t t130;
    uint32_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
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
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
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
    uint32_t t49;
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
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    void *t84;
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
    uintptr_t t96;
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
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            loc_34 = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_30.f_0;
            goto E_101470f5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            loc_34 = l_34.f_0;
            goto E_1014712f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_34.f_0;
            *out_edi = l_34.f_0;
            goto E_1014713d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10147146;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10147151;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10147156;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            goto E_101471c4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            goto E_101471cd;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            goto E_1014723f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_10147273;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_10147287;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_1014729f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_3c = l_3c.f_0;
            goto E_10147318;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_3c = l_3c.f_0;
            goto E_10147339;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_3c = l_3c.f_0;
            goto E_101473c1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_3c = l_3c.f_0;
            goto E_101473e2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_3c = l_3c.f_0;
            goto E_101474a4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_24 = l_24.f_0;
            goto E_101474ba;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            loc_24 = l_24.f_0;
            goto E_101474d8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_1014751d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_10147537;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_10147539;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_3c = l_3c.f_0;
            goto E_10147551;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_10147560;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_1014756d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_1014756e;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22237 **)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_38.f_0 = 0u;
    *out_edx = t3;
    t4 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t5;
        edi = in_edi;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
    }
    else
    {
        eax = t4;
        edx = t5;
        ebx = t4;
        ebp = (uintptr_t)t1;
    E_101470f5:;
        l_34.f_0 = 0x80808080u;
        l_38.f_0 = (uint32_t)((uint32_t)ebx + 2u);
        t6 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 7u));
        l_3c.f_0 = t6;
        t7 = (((uint32_t)eax & 0xffff0000u) | self->a_0[0].f_14_2) + 4u;
        l_40.f_0 = t7;
        t8 = (((uint32_t)t6 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_18_2 - self->a_0[0].f_14_2))) - 6u;
        l_44.f_0 = t8;
        *out_eax = ((uint32_t)eax & 0xffff0000u) | self->a_0[0].f_14_2;
        *out_ecx = t7;
        *out_edx = t8;
        t9 = self->a_0[0].f_14_2;
        t10 = (uint32_t)(XI_AT(-72) YkWndFriendMenuMess_fn_101c9d50(0u, (void *)(*out_ecx), (uint32_t)ebx + 2u, t7, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), t8, t7, t6, (uint32_t)ebx + 2u, 0x80808080u, out_ecx, out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (!(g_10485824.f_0_1 & 1u))
        {
            eax = (t10 & 0xffffff00u) | g_10485824.f_0_1;
            edx = t12;
            edi = in_edi;
            loc_28 = in_ebx;
            loc_2c = in_ebp;
            loc_30 = in_esi;
        }
        else
        {
            eax = (t10 & 0xffffff00u) | g_10485824.f_0_1;
            ecx = t11;
            edx = t12;
        E_1014712f:;
            l_34.f_0 = in_edi;
            if (g_10485640.f_0_1 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | g_10485640.f_0_1;
                loc_34 = in_edi;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | g_10485640.f_0_1;
            E_1014713d:;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t13 = ((struct o_10001520_v178 *)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a());
                t14 = (*out_ecx);
                t15 = (*out_edx);
                if (t13 == 0)
                {
                    ecx = t14;
                    edx = t15;
                    goto L_10147151;
                }
                eax = (uintptr_t)t13;
                ecx = t14;
                edx = t15;
            E_10147146:;
                if ((((struct o_1003e660_0 *)eax)->f_3 & 0x40u) != 0u)
                {
                    edi = 0x802060a0u;
                    goto L_10147156;
                }
            L_10147151:;
            E_10147151:;
                edi = 0x80808080u;
            L_10147156:;
            E_10147156:;
                l_38.f_0 = (uint32_t)(*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
                l_3c.f_0 = 0x59u;
                l_40.f_0 = 0xau;
                *out_eax = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1));
                *out_edx = edx;
                t16 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1));
                t17 = StringPageDestroyAll(((void *)(*out_ecx)), 0x59u, (*out_edx), 0xau, 0x59u, &pnx_callee_eax, out_ecx, out_edx);
                t18 = (*out_edx);
                l_3c.f_0 = t17;
                l_40.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ebx;
                *out_ecx = (uintptr_t)(&l_20);
                {
                    l_38.f_0 = l_38.f_0;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t19 = ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), t17, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), t17));
                }
                t20 = (*out_ecx);
                l_44.f_0 = edi;
                l_48.f_0 = (uintptr_t)(&l_20);
                t21 = (t19 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 0x13u));
                l_4c.f_0 = t21;
                t22 = ((uint32_t)t20 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_14_2 + 4u));
                l_50.f_0 = t22;
                *out_eax = t21;
                {
                    l_40.f_0 = (uintptr_t)(&l_20);
                    l_3c.f_0 = l_3c.f_0;
                    l_38.f_0 = l_38.f_0;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (*out_eax);
                    t23 = ((XI_AT(-84) draw_string(t22, t21, (uintptr_t)(&l_20), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                l_38.f_0 = 0u;
                l_3c.f_0 = 0u;
                l_40.f_0 = edi;
                t24 = ((uint32_t)((int16_t)self->a_0[0].f_16_2)) + 0x13u;
                l_44.f_0 = t24;
                t25 = (uint32_t)((int16_t)((uint32_t)t23 + 2u));
                l_48.f_0 = t25;
                *out_eax = t25;
                *out_edx = (uintptr_t)(*((struct o_n22237 **)ebp));
                t26 = (*((struct o_n22237 **)ebp))->a_350[(uint8_t)g_10485640.f_0_4];
                t27 = (uintptr_t)(*((struct o_n22237 **)ebp));
                {
                    pnx_callee_eax = (*out_eax);
                    t28 = (XI_AT(-76) YmMenuShape_Draw(0u, t26, 0u, t25, t24, edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t29 = (*out_ecx);
                t30 = (*out_edx);
                eax = t28;
                ecx = t29;
                edx = t30;
                loc_34 = l_34.f_0;
            }
        E_101471c4:;
            if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2)));
            }
            else
            {
            E_101471cd:;
                l_38.f_0 = (uint32_t)(*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3)));
                l_3c.f_0 = 0x59u;
                l_40.f_0 = 0xau;
                *out_eax = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3));
                *out_edx = edx;
                t31 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3));
                t32 = StringPageDestroyAll(((void *)(*out_ecx)), 0x59u, (*out_edx), 0xau, 0x59u, &pnx_callee_eax, out_ecx, out_edx);
                t33 = (*out_edx);
                l_3c.f_0 = t32;
                l_40.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ebx;
                *out_ecx = (uintptr_t)(&l_20);
                {
                    l_38.f_0 = l_38.f_0;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t34 = ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), t32, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), t32));
                }
                t35 = (*out_ecx);
                l_44.f_0 = 0x80808080u;
                l_48.f_0 = (uintptr_t)(&l_20);
                t36 = (t34 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 0x1fu));
                l_4c.f_0 = t36;
                t37 = ((uint32_t)t35 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_14_2 + 4u));
                l_50.f_0 = t37;
                *out_eax = t36;
                {
                    l_40.f_0 = (uintptr_t)(&l_20);
                    l_3c.f_0 = l_3c.f_0;
                    l_38.f_0 = l_38.f_0;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (*out_eax);
                    t38 = ((XI_AT(-84) draw_string(t37, t36, (uintptr_t)(&l_20), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                l_38.f_0 = 0u;
                l_3c.f_0 = 0u;
                l_40.f_0 = 0x80808080u;
                t39 = ((uint32_t)((int16_t)self->a_0[0].f_16_2)) + 0x1fu;
                l_44.f_0 = t39;
                t40 = (uint32_t)((int16_t)((uint32_t)t38 + 2u));
                l_48.f_0 = t40;
                *out_eax = t40;
                *out_edx = (uintptr_t)(*((struct o_n22237 **)ebp));
                t41 = (*((struct o_n22237 **)ebp))->a_350[*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))];
                t42 = (uintptr_t)(*((struct o_n22237 **)ebp));
                {
                    pnx_callee_eax = (*out_eax);
                    t43 = (XI_AT(-76) YmMenuShape_Draw(0u, t41, 0u, t40, t39, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t44 = (*out_ecx);
                t45 = (*out_edx);
                eax = t43;
                ecx = t44;
                edx = t45;
                loc_34 = l_34.f_0;
            }
        E_1014723f:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t46 = player_get_master_level_display();
            t47 = (*out_ecx);
            t48 = (*out_edx);
            *out_ecx = t47;
            *out_edx = t48;
            t49 = (uint32_t)CTkEquip_CanEquipment_get_global_helper();
            t50 = (*out_ecx);
            t51 = (*out_edx);
            l_38.f_0 = 0x80808080u;
            l_3c.f_0 = (uintptr_t)(&g_103718b4);
            t52 = (t49 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 0x2bu));
            l_40.f_0 = t52;
            t53 = ((uint32_t)t50 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_14_2 + 4u));
            l_44.f_0 = t53;
            *out_eax = t52;
            *out_ecx = t53;
            *out_edx = t51;
            {
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                pnx_callee_eax = (*out_eax);
                t54 = ((XI_AT(-72) draw_string(t53, t52, (uintptr_t)(&g_103718b4), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t55 = (*out_ecx);
            t56 = (*out_edx);
            if (t46 != 0)
            {
                eax = t54;
                ecx = t55;
                edx = t56;
            E_10147287:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t59 = player_get_master_level_display();
                t60 = (*out_ecx);
                t61 = (*out_edx);
                l_38.f_0 = t59;
                l_3c.f_0 = (uintptr_t)(&g_103718a4);
                l_40.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ebx;
                *out_eax = (uintptr_t)(&l_20);
                *out_edx = t61;
                {
                    l_38.f_0 = t59;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (*out_eax);
                    t62 = fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103718a4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103718a4));
                }
                t63 = (*out_edx);
                eax = t62;
                edx = t63;
            }
            else
            {
                eax = t54;
                ecx = t55;
            E_10147273:;
                l_38.f_0 = (uintptr_t)(&g_103718ac);
                l_3c.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_20);
                {
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    l_2c.f_0 = l_2c.f_0;
                    pnx_callee_eax = (*out_eax);
                    t57 = fn_10312031(-64, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103718ac), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103718ac));
                }
                t58 = (*out_edx);
                eax = t57;
                edx = t58;
            }
        E_1014729f:;
            l_38.f_0 = 0x3f800000u;
            l_3c.f_0 = 0x3f800000u;
            l_40.f_0 = 1u;
            l_44.f_0 = 0x80808080u;
            l_48.f_0 = (uintptr_t)(&l_20);
            t64 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 0x2bu));
            l_4c.f_0 = t64;
            t65 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_14_2 + 0x46u));
            l_50.f_0 = t65;
            *out_eax = t65;
            *out_edx = t64;
            {
                l_40.f_0 = 1u;
                t66 = ((uint32_t)draw_string_right(-84, 0x0u, (uintptr_t)(&l_20), 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t65, t64, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t67 = (*out_ecx);
            t68 = (*out_edx);
            *out_edx = t68;
            t69 = CTkEquip_CanEquipment_get_global_helper();
            t70 = (*out_edx);
            l_54.f_0 = t69;
            l_58.f_0 = (uintptr_t)(&g_1037189c);
            l_5c.f_0 = (uintptr_t)(&l_20);
            *out_ebx = ebx;
            *out_ecx = (uintptr_t)(&l_20);
            {
                l_54.f_0 = t69;
                l_50.f_0 = l_50.f_0;
                l_4c.f_0 = l_4c.f_0;
                pnx_callee_eax = (*out_eax);
                t71 = ((uint32_t)fn_10312031(-96, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1037189c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1037189c)));
            }
            t72 = (*out_ecx);
            l_60.f_0 = 0x80808080u;
            l_64.f_0 = (uintptr_t)(&l_20);
            t73 = (t71 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 0x2bu));
            l_68.f_0 = t73;
            t74 = ((uint32_t)t72 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_14_2 + 0x4au));
            l_6c.f_0 = t74;
            *out_eax = t73;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_5c.f_0 = (uintptr_t)(&l_20);
                l_58.f_0 = (uintptr_t)(&g_1037189c);
                l_54.f_0 = l_54.f_0;
                l_50.f_0 = l_50.f_0;
                l_4c.f_0 = l_4c.f_0;
                pnx_callee_eax = (*out_eax);
                t75 = ((XI_AT(-112) draw_string(t74, t73, (uintptr_t)(&l_20), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t76 = (*out_edx);
            l_38.f_0 = 0x17u;
            {
                pnx_callee_eax = (*out_eax);
                t77 = (CTkPersona_CTkPersona_equip_slot_color(0x17u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            if (t77 == 0x80808080u)
            {
                eax = t77;
                edi = t77;
            }
            else
            {
                edi = t77;
            E_10147318:;
                l_38.f_0 = 0u;
                l_3c.f_0 = 0u;
                l_40.f_0 = 0x80808080u;
                t78 = ((uint32_t)((int16_t)self->a_0[0].f_16_2)) + 0x3bu;
                l_44.f_0 = t78;
                t79 = ((uint32_t)((int16_t)self->a_0[0].f_14_2)) + 0x17u;
                l_48.f_0 = t79;
                *out_eax = t79;
                {
                    pnx_callee_eax = (*out_eax);
                    t80 = (XI_AT(-76) YmMenuShape_Draw(0u, self->a_0[0].f_24_4, 0u, t79, t78, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                eax = t80;
            }
        E_10147339:;
            t81 = ((struct o_10144830_v416 *)ebx)->f_20;
            l_38.f_0 = t81;
            l_3c.f_0 = (uintptr_t)(&g_103715c8);
            l_40.f_0 = (uintptr_t)(&l_20);
            *out_ebx = ebx;
            *out_ecx = t81;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_38.f_0 = t81;
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103715c8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103715c8)));
            }
            t82 = (*out_ecx);
            t83 = (uint32_t)(*out_edx);
            l_44.f_0 = 0x3f800000u;
            l_48.f_0 = 0x3f800000u;
            l_4c.f_0 = 1u;
            l_50.f_0 = 0x80808080u;
            l_54.f_0 = (uintptr_t)(&l_20);
            t84 = (void *)XI_NARROW(((uint32_t)t82 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 0x3au)));
            l_58.f_0 = (uintptr_t)t84;
            t85 = (t83 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_14_2 + 0x46u));
            l_5c.f_0 = t85;
            *out_edx = t85;
            {
                l_4c.f_0 = 1u;
                ((uint32_t)draw_string_right(-96, 0x0u, (uintptr_t)t84, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t85, (uintptr_t)t84, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t86 = (*out_edx);
            l_60.f_0 = g_10485638;
            l_64.f_0 = (uintptr_t)(&g_10352ff0);
            l_68.f_0 = (uintptr_t)(&l_20);
            *out_ebx = ebx;
            *out_eax = g_10485638;
            *out_ecx = (uintptr_t)(&l_20);
            t87 = g_10485638;
            {
                l_60.f_0 = t87;
                l_5c.f_0 = l_5c.f_0;
                l_58.f_0 = l_58.f_0;
                pnx_callee_eax = (*out_eax);
                t88 = ((uint32_t)fn_10312031(-108, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
            }
            t89 = (*out_ecx);
            l_6c.f_0 = edi;
            l_70.f_0 = (uintptr_t)(&l_20);
            t90 = (t88 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 0x3au));
            l_74.f_0 = t90;
            t91 = ((uint32_t)t89 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_14_2 + 0x48u));
            l_78.f_0 = t91;
            *out_eax = t90;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_68.f_0 = (uintptr_t)(&l_20);
                l_64.f_0 = (uintptr_t)(&g_10352ff0);
                l_60.f_0 = l_60.f_0;
                l_5c.f_0 = l_5c.f_0;
                l_58.f_0 = l_58.f_0;
                pnx_callee_eax = (*out_eax);
                t92 = ((XI_AT(-124) draw_string(t91, t90, (uintptr_t)(&l_20), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t93 = (*out_edx);
            l_38.f_0 = 0x18u;
            {
                pnx_callee_eax = (*out_eax);
                t94 = (CTkPersona_CTkPersona_equip_slot_color(0x18u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            if (t94 == 0x80808080u)
            {
                eax = t94;
                edi = t94;
            }
            else
            {
                edi = t94;
            E_101473c1:;
                l_38.f_0 = 0u;
                l_3c.f_0 = 0u;
                l_40.f_0 = 0x80808080u;
                t95 = ((uint32_t)((int16_t)self->a_0[0].f_16_2)) + 0x47u;
                l_44.f_0 = t95;
                t96 = ((uint32_t)((int16_t)self->a_0[0].f_14_2)) + 0x17u;
                l_48.f_0 = t96;
                *out_eax = t96;
                {
                    pnx_callee_eax = (*out_eax);
                    t97 = (XI_AT(-76) YmMenuShape_Draw(0u, self->a_0[0].f_24_4, 0u, t96, t95, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                eax = t97;
            }
        E_101473e2:;
            t98 = ((struct o_10144830_v538 *)ebx)->f_24;
            l_38.f_0 = t98;
            l_3c.f_0 = (uintptr_t)(&g_103715c8);
            l_40.f_0 = (uintptr_t)(&l_20);
            *out_ebx = ebx;
            *out_ecx = t98;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_38.f_0 = t98;
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103715c8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103715c8)));
            }
            t99 = (*out_ecx);
            t100 = (uint32_t)(*out_edx);
            l_44.f_0 = 0x3f800000u;
            l_48.f_0 = 0x3f800000u;
            l_4c.f_0 = 1u;
            l_50.f_0 = 0x80808080u;
            l_54.f_0 = (uintptr_t)(&l_20);
            t101 = (void *)XI_NARROW(((uint32_t)t99 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 0x46u)));
            l_58.f_0 = (uintptr_t)t101;
            t102 = (t100 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_14_2 + 0x46u));
            l_5c.f_0 = t102;
            *out_edx = t102;
            {
                l_4c.f_0 = 1u;
                ((uint32_t)draw_string_right(-96, 0x0u, (uintptr_t)t101, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t102, (uintptr_t)t101, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t103 = (*out_edx);
            l_60.f_0 = g_1048563c;
            l_64.f_0 = (uintptr_t)(&g_10352ff0);
            l_68.f_0 = (uintptr_t)(&l_20);
            *out_ebx = ebx;
            *out_eax = g_1048563c;
            *out_ecx = (uintptr_t)(&l_20);
            t104 = g_1048563c;
            {
                l_60.f_0 = t104;
                l_5c.f_0 = l_5c.f_0;
                l_58.f_0 = l_58.f_0;
                pnx_callee_eax = (*out_eax);
                t105 = ((uint32_t)fn_10312031(-108, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
            }
            t106 = (uint32_t)(*out_ecx);
            l_6c.f_0 = edi;
            l_70.f_0 = (uintptr_t)(&l_20);
            t107 = (t105 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 0x46u));
            l_74.f_0 = t107;
            t108 = (t106 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_14_2 + 0x48u));
            l_78.f_0 = t108;
            *out_ecx = t108;
            {
                l_68.f_0 = (uintptr_t)(&l_20);
                l_64.f_0 = (uintptr_t)(&g_10352ff0);
                l_60.f_0 = l_60.f_0;
                l_5c.f_0 = l_5c.f_0;
                l_58.f_0 = l_58.f_0;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-124) draw_string(t108, t107, (uintptr_t)(&l_20), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t109 = (*out_ecx);
            t110 = ((struct o_10144830_v538 *)ebx)->f_28;
            l_38.f_0 = t110;
            l_3c.f_0 = (uintptr_t)(&g_1036f9d0);
            l_40.f_0 = (uintptr_t)(&l_20);
            *out_ebx = ebx;
            *out_eax = (uintptr_t)(&l_20);
            *out_edx = t110;
            {
                l_38.f_0 = t110;
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                pnx_callee_eax = (*out_eax);
                t111 = ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036f9d0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036f9d0)));
            }
            t112 = (uint32_t)(*out_edx);
            l_44.f_0 = 0x3f800000u;
            l_48.f_0 = 0x3f800000u;
            l_4c.f_0 = 1u;
            l_50.f_0 = 0x80808080u;
            l_54.f_0 = (uintptr_t)(&l_20);
            t113 = (t112 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 0x52u));
            l_58.f_0 = t113;
            t114 = (t111 & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_14_2 + 0x4bu));
            l_5c.f_0 = t114;
            *out_eax = t114;
            *out_edx = t113;
            {
                l_4c.f_0 = 1u;
                t115 = ((uint32_t)draw_string_right(-96, 0x0u, (uintptr_t)(&l_20), 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t114, t113, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t116 = (*out_edx);
            eax = t115;
            edx = t116;
            ebp = 0u;
            edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_16_2 + 0x60u));
        L_101474a4:;
        E_101474a4:;
            l_38.f_0 = (uint32_t)((uint32_t)ebp + 0x10u);
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t117 = (CTkPersona_CTkPersona_equip_slot_color((uint32_t)ebp + 0x10u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            l_24.f_0 = t117;
            if (t117 == 0x80808080u)
            {
                eax = t117;
                loc_24 = t117;
            }
            else
            {
                loc_24 = t117;
            E_101474ba:;
                l_38.f_0 = 0u;
                l_3c.f_0 = 0u;
                l_40.f_0 = 0x80808080u;
                t118 = ((uint32_t)((int16_t)edi)) + 1u;
                l_44.f_0 = t118;
                t119 = ((uint32_t)((int16_t)self->a_0[0].f_14_2)) + 0x1fu;
                l_48.f_0 = t119;
                *out_eax = t119;
                {
                    pnx_callee_eax = (*out_eax);
                    t120 = (XI_AT(-76) YmMenuShape_Draw(0u, self->a_0[0].f_24_4, 0u, t119, t118, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                eax = t120;
                loc_24 = l_24.f_0;
            }
        E_101474d8:;
            t121 = g_10485648.a_0_2[(int32_t)((uint32_t)ebp)];
            l_38.f_0 = t121;
            l_3c.f_0 = (uintptr_t)(&g_1036f9d0);
            l_40.f_0 = (uintptr_t)(&l_20);
            *out_ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_14_2 + 0x32u));
            *out_edx = (uintptr_t)(&l_20);
            t122 = self->a_0[0].f_14_2;
            {
                l_38.f_0 = t121;
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036f9d0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036f9d0)));
            }
            t123 = (*out_edx);
            t124 = l_24.f_0;
            l_44.f_0 = t124;
            l_48.f_0 = (uintptr_t)(&l_20);
            l_4c.f_0 = edi;
            t125 = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(t122 + 0x32u));
            l_50.f_0 = t125;
            *out_eax = t124;
            *out_ecx = (uintptr_t)(&l_20);
            *out_edx = t123;
            {
                l_40.f_0 = (uintptr_t)(&l_20);
                l_3c.f_0 = (uintptr_t)(&g_1036f9d0);
                l_38.f_0 = l_38.f_0;
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                pnx_callee_eax = (*out_eax);
                t126 = ((XI_AT(-84) draw_string(t125, edi, (uintptr_t)(&l_20), t124, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t127 = (*out_ecx);
            t128 = (*out_edx);
            if (((int16_t)g_10485656.a_0_2[(int32_t)((uint32_t)ebp)]) <= 0)
            {
                eax = ((uint32_t)t126 & 0xffff0000u) | g_10485656.a_0_2[(int32_t)((uint32_t)ebp)];
                ecx = t127;
                edx = t128;
                ebx = t126;
                sf = ((int16_t)g_10485656.a_0_2[(int32_t)((uint32_t)ebp)]) < 0;
                goto L_10147537;
            }
            eax = ((uint32_t)t126 & 0xffff0000u) | g_10485656.a_0_2[(int32_t)((uint32_t)ebp)];
            ecx = t127;
            ebx = t126;
        E_1014751d:;
            l_38.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
            l_3c.f_0 = (uintptr_t)(&g_103715c0);
            l_40.f_0 = (uintptr_t)(&l_20);
            *out_ebx = ebx;
            *out_eax = (uintptr_t)(&l_20);
            *out_edx = (uint32_t)((int16_t)eax);
            {
                l_38.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                pnx_callee_eax = (*out_eax);
                t129 = ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103715c0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103715c0)));
            }
            t130 = (*out_edx);
            l_44.f_0 = 0x80408040u;
            eax = t129;
            edx = t130;
            loc_3c = (uintptr_t)(&g_103715c0);
            loc_44 = 0x80408040u;
        L_10147551:;
        E_10147551:;
            l_48.f_0 = (uintptr_t)(&l_20);
            l_4c.f_0 = edi;
            l_50.f_0 = ebx;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_40.f_0 = (uintptr_t)(&l_20);
                l_3c.f_0 = loc_3c;
                l_38.f_0 = l_38.f_0;
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                pnx_callee_eax = (*out_eax);
                t133 = ((XI_AT(-84) draw_string(ebx, edi, (uintptr_t)(&l_20), loc_44, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t134 = (*out_edx);
            eax = t133;
            edx = t134;
        L_10147560:;
        E_10147560:;
            if (((int32_t)((uint32_t)ebp + 1u)) < 7)
            {
                ebp = (uint32_t)ebp + 1u;
                edi = (uint32_t)edi + 0xdu;
                goto L_101474a4;
            }
        E_1014756d:;
            edi = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
        }
    }
E_1014756e:;
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = edi;
    *out_ebp = loc_2c;
    *out_edx = edx;
    return eax;
L_10147537:;
E_10147537:;
    if (!sf)
    {
        goto L_10147560;
    }
E_10147539:;
    l_38.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
    l_3c.f_0 = (uintptr_t)(&g_1036c00c);
    l_40.f_0 = (uintptr_t)(&l_20);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = (uint32_t)((int16_t)eax);
    {
        l_38.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        pnx_callee_eax = (*out_eax);
        t131 = ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036c00c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036c00c)));
    }
    t132 = (*out_edx);
    l_44.f_0 = 0x80804040u;
    eax = t131;
    edx = t132;
    loc_3c = (uintptr_t)(&g_1036c00c);
    loc_44 = 0x80804040u;
    goto L_10147551;
    return 0u;
}

#undef draw_string_right
#undef fn_10312031
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) CTkPersona_OnDrawPrimitive(((a0) == 0x101470f5u ? 1u : (a0) == 0x1014712fu ? 2u : (a0) == 0x1014713du ? 3u : (a0) == 0x10147146u ? 4u : (a0) == 0x10147151u ? 5u : (a0) == 0x10147156u ? 6u : (a0) == 0x101471c4u ? 7u : (a0) == 0x101471cdu ? 8u : (a0) == 0x1014723fu ? 9u : (a0) == 0x10147273u ? 10u : (a0) == 0x10147287u ? 11u : (a0) == 0x1014729fu ? 12u : (a0) == 0x10147318u ? 13u : (a0) == 0x10147339u ? 14u : (a0) == 0x101473c1u ? 15u : (a0) == 0x101473e2u ? 16u : (a0) == 0x101474a4u ? 17u : (a0) == 0x101474bau ? 18u : (a0) == 0x101474d8u ? 19u : (a0) == 0x1014751du ? 20u : (a0) == 0x10147537u ? 21u : (a0) == 0x10147539u ? 22u : (a0) == 0x10147551u ? 23u : (a0) == 0x10147560u ? 24u : (a0) == 0x1014756du ? 25u : (a0) == 0x1014756eu ? 26u : 0u), (struct o_101470d0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_101470d0_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
