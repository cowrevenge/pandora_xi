/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144830 */
#define XI_TYPED
#include "menu_level_fn_10144830_10144830.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_level_fn_10144800_10144800.h"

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
uintptr_t menu_level_fn_10144830(uint32_t pnx_entry, struct o_10144830_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10144830_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-36)))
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
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_101359c0_v40 l_24;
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
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_3c;
    uintptr_t loc_44;
    uint32_t sf;
    uintptr_t t1;
    void *t10;
    uint32_t t100;
    uint32_t t101;
    uintptr_t t102;
    uint32_t t103;
    void *t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    struct o_10001520_v178 *t19;
    uintptr_t t2;
    void *t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    void *t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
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
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    void *t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    void *t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uint32_t t93;
    uintptr_t t94;
    uint32_t t95;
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
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_2c.f_0;
            goto E_10144852;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014485f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_1014486c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_1014487a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_10144881;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            loc_30 = l_30.f_0;
            goto E_101448b1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_34.f_0;
            in_ebp = l_30.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_34.f_0;
            goto E_101448bc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101448c5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101448d0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101448d5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10144915;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10144928;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_10144949;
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
            goto E_101449d2;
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
            goto E_101449f3;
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
            goto E_10144ab6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_24 = l_24.f_0_4;
            goto E_10144acc;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            loc_24 = l_24.f_0_4;
            goto E_10144aea;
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
            goto E_10144b2f;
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
            goto E_10144b49;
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
            goto E_10144b4b;
        case 22:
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
            goto E_10144b63;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_10144b72;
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
            goto E_10144b7f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_10144b9c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            goto E_10144ba1;
        case 27:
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
            loc_34 = l_34.f_0;
            goto E_10144be8;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_10144c32;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    l_30.f_0 = 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (uintptr_t)((struct o_10144830_1 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    l_34.f_0 = 0u;
    *out_edx = t3;
    t4 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t6;
        ebp = in_ebp;
        edi = in_edi;
        loc_28 = in_ebx;
        loc_2c = in_esi;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = t4;
    E_10144852:;
        if (!(g_10485824.f_0_1 & 1u))
        {
            ebp = in_ebp;
            edi = in_edi;
            loc_28 = in_ebx;
            loc_2c = in_esi;
        }
        else
        {
        E_1014485f:;
            *out_edx = edx;
            t7 = (uint32_t)CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(eax);
            t8 = (*out_edx);
            if (((uint8_t)t7) == 0u)
            {
                eax = t7;
                edx = t8;
                ebp = in_ebp;
                edi = in_edi;
                loc_28 = in_ebx;
                loc_2c = in_esi;
            }
            else
            {
                eax = t7;
                edx = t8;
            E_1014486c:;
                *out_eax = eax;
                *out_edx = edx;
                t9 = (XI_AT(-48) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
                t10 = ((void *)(*out_ecx));
                t11 = (*out_edx);
                if (t9 == 0)
                {
                    eax = t9;
                    ecx = (uintptr_t)t10;
                    edx = t11;
                }
                else
                {
                    eax = t9;
                    edx = t11;
                E_1014487a:;
                    if (((struct o_10144830_v275 *)eax)->f_70 == 0)
                    {
                        ecx = (uintptr_t)((struct o_10144830_v275 *)eax)->f_70;
                    }
                    else
                    {
                        ecx = (uintptr_t)((struct o_10144830_v275 *)eax)->f_70;
                    E_10144881:;
                        l_30.f_0 = 0x80808080u;
                        l_34.f_0 = (uint32_t)((uint32_t)ecx + 0x235u);
                        t12 = (((uint32_t)ecx + 0x235u) & 0xffff0000u) | ((uint16_t)(self->f_1a + 7u));
                        l_38.f_0 = t12;
                        t13 = (((uint32_t)eax & 0xffff0000u) | self->f_18) + 4u;
                        l_3c.f_0 = t13;
                        t14 = (((uint32_t)t12 & 0xffff0000u) | ((uint16_t)(self->f_1c - self->f_18))) - 6u;
                        l_40.f_0 = t14;
                        *out_eax = ((uint32_t)eax & 0xffff0000u) | self->f_18;
                        *out_ecx = t14;
                        *out_edx = t13;
                        t15 = self->f_18;
                        t16 = (XI_AT(-68) YkWndFriendMenuMess_fn_101c9d50(0u, (void *)(*out_ecx), (uint32_t)ecx + 0x235u, t13, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), t14, t13, t12, (uint32_t)ecx + 0x235u, 0x80808080u, out_ecx, out_edx));
                        t17 = ((void *)(*out_ecx));
                        t18 = (*out_edx);
                        eax = t16;
                        ecx = (uintptr_t)t17;
                        edx = t18;
                    }
                }
            E_101448b1:;
                l_30.f_0 = in_ebp;
                l_34.f_0 = in_edi;
                if (g_10485640.f_0_1 == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | g_10485640.f_0_1;
                    loc_30 = in_ebp;
                    loc_34 = in_edi;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | g_10485640.f_0_1;
                E_101448bc:;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    t19 = ((struct o_10001520_v178 *)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a());
                    t20 = ((void *)(*out_ecx));
                    if (t19 == 0)
                    {
                        eax = (uintptr_t)t19;
                        ecx = (uintptr_t)t20;
                        goto L_101448d0;
                    }
                    eax = (uintptr_t)t19;
                    ecx = (uintptr_t)t20;
                E_101448c5:;
                    if ((((struct o_1003e660_0 *)eax)->f_3 & 0x40u) != 0u)
                    {
                        edi = 0x802060a0u;
                        goto L_101448d5;
                    }
                L_101448d0:;
                E_101448d0:;
                    edi = 0x80808080u;
                L_101448d5:;
                E_101448d5:;
                    l_38.f_0 = (uint32_t)(*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
                    l_3c.f_0 = 0x59u;
                    l_40.f_0 = 0xau;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1));
                    t21 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1));
                    t22 = StringPageDestroyAll(((void *)(*out_ecx)), 0x59u, (*out_edx), 0xau, 0x59u, &pnx_callee_eax, out_ecx, out_edx);
                    t23 = (*out_ecx);
                    t24 = (*out_edx);
                    l_3c.f_0 = t22;
                    l_40.f_0 = (uintptr_t)(&l_20);
                    *out_ebx = ebx;
                    *out_eax = (uintptr_t)(&l_20);
                    *out_edx = t24;
                    {
                        l_38.f_0 = l_38.f_0;
                        l_34.f_0 = l_34.f_0;
                        l_30.f_0 = l_30.f_0;
                        pnx_callee_eax = (*out_eax);
                        t25 = ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), t22, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), t22));
                    }
                    t26 = (uint32_t)(*out_edx);
                    l_44.f_0 = edi;
                    l_48.f_0 = (uintptr_t)(&l_20);
                    t27 = (t26 & 0xffff0000u) | ((uint16_t)(self->f_1a + 0x18u));
                    l_4c.f_0 = t27;
                    t28 = (t25 & 0xffff0000u) | ((uint16_t)(self->f_18 + 4u));
                    l_50.f_0 = t28;
                    *out_eax = t28;
                    *out_edx = t27;
                    {
                        l_40.f_0 = (uintptr_t)(&l_20);
                        l_3c.f_0 = l_3c.f_0;
                        l_38.f_0 = l_38.f_0;
                        l_34.f_0 = l_34.f_0;
                        l_30.f_0 = l_30.f_0;
                        pnx_callee_eax = (*out_eax);
                        t29 = ((XI_AT(-84) draw_string(t28, t27, (uintptr_t)(&l_20), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    }
                    t30 = (*out_edx);
                    eax = t29;
                    edx = t30;
                    loc_30 = l_30.f_0;
                    loc_34 = l_34.f_0;
                }
            E_10144915:;
                l_38.f_0 = 0x17u;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t31 = (menu_level_fn_10144800(0x17u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                }
                t32 = (*out_edx);
                if (t31 == 0x80808080u)
                {
                    edx = t32;
                    edi = t31;
                }
                else
                {
                    eax = t31;
                    edi = t31;
                E_10144928:;
                    l_38.f_0 = 0u;
                    l_3c.f_0 = 0u;
                    l_40.f_0 = 0x80808080u;
                    t33 = ((uint32_t)((int16_t)self->f_1a)) + 0x4cu;
                    l_44.f_0 = t33;
                    t34 = ((uint32_t)((int16_t)self->f_18)) + 0x17u;
                    l_48.f_0 = t34;
                    *out_edx = t34;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-76) YmMenuShape_Draw(0u, self->f_24, 0u, t34, t33, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t35 = (*out_edx);
                    edx = t35;
                }
            E_10144949:;
                t36 = ((struct o_10144830_v416 *)ebx)->f_20;
                l_38.f_0 = t36;
                l_3c.f_0 = (uintptr_t)(&g_103715c8);
                l_40.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ebx;
                *out_eax = t36;
                *out_ecx = (uintptr_t)(&l_20);
                {
                    l_38.f_0 = t36;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (*out_eax);
                    t37 = ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103715c8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103715c8)));
                }
                t38 = (*out_ecx);
                l_44.f_0 = 0x3f800000u;
                l_48.f_0 = 0x3f800000u;
                l_4c.f_0 = 1u;
                l_50.f_0 = 0x80808080u;
                l_54.f_0 = (uintptr_t)(&l_20);
                t39 = (t37 & 0xffff0000u) | ((uint16_t)(self->f_1a + 0x4bu));
                l_58.f_0 = t39;
                t40 = (void *)XI_NARROW(((uint32_t)t38 & 0xffff0000u) | ((uint16_t)(self->f_18 + 0x46u)));
                l_5c.f_0 = (uintptr_t)t40;
                {
                    l_4c.f_0 = 1u;
                    ((uint32_t)draw_string_right(-96, 0x0u, (uintptr_t)t40, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t40, t39, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t41 = (*out_ecx);
                l_60.f_0 = g_10485638;
                l_64.f_0 = (uintptr_t)(&g_10352ff0);
                l_68.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ebx;
                *out_eax = (uintptr_t)(&l_20);
                *out_edx = g_10485638;
                t42 = g_10485638;
                {
                    l_60.f_0 = t42;
                    l_5c.f_0 = l_5c.f_0;
                    l_58.f_0 = l_58.f_0;
                    pnx_callee_eax = (*out_eax);
                    t43 = ((uint32_t)fn_10312031(-108, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
                }
                t44 = (uint32_t)(*out_edx);
                l_6c.f_0 = edi;
                l_70.f_0 = (uintptr_t)(&l_20);
                t45 = (t44 & 0xffff0000u) | ((uint16_t)(self->f_1a + 0x4bu));
                l_74.f_0 = t45;
                t46 = (t43 & 0xffff0000u) | ((uint16_t)(self->f_18 + 0x48u));
                l_78.f_0 = t46;
                *out_eax = t46;
                *out_edx = t45;
                {
                    l_68.f_0 = (uintptr_t)(&l_20);
                    l_64.f_0 = (uintptr_t)(&g_10352ff0);
                    l_60.f_0 = l_60.f_0;
                    l_5c.f_0 = l_5c.f_0;
                    l_58.f_0 = l_58.f_0;
                    pnx_callee_eax = (*out_eax);
                    t47 = ((XI_AT(-124) draw_string(t46, t45, (uintptr_t)(&l_20), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t48 = (*out_edx);
                l_38.f_0 = 0x18u;
                *out_edx = t48;
                {
                    pnx_callee_eax = (*out_eax);
                    t49 = (menu_level_fn_10144800(0x18u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t50 = (*out_edx);
                if (t49 == 0x80808080u)
                {
                    edx = t50;
                    edi = t49;
                }
                else
                {
                    eax = t49;
                    edi = t49;
                E_101449d2:;
                    l_38.f_0 = 0u;
                    l_3c.f_0 = 0u;
                    l_40.f_0 = 0x80808080u;
                    t51 = ((uint32_t)((int16_t)self->f_1a)) + 0x58u;
                    l_44.f_0 = t51;
                    t52 = ((uint32_t)((int16_t)self->f_18)) + 0x17u;
                    l_48.f_0 = t52;
                    *out_edx = t52;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-76) YmMenuShape_Draw(0u, self->f_24, 0u, t52, t51, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t53 = (*out_edx);
                    edx = t53;
                }
            E_101449f3:;
                t54 = ((struct o_10144830_v538 *)ebx)->f_24;
                l_38.f_0 = t54;
                l_3c.f_0 = (uintptr_t)(&g_103715c8);
                l_40.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ebx;
                *out_eax = t54;
                *out_ecx = (uintptr_t)(&l_20);
                {
                    l_38.f_0 = t54;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (*out_eax);
                    t55 = ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103715c8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103715c8)));
                }
                t56 = (*out_ecx);
                l_44.f_0 = 0x3f800000u;
                l_48.f_0 = 0x3f800000u;
                l_4c.f_0 = 1u;
                l_50.f_0 = 0x80808080u;
                l_54.f_0 = (uintptr_t)(&l_20);
                t57 = (t55 & 0xffff0000u) | ((uint16_t)(self->f_1a + 0x57u));
                l_58.f_0 = t57;
                t58 = (void *)XI_NARROW(((uint32_t)t56 & 0xffff0000u) | ((uint16_t)(self->f_18 + 0x46u)));
                l_5c.f_0 = (uintptr_t)t58;
                {
                    l_4c.f_0 = 1u;
                    ((uint32_t)draw_string_right(-96, 0x0u, (uintptr_t)t58, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t58, t57, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t59 = (*out_ecx);
                l_60.f_0 = g_1048563c;
                l_64.f_0 = (uintptr_t)(&g_10352ff0);
                l_68.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ebx;
                *out_eax = (uintptr_t)(&l_20);
                *out_edx = g_1048563c;
                t60 = g_1048563c;
                {
                    l_60.f_0 = t60;
                    l_5c.f_0 = l_5c.f_0;
                    l_58.f_0 = l_58.f_0;
                    pnx_callee_eax = (*out_eax);
                    t61 = ((uint32_t)fn_10312031(-108, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
                }
                t62 = (*out_edx);
                l_6c.f_0 = edi;
                l_70.f_0 = (uintptr_t)(&l_20);
                t63 = ((uint32_t)t62 & 0xffff0000u) | ((uint16_t)(self->f_1a + 0x57u));
                l_74.f_0 = t63;
                t64 = (t61 & 0xffff0000u) | ((uint16_t)(self->f_18 + 0x48u));
                l_78.f_0 = t64;
                *out_eax = t64;
                {
                    l_68.f_0 = (uintptr_t)(&l_20);
                    l_64.f_0 = (uintptr_t)(&g_10352ff0);
                    l_60.f_0 = l_60.f_0;
                    l_5c.f_0 = l_5c.f_0;
                    l_58.f_0 = l_58.f_0;
                    pnx_callee_eax = (*out_eax);
                    t65 = ((XI_AT(-124) draw_string(t64, t63, (uintptr_t)(&l_20), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t66 = ((struct o_10144830_v538 *)ebx)->f_28;
                l_38.f_0 = t66;
                l_3c.f_0 = (uintptr_t)(&g_1036f9d0);
                l_40.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ebx;
                *out_ecx = t66;
                *out_edx = (uintptr_t)(&l_20);
                {
                    l_38.f_0 = t66;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (*out_eax);
                    ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036f9d0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036f9d0)));
                }
                t67 = (*out_ecx);
                t68 = (uint32_t)(*out_edx);
                l_44.f_0 = 0x3f800000u;
                l_48.f_0 = 0x3f800000u;
                l_4c.f_0 = 1u;
                l_50.f_0 = 0x80808080u;
                l_54.f_0 = (uintptr_t)(&l_20);
                t69 = (void *)XI_NARROW(((uint32_t)t67 & 0xffff0000u) | ((uint16_t)(self->f_1a + 0x63u)));
                l_58.f_0 = (uintptr_t)t69;
                t70 = (t68 & 0xffff0000u) | ((uint16_t)(self->f_18 + 0x4bu));
                l_5c.f_0 = t70;
                *out_edx = t70;
                {
                    l_4c.f_0 = 1u;
                    ((uint32_t)draw_string_right(-96, 0x0u, (uintptr_t)t69, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t70, (uintptr_t)t69, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t71 = (*out_edx);
                edx = t71;
                ebp = 0u;
                edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(self->f_1a + 0x74u));
            L_10144ab6:;
            E_10144ab6:;
                l_38.f_0 = (uint32_t)(ebp + 0x10u);
                *out_eax = ebp + 0x10u;
                *out_edx = edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t72 = (menu_level_fn_10144800(ebp + 0x10u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t73 = (*out_edx);
                l_24.f_0_4 = t72;
                if (t72 == 0x80808080u)
                {
                    edx = t73;
                    loc_24 = t72;
                }
                else
                {
                    eax = t72;
                    loc_24 = t72;
                E_10144acc:;
                    l_38.f_0 = 0u;
                    l_3c.f_0 = 0u;
                    l_40.f_0 = 0x80808080u;
                    t74 = ((uint32_t)((int16_t)edi)) + 1u;
                    l_44.f_0 = t74;
                    t75 = ((uint32_t)((int16_t)self->f_18)) + 0x1fu;
                    l_48.f_0 = t75;
                    *out_edx = t75;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-76) YmMenuShape_Draw(0u, self->f_24, 0u, t75, t74, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t76 = (*out_edx);
                    edx = t76;
                    loc_24 = l_24.f_0_4;
                }
            E_10144aea:;
                t77 = g_10485648.a_0_2[(int32_t)ebp];
                l_38.f_0 = t77;
                l_3c.f_0 = (uintptr_t)(&g_1036f9d0);
                l_40.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(self->f_18 + 0x32u));
                *out_ecx = (uintptr_t)(&l_20);
                t78 = self->f_18;
                {
                    l_38.f_0 = t77;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (*out_eax);
                    ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036f9d0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036f9d0)));
                }
                t79 = (uint32_t)(*out_ecx);
                t80 = l_24.f_0_4;
                l_44.f_0 = t80;
                l_48.f_0 = (uintptr_t)(&l_20);
                l_4c.f_0 = edi;
                t81 = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(t78 + 0x32u));
                l_50.f_0 = t81;
                *out_eax = (uintptr_t)(&l_20);
                *out_ecx = t79;
                *out_edx = t80;
                {
                    l_40.f_0 = (uintptr_t)(&l_20);
                    l_3c.f_0 = (uintptr_t)(&g_1036f9d0);
                    l_38.f_0 = l_38.f_0;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (*out_eax);
                    t82 = ((XI_AT(-84) draw_string(t81, edi, (uintptr_t)(&l_20), t80, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t83 = (*out_ecx);
                t84 = (*out_edx);
                if (((int16_t)g_10485656.a_0_2[(int32_t)ebp]) <= 0)
                {
                    eax = ((uint32_t)t82 & 0xffff0000u) | g_10485656.a_0_2[(int32_t)ebp];
                    ecx = t83;
                    edx = t84;
                    ebx = t82;
                    sf = ((int16_t)g_10485656.a_0_2[(int32_t)ebp]) < 0;
                    goto L_10144b49;
                }
                eax = ((uint32_t)t82 & 0xffff0000u) | g_10485656.a_0_2[(int32_t)ebp];
                ebx = t82;
            E_10144b2f:;
                l_38.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
                l_3c.f_0 = (uintptr_t)(&g_103715c0);
                l_40.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ebx;
                *out_ecx = (uint32_t)((int16_t)eax);
                *out_edx = (uintptr_t)(&l_20);
                {
                    l_38.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (*out_eax);
                    ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103715c0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103715c0)));
                }
                t85 = (uint32_t)(*out_ecx);
                t86 = (*out_edx);
                l_44.f_0 = 0x80408040u;
                ecx = t85;
                edx = t86;
                loc_3c = (uintptr_t)(&g_103715c0);
                loc_44 = 0x80408040u;
            L_10144b63:;
            E_10144b63:;
                l_48.f_0 = (uintptr_t)(&l_20);
                l_4c.f_0 = edi;
                l_50.f_0 = ebx;
                *out_eax = (uintptr_t)(&l_20);
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_40.f_0 = (uintptr_t)(&l_20);
                    l_3c.f_0 = loc_3c;
                    l_38.f_0 = l_38.f_0;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    pnx_callee_eax = (*out_eax);
                    t89 = ((XI_AT(-84) draw_string(ebx, edi, (uintptr_t)(&l_20), loc_44, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t90 = (*out_ecx);
                t91 = (*out_edx);
                eax = t89;
                ecx = t90;
                edx = t91;
            L_10144b72:;
            E_10144b72:;
                if (((int32_t)(ebp + 1u)) < 7)
                {
                    ebp = ebp + 1u;
                    edi = (uint32_t)edi + 0xdu;
                    goto L_10144ab6;
                }
            E_10144b7f:;
                t92 = g_10482f9c.f_0_1;
                t93 = g_10482fa2.f_0_2;
                t94 = l_34.f_0;
                l_24.f_0_2 = (uint16_t)((uint16_t)t93);
                if (((int32_t)(t92 & 3u)) < 0)
                {
                    eax = t92 & 3u;
                    ebp = l_30.f_0;
                    edi = t94;
                }
                else
                {
                    eax = t92 & 3u;
                    ecx = ((uint32_t)ecx & 0xffff0000u) | t93;
                    ebp = l_30.f_0;
                    edi = t94;
                E_10144b9c:;
                    if (((int32_t)eax) <= 2)
                    {
                    E_10144ba1:;
                        t95 = g_10371594[(int32_t)((uint32_t)eax)];
                        l_30.f_0 = t95;
                        l_34.f_0 = (uintptr_t)(&g_1034f7e0);
                        l_38.f_0 = (uintptr_t)(&l_20);
                        *out_ebx = ebx;
                        *out_eax = (uintptr_t)(&l_20);
                        *out_edx = t95;
                        {
                            l_30.f_0 = t95;
                            l_2c.f_0 = l_2c.f_0;
                            l_28.f_0 = l_28.f_0;
                            pnx_callee_eax = (*out_eax);
                            t96 = ((uint32_t)fn_10312031(-60, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1034f7e0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1034f7e0)));
                        }
                        t97 = (*out_edx);
                        l_3c.f_0 = 0x3f800000u;
                        l_40.f_0 = 0x3f800000u;
                        l_44.f_0 = 1u;
                        l_48.f_0 = 0x80808080u;
                        l_4c.f_0 = (uintptr_t)(&l_20);
                        t98 = ((uint32_t)t97 & 0xffff0000u) | ((uint16_t)(self->f_1a + 0x2au));
                        l_50.f_0 = t98;
                        t99 = (t96 & 0xffff0000u) | ((uint16_t)(self->f_18 + 0x67u));
                        l_54.f_0 = t99;
                        *out_eax = t99;
                        {
                            l_44.f_0 = 1u;
                            t100 = ((uint32_t)draw_string_right(-88, 0x0u, (uintptr_t)(&l_20), 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t99, t98, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        eax = t100;
                    }
                }
            E_10144be8:;
                t101 = (uint16_t)l_24.f_0_4;
                l_30.f_0 = t101;
                l_34.f_0 = (uintptr_t)(&g_10352ff0);
                l_38.f_0 = (uintptr_t)(&l_20);
                *out_ebx = ebx;
                *out_ecx = t101;
                *out_edx = (uintptr_t)(&l_20);
                {
                    l_30.f_0 = t101;
                    l_2c.f_0 = l_2c.f_0;
                    l_28.f_0 = l_28.f_0;
                    pnx_callee_eax = (*out_eax);
                    ((uint32_t)fn_10312031(-60, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
                }
                t102 = (*out_ecx);
                t103 = (uint32_t)(*out_edx);
                l_3c.f_0 = 0x3f800000u;
                l_40.f_0 = 0x3f800000u;
                l_44.f_0 = 1u;
                l_48.f_0 = 0x80808080u;
                l_4c.f_0 = (uintptr_t)(&l_20);
                t104 = (void *)XI_NARROW(((uint32_t)t102 & 0xffff0000u) | ((uint16_t)(self->f_1a + 0x3au)));
                l_50.f_0 = (uintptr_t)t104;
                t105 = (t103 & 0xffff0000u) | ((uint16_t)(self->f_18 + 0x67u));
                l_54.f_0 = t105;
                *out_eax = (uintptr_t)(&l_20);
                *out_edx = t105;
                {
                    l_44.f_0 = 1u;
                    t106 = ((uint32_t)draw_string_right(-88, 0x0u, (uintptr_t)t104, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t105, (uintptr_t)t104, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t107 = (*out_edx);
                eax = t106;
                edx = t107;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
            }
        }
    }
E_10144c32:;
    *out_ebx = loc_28;
    *out_esi = loc_2c;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10144b49:;
E_10144b49:;
    if (!sf)
    {
        goto L_10144b72;
    }
E_10144b4b:;
    l_38.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
    l_3c.f_0 = (uintptr_t)(&g_1036c00c);
    l_40.f_0 = (uintptr_t)(&l_20);
    *out_ebx = ebx;
    *out_ecx = (uint32_t)((int16_t)eax);
    *out_edx = (uintptr_t)(&l_20);
    {
        l_38.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036c00c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036c00c)));
    }
    t87 = (uint32_t)(*out_ecx);
    t88 = (*out_edx);
    l_44.f_0 = 0x80804040u;
    ecx = t87;
    edx = t88;
    loc_3c = (uintptr_t)(&g_1036c00c);
    loc_44 = 0x80804040u;
    goto L_10144b63;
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
#define menu_level_fn_10144830(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) menu_level_fn_10144830(((a0) == 0x10144852u ? 1u : (a0) == 0x1014485fu ? 2u : (a0) == 0x1014486cu ? 3u : (a0) == 0x1014487au ? 4u : (a0) == 0x10144881u ? 5u : (a0) == 0x101448b1u ? 6u : (a0) == 0x101448bcu ? 7u : (a0) == 0x101448c5u ? 8u : (a0) == 0x101448d0u ? 9u : (a0) == 0x101448d5u ? 10u : (a0) == 0x10144915u ? 11u : (a0) == 0x10144928u ? 12u : (a0) == 0x10144949u ? 13u : (a0) == 0x101449d2u ? 14u : (a0) == 0x101449f3u ? 15u : (a0) == 0x10144ab6u ? 16u : (a0) == 0x10144accu ? 17u : (a0) == 0x10144aeau ? 18u : (a0) == 0x10144b2fu ? 19u : (a0) == 0x10144b49u ? 20u : (a0) == 0x10144b4bu ? 21u : (a0) == 0x10144b63u ? 22u : (a0) == 0x10144b72u ? 23u : (a0) == 0x10144b7fu ? 24u : (a0) == 0x10144b9cu ? 25u : (a0) == 0x10144ba1u ? 26u : (a0) == 0x10144be8u ? 27u : (a0) == 0x10144c32u ? 28u : 0u), (struct o_10144830_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_10144830_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
