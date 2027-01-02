/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ff3e0 */
#define XI_TYPED
#include "YkWndMessage_OnKeyDown_101ff3e0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "YkWndMessage_OnKeyDown_inner_step_a_100f70a0.h"
#include "YkWndMessage_YkWndMessage_SaveInputString_101feec0.h"
#include "gcPMsgSendFriendRequest_100f6fe0.h"
#include "gcPMsgSendKnockMessage_100f70e0.h"
#include "pol_viewer_api_slot_10bc_1031120e.h"

/* not converted yet: YkWndMessage_OnKeyDown_inner_step_b */
#ifdef XI_JUDGE32
#include "YkWndMessage_OnKeyDown_inner_step_b_100f7060.h"
#ifdef XI_STACK
#define YkWndMessage_OnKeyDown_inner_step_b(sp, a0, a1, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(YkWndMessage_OnKeyDown_inner_step_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)))
#else
#define YkWndMessage_OnKeyDown_inner_step_b(sp, a0, a1, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(YkWndMessage_OnKeyDown_inner_step_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)))
#endif
#else
extern uintptr_t YkWndMessage_OnKeyDown_inner_step_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define YkWndMessage_OnKeyDown_inner_step_b(sp, ...) (YkWndMessage_OnKeyDown_inner_step_b)(__VA_ARGS__)
#endif
/* not converted yet: gcPMsgSendKnockMessage2 */
#ifdef XI_JUDGE32
#include "gcPMsgSendKnockMessage2_100f7130.h"
#ifdef XI_STACK
#define gcPMsgSendKnockMessage2(sp, a0, a1, a2, a3, a4, a5, a6, ...) ((uintptr_t)(uint32_t)(gcPMsgSendKnockMessage2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)))
#else
#define gcPMsgSendKnockMessage2(sp, a0, a1, a2, a3, a4, a5, a6, ...) ((uintptr_t)(uint32_t)(gcPMsgSendKnockMessage2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)))
#endif
#else
extern uintptr_t gcPMsgSendKnockMessage2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define gcPMsgSendKnockMessage2(sp, ...) (gcPMsgSendKnockMessage2)(__VA_ARGS__)
#endif
/* not converted yet: YkWndMessage_OnKeyDown_inner_step */
#ifdef XI_JUDGE32
#include "YkWndMessage_OnKeyDown_inner_step_100f71b0.h"
#ifdef XI_STACK
#define YkWndMessage_OnKeyDown_inner_step(sp, a0, a1, a2, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(YkWndMessage_OnKeyDown_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)))
#else
#define YkWndMessage_OnKeyDown_inner_step(sp, a0, a1, a2, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(YkWndMessage_OnKeyDown_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)))
#endif
#else
extern uintptr_t YkWndMessage_OnKeyDown_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define YkWndMessage_OnKeyDown_inner_step(sp, ...) (YkWndMessage_OnKeyDown_inner_step)(__VA_ARGS__)
#endif
/* not converted yet: YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4 */
#ifdef XI_JUDGE32
#include "YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4_100f7340.h"
#ifdef XI_STACK
#define YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4(sp, a0, a1, a2, a3, a4, a5, a6, ...) ((uintptr_t)(uint32_t)(YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)))
#else
#define YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4(sp, a0, a1, a2, a3, a4, a5, a6, ...) ((uintptr_t)(uint32_t)(YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)))
#endif
#else
extern uintptr_t YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4(sp, ...) (YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4)(__VA_ARGS__)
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
uintptr_t YkWndMessage_OnKeyDown(uint32_t pnx_entry, struct o_101ff3e0_1 *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_101ff3e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10004f10_18 **)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10004f10_18 **)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-320)))
#define l_100 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-256)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_18c;
    struct o_100013c0_t3 l_188;
    struct o_10005a40_v6732 l_184;
    struct o_10005a40_v6732 l_180;
    struct o_10005a40_v6732 l_17c;
    struct o_10005a40_v6732 l_178;
    struct o_10005a40_v6732 l_174;
    struct o_10005a40_v6732 l_170;
    struct o_10005a40_v6732 l_16c;
    struct o_10001520_v178 *l_168;
    struct o_10001520_v178 *l_164;
    struct o_10004f10_18 *l_160;
    struct o_10004f10_18 *l_15c;
    struct o_10005a40_v6732 l_158;
    struct o_10005a40_v6732 l_154;
    struct o_100013c0_t3 l_150;
    struct o_100013c0_t3 l_14c;
    struct o_100013c0_t3 l_148;
    struct o_100013c0_t3 l_144;
    struct x_menu_conf1 l_140;
    struct x_menu_conf1 l_100;
    struct x_YmMcb l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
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
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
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
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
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
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_150.f_0;
            in_esi = l_14c.f_0;
            in_ebx = l_148.f_0;
            *out_ebx = l_148.f_0;
            *out_edi = l_150.f_0;
            *out_esi = l_14c.f_0;
            goto E_101ff3fc;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_150.f_0;
            in_esi = l_14c.f_0;
            in_ebx = l_148.f_0;
            *out_ebx = l_148.f_0;
            *out_edi = l_150.f_0;
            *out_esi = l_14c.f_0;
            goto E_101ff40b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff414;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff429;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff436;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff443;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff44a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff46e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff485;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff4ab;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff4b4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff4c5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff4e3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff4eb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff4f3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff4f7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff4fa;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff502;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff510;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff53f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff565;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff56d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff57f;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff58b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff58f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff5ac;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff5b1;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff5cb;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff5ce;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff603;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff629;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff631;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff643;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff64f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff653;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff670;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff675;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff68f;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff692;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff6c7;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff6cf;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff6e0;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff705;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff70a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff718;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff729;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff75f;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff764;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff768;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff76c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff775;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff77f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff786;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff795;
        case 55:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_150.f_0;
            in_esi = l_14c.f_0;
            in_ebx = l_148.f_0;
            *out_ebx = l_148.f_0;
            *out_edi = l_150.f_0;
            *out_esi = l_14c.f_0;
            goto E_101ff7a1;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff7ae;
        case 57:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_150.f_0;
            in_esi = l_14c.f_0;
            in_ebx = l_148.f_0;
            *out_ebx = l_148.f_0;
            *out_edi = l_150.f_0;
            *out_esi = l_14c.f_0;
            goto E_101ff7ba;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff7c3;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff7d2;
        case 60:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_150.f_0;
            in_esi = l_14c.f_0;
            in_ebx = l_148.f_0;
            *out_ebx = l_148.f_0;
            *out_edi = l_150.f_0;
            *out_esi = l_14c.f_0;
            goto E_101ff7de;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff7eb;
        case 62:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_150.f_0;
            in_esi = l_14c.f_0;
            in_ebx = l_148.f_0;
            *out_ebx = l_148.f_0;
            *out_edi = l_150.f_0;
            *out_esi = l_14c.f_0;
            goto E_101ff7f7;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff804;
        case 64:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_150.f_0;
            in_esi = l_14c.f_0;
            in_ebx = l_148.f_0;
            *out_ebx = l_148.f_0;
            *out_edi = l_150.f_0;
            *out_esi = l_14c.f_0;
            goto E_101ff810;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ff81d;
        case 66:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_150.f_0;
            in_esi = l_14c.f_0;
            in_ebx = l_148.f_0;
            *out_ebx = l_148.f_0;
            *out_edi = l_150.f_0;
            *out_esi = l_14c.f_0;
            goto E_101ff829;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_150.f_0;
            in_esi = l_14c.f_0;
            in_ebx = l_148.f_0;
            *out_ebx = l_148.f_0;
            *out_edi = l_150.f_0;
            *out_esi = l_14c.f_0;
            goto E_101ff83a;
        default:
            break;
    }
    l_148.f_0 = in_ebx;
    l_14c.f_0 = in_esi;
    l_150.f_0 = in_edi;
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 0xfu)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_101ff83a;
    }
E_101ff3fc:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 3u))
    {
        case 0:
            goto L_101ff7f7;
        case 1:
            goto L_101ff7de;
        case 2:
            goto L_101ff7a1;
        case 3:
            goto L_101ff7ba;
        case 5:
            ;
        case 9:
            goto L_101ff810;
        case 14:
            goto L_101ff40b;
        case 15:
            goto L_101ff829;
        case 4:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = in_edx;
            goto L_101ff83a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101ff40b:;
E_101ff40b:;
    l_154.f_0 = 1u;
    *out_edx = in_edx;
    ((XI_AT(-344) YkWndMessage_YkWndMessage_SaveInputString((struct o_101feec0_0 *)self, 1u, ((uint32_t)((int16_t)arg1)) - 3u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    ecx = t15;
    edx = t16;
E_101ff414:;
    edi = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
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
            uint8_t a = (uint8_t)eax;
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
    if ((~((uint32_t)ecx)) == 1u)
    {
        goto L_101ff7c3;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_101ff429:;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_101ff7c3;
    }
E_101ff436:;
    if (((uint32_t)((int16_t)self->a_0[0].f_14_2)) > 7u)
    {
        goto L_101ff764;
    }
    eax = (uint32_t)((int16_t)self->a_0[0].f_14_2);
E_101ff443:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101ff44a;
        case 1:
            goto L_101ff4b4;
        case 2:
            goto L_101ff4eb;
        case 3:
            goto L_101ff56d;
        case 4:
            goto L_101ff631;
        case 5:
            goto L_101ff6cf;
        case 7:
            goto L_101ff70a;
        case 6:
            goto L_101ff764;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101ff44a:;
E_101ff44a:;
    l_154.f_0 = in_ebp;
    l_158.f_0 = 0x11u;
    l_15c = (struct o_10004f10_18 *)c_101ff8a0;
    l_160 = (struct o_10004f10_18 *)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
    l_164 = (struct o_10001520_v178 *)(intptr_t)0x1cu;
    l_168 = (struct o_10001520_v178 *)(intptr_t)9u;
    *out_eax = eax;
    *out_edx = g_103601bc;
    t76 = g_103601bc;
    t77 = ((struct o_10013ad0_v21 *)g_103601bc)->f_80;
    t78 = self->f_19c;
    t79 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1cu, (*out_edx), 9u, 0x1cu, &pnx_callee_eax, out_ecx, out_edx);
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
    ebp = t77;
    edi = t78;
E_101ff46e:;
    l_164 = (struct o_10001520_v178 *)eax;
    l_168 = (struct o_10001520_v178 *)(&self->p_188);
    l_16c.f_0 = ebp;
    *out_eax = (uintptr_t)(&self->p_188);
    t81 = NetCellFont_GetRecordWordFwd(ebp, (*out_eax), out_ecx, out_edx);
    eax = t81;
E_101ff485:;
    t82 = (((((uint32_t)((uint8_t)eax)) << 8u) | ((uint32_t)edi & 0xf0000u)) << 8u) | ((uint16_t)edi);
    l_16c.f_0 = t82;
    t83 = self->f_198;
    l_170.f_0 = t83;
    *out_eax = t83;
    *out_edx = (uint32_t)edi & 0xf0000u;
    {
        pnx_callee_eax = (*out_eax);
        t84 = ((XI_AT(-372) YkWndMessage_OnKeyDown_inner_step_a(t83, t82, l_168, (struct x_menu_conf1 *)l_164, l_160, (uintptr_t)l_15c, l_158.f_0, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
E_101ff4ab:;
    ebp = l_154.f_0;
L_101ff768:;
E_101ff768:;
    if (eax == 0)
    {
    E_101ff76c:;
        if (g_105781f8 == 0)
        {
            eax = g_105781f8;
        }
        else
        {
            eax = g_105781f8;
        E_101ff775:;
            l_154.f_0 = 0x10u;
            *out_eax = (uintptr_t)((struct o_1013a450_3 *)eax);
            *out_edx = edx;
            t86 = (uint32_t)KaHelpMes_SetLoadMes((struct o_10221270_0 *)(&((struct o_1013a450_3 *)eax)->a_20[0]), 0x10u, &pnx_callee_eax, out_edx);
            t87 = (*out_edx);
            eax = t86;
            edx = t87;
        }
    E_101ff77f:;
        g_10663ac8 = (uint8_t)1u;
    }
E_101ff786:;
    l_154.f_0 = (uintptr_t)(&g_10385210);
    *out_eax = eax;
    *out_edx = edx;
    t88 = (XI_AT(-344) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385210), (*out_esi), out_edx));
    t89 = (*out_edx);
    eax = t88;
    edx = t89;
E_101ff795:;
    *out_ebx = l_148.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_150.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_101ff4b4:;
E_101ff4b4:;
    l_154.f_0 = 0x11u;
    l_158.f_0 = (uintptr_t)c_101ff8a0;
    l_15c = (struct o_10004f10_18 *)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
    l_160 = (struct o_10004f10_18 *)(intptr_t)0x1cu;
    l_164 = (struct o_10001520_v178 *)(intptr_t)9u;
    *out_eax = eax;
    t70 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1cu, (*out_edx), 9u, 0x1cu, &pnx_callee_eax, out_ecx, out_edx);
    eax = t70;
E_101ff4c5:;
    l_160 = (struct o_10004f10_18 *)eax;
    t71 = self->f_1d8;
    l_164 = (struct o_10001520_v178 *)t71;
    t72 = self->f_1d4;
    l_168 = (struct o_10001520_v178 *)t72;
    t73 = self->f_1d0;
    l_16c.f_0 = t73;
    *out_eax = t73;
    *out_edx = t72;
    {
        l_16c.f_0 = t73;
        l_168 = (struct o_10001520_v178 *)t72;
        t74 = ((uint32_t)YkWndMessage_OnKeyDown_inner_step_b(-368, eax, (uintptr_t)l_15c, (uintptr_t)c_101ff8a0, 0x11u, t71, 0u, 0u, t71, eax, (uintptr_t)l_15c, (uintptr_t)c_101ff8a0, 0x11u));
    }
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_101ff4e3:;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff4eb:;
E_101ff4eb:;
    if (self->a_0[0].f_53_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_53_1;
        goto L_101ff502;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_53_1;
    ecx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
L_101ff4f3:;
E_101ff4f3:;
    if (((uint8_t)eax) == 7u)
    {
    E_101ff4f7:;
        *((uint8_t *)ecx) = (uint8_t)0u;
    }
E_101ff4fa:;
    if (((struct o_10038520_v118 *)ecx)->f_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10038520_v118 *)ecx)->f_1;
        ecx = (uintptr_t)(&((struct o_10038520_v118 *)ecx)->f_1);
        goto L_101ff4f3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10038520_v118 *)ecx)->f_1;
L_101ff502:;
E_101ff502:;
    l_154.f_0 = 0x7fu;
    l_158.f_0 = (uintptr_t)(&l_100);
    l_15c = (struct o_10004f10_18 *)(intptr_t)1u;
    pol_viewer_api_slot_10bc(((void *)(*out_ecx)), (*out_edx));
E_101ff510:;
    l_154.f_0 = 0x14u;
    l_158.f_0 = (uintptr_t)c_101ff8a0;
    l_15c = (struct o_10004f10_18 *)(&self->p_188);
    l_160 = (struct o_10004f10_18 *)(&l_100);
    l_164 = (struct o_10001520_v178 *)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
    t63 = ((struct o_10013ad0_v21 *)g_103601bc)->f_80;
    l_168 = (struct o_10001520_v178 *)t63;
    *out_eax = t63;
    t64 = self->f_19c;
    t65 = NetCellFont_GetRecordWordFwd(t63, (*out_eax), out_ecx, out_edx);
    eax = t65;
    edi = t64;
E_101ff53f:;
    t66 = (((((uint32_t)((uint8_t)eax)) << 8u) | ((uint32_t)edi & 0xf0000u)) << 8u) | ((uint16_t)edi);
    l_168 = (struct o_10001520_v178 *)t66;
    t67 = self->f_198;
    l_16c.f_0 = t67;
    *out_eax = t67;
    *out_edx = (uint32_t)edi & 0xf0000u;
    {
        pnx_callee_eax = (*out_eax);
        t68 = ((XI_AT(-368) gcPMsgSendFriendRequest(t67, t66, l_164, &l_100, l_15c, (uintptr_t)c_101ff8a0, 0x14u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
E_101ff565:;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff56d:;
E_101ff56d:;
    t47 = ((struct o_10013ad0_v21 *)g_103601bc)->f_80;
    l_154.f_0 = t47;
    *out_eax = t47;
    *out_edx = edx;
    t48 = NetCellFont_GetRecordWordFwd(t47, (*out_eax), out_ecx, out_edx);
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
E_101ff57f:;
    l_154.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t50 = (NT_NT_SYS_getWorldNameForKita((struct o_100db100_0 *)g_103601bc, eax, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_101ff58b:;
    if (eax == 0)
    {
    E_101ff5b1:;
        t53 = g_104dfd98 + 0x3c3a4u;
        l_154.f_0 = t53;
        l_158.f_0 = (uintptr_t)(&g_1034f7e0);
        l_15c = (struct o_10004f10_18 *)(&l_140);
        *out_ebx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
        {
            l_154.f_0 = t53;
            l_150.f_0 = l_150.f_0;
            l_14c.f_0 = l_14c.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-352, 0x0u, (*out_ecx), (uintptr_t)(&l_140), (uintptr_t)(&g_1034f7e0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_140), (uintptr_t)(&g_1034f7e0)));
        }
    E_101ff5cb:;
    }
    else
    {
    E_101ff58f:;
        l_154.f_0 = eax;
        t52 = g_104dfd98 + 0x3c3a4u;
        l_158.f_0 = t52;
        l_15c = (struct o_10004f10_18 *)(&g_10385224);
        l_160 = (struct o_10004f10_18 *)(&l_140);
        *out_ebx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
        {
            l_158.f_0 = t52;
            l_154.f_0 = eax;
            l_150.f_0 = l_150.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(&l_140), (uintptr_t)(&g_10385224), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_140), (uintptr_t)(&g_10385224)));
        }
    E_101ff5ac:;
    }
E_101ff5ce:;
    l_154.f_0 = 0x13u;
    l_158.f_0 = (uintptr_t)c_101ff8a0;
    t54 = self->f_204;
    l_15c = (struct o_10004f10_18 *)t54;
    t55 = self->f_200;
    l_160 = (struct o_10004f10_18 *)t55;
    l_164 = (struct o_10001520_v178 *)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
    l_168 = (struct o_10001520_v178 *)(&l_140);
    l_16c.f_0 = 0u;
    t56 = ((struct o_10013ad0_v21 *)g_103601bc)->f_80;
    l_170.f_0 = t56;
    *out_eax = t56;
    t57 = self->f_19c;
    t58 = NetCellFont_GetRecordWordFwd(t56, (*out_eax), out_ecx, out_edx);
    eax = t58;
    edi = t57;
E_101ff603:;
    t59 = (((((uint32_t)((uint8_t)eax)) << 8u) | ((uint32_t)edi & 0xf0000u)) << 8u) | ((uint16_t)edi);
    l_170.f_0 = t59;
    t60 = self->f_198;
    l_174.f_0 = t60;
    *out_eax = t60;
    *out_edx = (uint32_t)edi & 0xf0000u;
    {
        pnx_callee_eax = (*out_eax);
        t61 = ((XI_AT(-376) gcPMsgSendKnockMessage(t60, t59, 0, &l_140, (struct o_10004f10_18 *)l_164, (uintptr_t)l_160, (uintptr_t)l_15c, (uintptr_t)c_101ff8a0, 0x13u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
E_101ff629:;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff631:;
E_101ff631:;
    t33 = ((struct o_10013ad0_v21 *)g_103601bc)->f_80;
    l_154.f_0 = t33;
    *out_eax = t33;
    *out_edx = edx;
    t34 = NetCellFont_GetRecordWordFwd(t33, (*out_eax), out_ecx, out_edx);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_101ff643:;
    l_154.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t36 = (NT_NT_SYS_getWorldNameForKita((struct o_100db100_0 *)g_103601bc, eax, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_101ff64f:;
    if (eax == 0)
    {
    E_101ff675:;
        t39 = g_104dfd98 + 0x3c3a4u;
        l_154.f_0 = t39;
        l_158.f_0 = (uintptr_t)(&g_1034f7e0);
        l_15c = (struct o_10004f10_18 *)(&l_140);
        *out_ebx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
        {
            l_154.f_0 = t39;
            l_150.f_0 = l_150.f_0;
            l_14c.f_0 = l_14c.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-352, 0x0u, (*out_ecx), (uintptr_t)(&l_140), (uintptr_t)(&g_1034f7e0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_140), (uintptr_t)(&g_1034f7e0)));
        }
    E_101ff68f:;
    }
    else
    {
    E_101ff653:;
        l_154.f_0 = eax;
        t38 = g_104dfd98 + 0x3c3a4u;
        l_158.f_0 = t38;
        l_15c = (struct o_10004f10_18 *)(&g_10385224);
        l_160 = (struct o_10004f10_18 *)(&l_140);
        *out_ebx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
        {
            l_158.f_0 = t38;
            l_154.f_0 = eax;
            l_150.f_0 = l_150.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(&l_140), (uintptr_t)(&g_10385224), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_140), (uintptr_t)(&g_10385224)));
        }
    E_101ff670:;
    }
E_101ff692:;
    l_154.f_0 = 0x13u;
    l_158.f_0 = (uintptr_t)c_101ff8a0;
    t40 = self->f_204;
    l_15c = (struct o_10004f10_18 *)t40;
    t41 = self->f_200;
    l_160 = (struct o_10004f10_18 *)t41;
    l_164 = (struct o_10001520_v178 *)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
    l_168 = (struct o_10001520_v178 *)(&l_140);
    t42 = self->f_1d8;
    l_16c.f_0 = t42;
    t43 = self->f_1d4;
    l_170.f_0 = t43;
    t44 = self->f_1d0;
    l_174.f_0 = t44;
    *out_eax = t43;
    *out_edx = t42;
    {
        l_174.f_0 = t44;
        l_170.f_0 = t43;
        t45 = ((uint32_t)gcPMsgSendKnockMessage2(-376, (uintptr_t)(&l_140), (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 3)), t41, t40, (uintptr_t)c_101ff8a0, 0x13u, t42, 0u, 0u, t42, (uintptr_t)(&l_140), (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 3)), t41, t40, (uintptr_t)c_101ff8a0, 0x13u));
    }
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_101ff6c7:;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff6cf:;
E_101ff6cf:;
    l_154.f_0 = 0x12u;
    l_158.f_0 = (uintptr_t)c_101ff920;
    l_15c = (struct o_10004f10_18 *)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
    l_160 = (struct o_10004f10_18 *)(intptr_t)0x1fu;
    l_164 = (struct o_10001520_v178 *)(intptr_t)9u;
    *out_eax = eax;
    t26 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1fu, (*out_edx), 9u, 0x1fu, &pnx_callee_eax, out_ecx, out_edx);
    eax = t26;
E_101ff6e0:;
    l_160 = (struct o_10004f10_18 *)eax;
    t27 = self->f_1d4;
    l_164 = (struct o_10001520_v178 *)t27;
    t28 = self->f_1d0;
    l_168 = (struct o_10001520_v178 *)t28;
    t29 = self->f_1e4;
    l_16c.f_0 = t29;
    t30 = self->f_1e0;
    l_170.f_0 = t30;
    *out_eax = t28;
    *out_edx = t30;
    {
        l_170.f_0 = t30;
        l_16c.f_0 = t29;
        t31 = ((uint32_t)YkWndMessage_OnKeyDown_inner_step(-372, t27, eax, (uintptr_t)l_15c, (uintptr_t)c_101ff920, 0x12u, t28, 0u, 0u, t28, t27, eax, (uintptr_t)l_15c, (uintptr_t)c_101ff920, 0x12u));
    }
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_101ff705:;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff70a:;
E_101ff70a:;
    l_154.f_0 = 0x7fu;
    l_158.f_0 = (uintptr_t)(&l_100);
    l_15c = (struct o_10004f10_18 *)(intptr_t)1u;
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = edx;
    t18 = pol_viewer_api_slot_10bc(((void *)(*out_ecx)), (*out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101ff718:;
    l_160 = (struct o_10004f10_18 *)(intptr_t)0x7fu;
    l_164 = (struct o_10001520_v178 *)(&l_80);
    l_168 = (struct o_10001520_v178 *)(intptr_t)9u;
    pol_viewer_api_slot_10bc(((void *)(*out_ecx)), (*out_edx));
E_101ff729:;
    l_16c.f_0 = 0x15u;
    l_170.f_0 = (uintptr_t)c_101ff920;
    l_174.f_0 = (uintptr_t)(&l_100);
    l_178.f_0 = (uintptr_t)(&l_80);
    l_17c.f_0 = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 3));
    t20 = self->f_1d4;
    l_180.f_0 = t20;
    t21 = self->f_1d0;
    l_184.f_0 = t21;
    t22 = self->f_1e4;
    l_188.f_0 = t22;
    t23 = self->f_1e0;
    l_18c.f_0 = t23;
    *out_eax = t22;
    *out_edx = t21;
    {
        l_18c.f_0 = t23;
        l_188.f_0 = t22;
        t24 = ((uint32_t)YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4(-400, t20, (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 3)), (uintptr_t)(&l_80), (uintptr_t)(&l_100), (uintptr_t)c_101ff920, 0x15u, t21, 0u, 0u, t21, t20, (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 3)), (uintptr_t)(&l_80), (uintptr_t)(&l_100), (uintptr_t)c_101ff920, 0x15u));
    }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_101ff75f:;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff764:;
E_101ff764:;
    eax = l_144.f_0;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff7a1:;
E_101ff7a1:;
    l_154.f_0 = 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        t13 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_101ff7ae:;
    *out_ebx = l_148.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_150.f_0;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101ff7ba:;
E_101ff7ba:;
    l_154.f_0 = 0u;
    *out_edx = in_edx;
    t11 = ((XI_AT(-344) YkWndMessage_YkWndMessage_SaveInputString((struct o_101feec0_0 *)self, 0u, ((uint32_t)((int16_t)arg1)) - 3u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101ff7c3:;
E_101ff7c3:;
    l_154.f_0 = (uintptr_t)(&g_10385210);
    *out_eax = eax;
    *out_edx = edx;
    t90 = (XI_AT(-344) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385210), (*out_esi), out_edx));
    t91 = (*out_edx);
    eax = t90;
    edx = t91;
E_101ff7d2:;
    *out_ebx = l_148.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_150.f_0;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101ff7de:;
E_101ff7de:;
    l_154.f_0 = 4u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        t9 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 4u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_101ff7eb:;
    *out_ebx = l_148.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_150.f_0;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101ff7f7:;
E_101ff7f7:;
    l_154.f_0 = 5u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        t7 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 5u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101ff804:;
    *out_ebx = l_148.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_150.f_0;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101ff810:;
E_101ff810:;
    l_154.f_0 = 3u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        t5 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 3u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101ff81d:;
    *out_ebx = l_148.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_150.f_0;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101ff829:;
E_101ff829:;
    l_154.f_0 = 0u;
    l_158.f_0 = 0u;
    l_15c = (struct o_10004f10_18 *)(intptr_t)2u;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t2 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t3 = XI_CALL_AT(-336, (uintptr_t)((struct o_10017f10_v227 *)t2)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101ff83a:;
E_101ff83a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef YkWndMessage_OnKeyDown_inner_step_b
#undef gcPMsgSendKnockMessage2
#undef YkWndMessage_OnKeyDown_inner_step
#undef YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4
#undef fn_10312031
#undef l_100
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
#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c
#undef l_180
#undef l_184
#undef l_188
#undef l_18c
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) YkWndMessage_OnKeyDown(((a0) == 0x101ff3fcu ? 1u : (a0) == 0x101ff40bu ? 2u : (a0) == 0x101ff414u ? 3u : (a0) == 0x101ff429u ? 4u : (a0) == 0x101ff436u ? 5u : (a0) == 0x101ff443u ? 6u : (a0) == 0x101ff44au ? 7u : (a0) == 0x101ff46eu ? 8u : (a0) == 0x101ff485u ? 9u : (a0) == 0x101ff4abu ? 10u : (a0) == 0x101ff4b4u ? 11u : (a0) == 0x101ff4c5u ? 12u : (a0) == 0x101ff4e3u ? 13u : (a0) == 0x101ff4ebu ? 14u : (a0) == 0x101ff4f3u ? 15u : (a0) == 0x101ff4f7u ? 16u : (a0) == 0x101ff4fau ? 17u : (a0) == 0x101ff502u ? 18u : (a0) == 0x101ff510u ? 19u : (a0) == 0x101ff53fu ? 20u : (a0) == 0x101ff565u ? 21u : (a0) == 0x101ff56du ? 22u : (a0) == 0x101ff57fu ? 23u : (a0) == 0x101ff58bu ? 24u : (a0) == 0x101ff58fu ? 25u : (a0) == 0x101ff5acu ? 26u : (a0) == 0x101ff5b1u ? 27u : (a0) == 0x101ff5cbu ? 28u : (a0) == 0x101ff5ceu ? 29u : (a0) == 0x101ff603u ? 30u : (a0) == 0x101ff629u ? 31u : (a0) == 0x101ff631u ? 32u : (a0) == 0x101ff643u ? 33u : (a0) == 0x101ff64fu ? 34u : (a0) == 0x101ff653u ? 35u : (a0) == 0x101ff670u ? 36u : (a0) == 0x101ff675u ? 37u : (a0) == 0x101ff68fu ? 38u : (a0) == 0x101ff692u ? 39u : (a0) == 0x101ff6c7u ? 40u : (a0) == 0x101ff6cfu ? 41u : (a0) == 0x101ff6e0u ? 42u : (a0) == 0x101ff705u ? 43u : (a0) == 0x101ff70au ? 44u : (a0) == 0x101ff718u ? 45u : (a0) == 0x101ff729u ? 46u : (a0) == 0x101ff75fu ? 47u : (a0) == 0x101ff764u ? 48u : (a0) == 0x101ff768u ? 49u : (a0) == 0x101ff76cu ? 50u : (a0) == 0x101ff775u ? 51u : (a0) == 0x101ff77fu ? 52u : (a0) == 0x101ff786u ? 53u : (a0) == 0x101ff795u ? 54u : (a0) == 0x101ff7a1u ? 55u : (a0) == 0x101ff7aeu ? 56u : (a0) == 0x101ff7bau ? 57u : (a0) == 0x101ff7c3u ? 58u : (a0) == 0x101ff7d2u ? 59u : (a0) == 0x101ff7deu ? 60u : (a0) == 0x101ff7ebu ? 61u : (a0) == 0x101ff7f7u ? 62u : (a0) == 0x101ff804u ? 63u : (a0) == 0x101ff810u ? 64u : (a0) == 0x101ff81du ? 65u : (a0) == 0x101ff829u ? 66u : (a0) == 0x101ff83au ? 67u : 0u), (struct o_101ff3e0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_101ff3e0_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
