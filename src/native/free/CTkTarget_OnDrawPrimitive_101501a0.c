/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101501a0 */
#define XI_TYPED
#include "CTkTarget_OnDrawPrimitive_101501a0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkTarget_OnDrawPrimitive_shared_step_a_1008e180.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "CTkTarget_get_name_color_101505a0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_get_target_actor_1008e220.h"
#include "XiAtelBuff_GetHeadIcon_100977a0.h"
#include "XiAtelBuff_fn_10097500_10097500.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_101c9780.h"
#include "fn_10312090_10312090.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: CTkSubWindow_do_strstr */
#ifdef XI_JUDGE32
#include "CTkSubWindow_do_strstr_101c9fa0.h"
#ifdef XI_STACK
#define CTkSubWindow_do_strstr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkSubWindow_do_strstr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkSubWindow_do_strstr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkSubWindow_do_strstr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkSubWindow_do_strstr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkSubWindow_do_strstr(sp, ...) (CTkSubWindow_do_strstr)(__VA_ARGS__)
#endif
uintptr_t CTkTarget_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_101501a0_v391 **t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_101501a0_v391 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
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
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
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
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101501b3;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101501e3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150216;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015022b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015023c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150249;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015025d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150266;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015028e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150299;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101502a0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101502b3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101502eb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101502f9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101502fd;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150302;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015030e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150319;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015032d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015033c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015034f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150352;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101503a5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101503a8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101503e3;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101503f4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101503fc;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150409;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150410;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150413;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150422;
        case 32:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015042d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015045a;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150466;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150481;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150488;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015048f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015049d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101504a4;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101504b2;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101504b6;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101504cf;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101504f7;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101504ff;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150507;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015051c;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150528;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015055a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150564;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10150596;
        default:
            break;
    }
    if (((struct o_101501a0_1 *)self)->f_65 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_101501a0_1 *)self)->f_65;
        loc_4 = (l_4 & 0xffffff00u) | 1u;
        goto L_10150216;
    }
E_101501b3:;
    t1 = ((uint32_t)self & 0xffffff00u) | ((struct o_101501a0_1 *)self)->f_66;
    t2 = ((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_4e + 0x1du));
    t3 = ((uint32_t)(self + 0x64u) & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_4c + 0x1cu));
    *out_eax = t3;
    *out_edx = t2;
    t4 = (XI_AT(-36) CTkTarget_fn_101cb090(t3, t2, t1, self + 0x64u, (*out_eax), out_ecx, out_edx));
    t5 = (*out_edx);
    if (((struct o_101501a0_1 *)self)->f_14 == 0u)
    {
        eax = ((uint32_t)t4 & 0xffffff00u) | ((struct o_101501a0_1 *)self)->f_14;
        edx = t5;
        goto L_10150596;
    }
    eax = ((uint32_t)t4 & 0xffffff00u) | ((struct o_101501a0_1 *)self)->f_14;
E_101501e3:;
    t6 = ((struct o_101501a0_1 *)self)->f_68;
    t7 = ((uint32_t)(self + 0x14u) & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_4e + 6u));
    t8 = (((uint32_t)eax & 0xffff0000u) | ((struct o_101501a0_1 *)self)->f_4c) + 5u;
    t9 = (((uint32_t)t7 & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_50 - ((struct o_101501a0_1 *)self)->f_4c))) - 0xdu;
    *out_eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101501a0_1 *)self)->f_4c;
    *out_edx = t8;
    t10 = ((struct o_101501a0_1 *)self)->f_4c;
    t11 = ((uint32_t)CTkSubWindow_do_strstr(-48, self + 0x14u, t6, 1u, 0u, t9, t8, t7, 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = t12;
    return t11;
L_10150216:;
E_10150216:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)g_1057876c, &pnx_callee_eax), pnx_callee_eax);
    }
    t14 = (*out_edx);
    if (t13 == 0)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        edi = t13;
    E_1015022b:;
        if (((((struct o_1005e710_0 *)edi)->f_128 >> 3u) & 1u) == 1u)
        {
            edx = ((((struct o_1005e710_0 *)edi)->f_128 >> 3u) & 0xffffff00u) | ((((struct o_1005e710_0 *)edi)->f_128 >> 3u) & 1u);
            loc_8 = l_8.f_0;
        }
        else
        {
            edx = ((((struct o_1005e710_0 *)edi)->f_128 >> 3u) & 0xffffff00u) | ((((struct o_1005e710_0 *)edi)->f_128 >> 3u) & 1u);
        E_1015023c:;
            if ((((struct o_10076ff0_v2114 *)edi)->f_130 >> 0x14u) & 1u)
            {
                eax = ((struct o_10076ff0_v2114 *)edi)->f_130 >> 0x14u;
                loc_8 = l_8.f_0;
            }
            else
            {
                eax = ((struct o_10076ff0_v2114 *)edi)->f_130 >> 0x14u;
            E_10150249:;
                if (((struct o_101501a0_1 *)self)->f_60 == ((struct o_101501a0_v351 *)edi)->f_78)
                {
                    edx = ((struct o_101501a0_v351 *)edi)->f_78;
                    loc_8 = ((uint32_t)l_8.f_0 & 0xffffff00u) | ((struct o_101501a0_v351 *)edi)->f_ec;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101501a0_v351 *)edi)->f_ec;
                    loc_8 = ((uint32_t)l_8.f_0 & 0xffffff00u) | ((struct o_101501a0_v351 *)edi)->f_ec;
                E_1015025d:;
                    ((struct o_101501a0_1 *)self)->f_64 = (uint8_t)((uint8_t)eax);
                    t15 = ((struct o_10056ce0_v68 *)edi)->f_78;
                    ((struct o_101501a0_1 *)self)->f_60 = t15;
                    edx = t15;
                }
            E_10150266:;
                t16 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_4e + 0x1du));
                t17 = ((uint32_t)(self + 0x64u) & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_4c + 0x1cu));
                *out_eax = t17;
                *out_edx = t16;
                t18 = (XI_AT(-36) CTkTarget_fn_101cb090(t17, t16, loc_8, self + 0x64u, (*out_eax), out_ecx, out_edx));
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
                loc_4 = loc_4 & 0xffffff00u;
            }
        }
    E_1015028e:;
        t20 = (uint32_t)XiAtelBuff_GetHeadIcon((struct o_100977a0_0 *)((struct o_101501a0_v374 *)edi), eax);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (((uint8_t)t20) == 0u)
        {
            eax = t20;
            edx = t22;
            goto L_101502a0;
        }
        eax = t20;
        ecx = t21;
        edx = t22;
    E_10150299:;
        loc_8 = ((uint32_t)loc_8 & 0xffffff00u) | 0xa9u;
    L_101502b3:;
    E_101502b3:;
        *out_eax = eax;
        t26 = (get_font_by_index(0u, &pnx_callee_eax), ((struct o_101501a0_v391 **)pnx_callee_eax));
        t27 = ((uint32_t)((int16_t)((struct o_101501a0_1 *)self)->f_4e)) - 8u;
        t28 = ((uint32_t)((int16_t)((struct o_101501a0_1 *)self)->f_50)) - 0x18u;
        *out_edx = (uintptr_t)(*t26);
        t29 = *t26;
        {
            pnx_callee_eax = (*out_eax);
            t30 = (XI_AT(-40) YmMenuShape_Draw(0u, *(uint32_t *)((unsigned char *)t29 - 128 + ((uint8_t)loc_8) * 4), 0u, t28, t27, 0x80808080u, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
L_101502eb:;
E_101502eb:;
    if (g_1057876c != 0)
    {
        ecx = g_1057876c;
        goto L_101503e3;
    }
    ecx = g_1057876c;
E_101502f9:;
    loc_8 = ecx;
L_101502fd:;
E_101502fd:;
    edi = 0x80808080u;
L_10150302:;
E_10150302:;
    if (((struct o_101501a0_1 *)self)->f_48 != 0)
    {
        ecx = ((struct o_101501a0_1 *)self)->f_48;
    E_1015030e:;
        *out_esi = self;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t34 = (CTkTarget_OnDrawPrimitive_shared_step_a((struct o_1008e180_0 *)ecx, &pnx_callee_eax, (*out_esi)), pnx_callee_eax);
        }
        t35 = (*out_edx);
        if (t34 != 0)
        {
            ebp = t34;
            goto L_1015033c;
        }
        edx = t35;
    E_10150319:;
        if (!((((struct o_n22244 *)((struct o_101501a0_1 *)self)->f_48)->f_12c >> 0x16u) & 1u))
        {
            ecx = ((struct o_101501a0_1 *)self)->f_48;
            goto L_101503fc;
        }
        eax = ((struct o_n22244 *)((struct o_101501a0_1 *)self)->f_48)->f_12c >> 0x16u;
        ecx = ((struct o_101501a0_1 *)self)->f_48;
    E_1015032d:;
        *out_eax = eax;
        t36 = (XiActor_get_target_actor((struct o_1008e220_0 *)((struct o_1007a4c0_v217 *)ecx), &pnx_callee_eax), pnx_callee_eax);
        t37 = (*out_ecx);
        if (t36 == 0)
        {
            ecx = t37;
            goto L_101503fc;
        }
        ebp = t36;
    L_1015033c:;
    E_1015033c:;
        if (((struct o_n22244 *)((struct o_101501a0_1 *)self)->f_48)->f_210 != 0u)
        {
            eax = ((struct o_101501a0_1 *)self)->f_48;
            ecx = ((struct o_101501a0_1 *)self)->f_48 + 0x214u;
        }
        else
        {
            eax = ((struct o_101501a0_1 *)self)->f_48;
        E_1015034f:;
            ecx = (uint32_t)eax + 0x7cu;
        }
    E_10150352:;
        t39 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_4e + 6u));
        t40 = (((uint32_t)eax & 0xffff0000u) | ((struct o_101501a0_1 *)self)->f_4c) + 5u;
        t41 = (((uint32_t)t39 & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_50 - ((struct o_101501a0_1 *)self)->f_4c))) - 0xdu;
        *out_eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101501a0_1 *)self)->f_4c;
        *out_ecx = t41;
        *out_edx = t40;
        t42 = ((struct o_101501a0_1 *)self)->f_4c;
        t43 = (uint32_t)(XI_AT(-44) YkWndFriendMenuMess_fn_101c9d50(0u, (void *)(*out_ecx), ecx, t40, 0u, 0u, 0u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), t41, t40, t39, ecx, edi, out_ecx, out_edx));
        t44 = (*out_ecx);
        t45 = (*out_edx);
        t46 = ((uint32_t)t45 & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_4e + 0x12u));
        t47 = (t43 & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_4c + 9u));
        *out_eax = t47;
        *out_edx = t46;
        {
            l_28.f_0 = t41;
            l_24.f_0 = t40;
            l_20.f_0 = t39;
            l_1c.f_0 = ecx;
            l_18.f_0 = edi;
            pnx_callee_eax = (*out_eax);
            t48 = ((XI_AT(-60) draw_string(t47, t46, (uintptr_t)(&g_10353e14), edi, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t49 = (*out_edx);
        if (((struct o_10076ff0_v1684 *)ebp)->f_210 != 0u)
        {
            eax = t48;
            ecx = (uintptr_t)(&((struct o_10076ff0_v1684 *)ebp)->p_214);
            edx = t49;
        }
        else
        {
            eax = t48;
            edx = t49;
        E_101503a5:;
            ecx = (uint32_t)ebp + 0x7cu;
        }
    E_101503a8:;
        t50 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_4e + 0x12u));
        t51 = (((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_50 - ((struct o_101501a0_1 *)self)->f_4c))) - 0x15u;
        *out_eax = eax;
        *out_ecx = t50;
        *out_edx = t51;
        t52 = (XI_AT(-44) YkWndFriendMenuMess_fn_101c9d50(0u, (void *)(*out_ecx), ecx, eax, 0u, 0u, 0u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), t51, eax, t50, ecx, edi, out_ecx, out_edx));
        t53 = (*out_ecx);
        t54 = (*out_edx);
        t55 = ((uint32_t)t53 & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_4e + 0x12u));
        {
            l_28.f_0 = t51;
            l_24.f_0 = eax;
            l_20.f_0 = t50;
            l_1c.f_0 = ecx;
            l_18.f_0 = edi;
            pnx_callee_eax = (*out_eax);
            t56 = ((XI_AT(-60) draw_string(t52, t55, (uintptr_t)(&g_10353e10), edi, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        ((struct o_101501a0_1 *)self)->f_14 = (uint8_t)0u;
        eax = t56;
    }
L_10150422:;
E_10150422:;
    if (((struct o_101501a0_1 *)self)->f_14 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101501a0_1 *)self)->f_14;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101501a0_1 *)self)->f_14;
    E_1015042d:;
        t57 = ((uint32_t)(self + 0x14u) & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_4e + 6u));
        t58 = (((uint32_t)eax & 0xffff0000u) | ((struct o_101501a0_1 *)self)->f_4c) + 5u;
        t59 = (((uint32_t)t57 & 0xffff0000u) | ((uint16_t)(((struct o_101501a0_1 *)self)->f_50 - ((struct o_101501a0_1 *)self)->f_4c))) - 0xdu;
        *out_eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101501a0_1 *)self)->f_4c;
        t60 = ((struct o_101501a0_1 *)self)->f_4c;
        t61 = CTkSubWindow_do_strstr(-48, self + 0x14u, edi, 1u, loc_4, t59, t58, t57, 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        eax = t61;
    }
E_1015045a:;
    if ((((struct o_10020ba0_v258 *)g_1057876c)->f_5c_1 & 3u) == 0u)
    {
        edx = g_1057876c;
    }
    else
    {
        edx = g_1057876c;
    E_10150466:;
        t62 = (uint32_t)((int16_t)((struct o_101501a0_1 *)self)->f_4e);
        t63 = (uint32_t)((int16_t)((struct o_101501a0_1 *)self)->f_4c);
        *out_eax = t62;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t64 = (XI_AT(-40) YmMenuShape_Draw(0u, ((struct o_101501a0_1 *)self)->f_5c, 0u, t63, t62, 0x80808080u, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t65 = (*out_edx);
        eax = t64;
        edx = t65;
    }
E_10150481:;
    if (((struct o_101501a0_1 *)self)->f_6c != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101501a0_1 *)self)->f_6c;
    }
    else
    {
    E_10150488:;
        if (((struct o_101501a0_1 *)self)->f_70 != 0)
        {
            eax = ((struct o_101501a0_1 *)self)->f_70;
        E_1015048f:;
            *out_edx = edx;
            {
                *out_ecx = g_105781f8;
                (XI_AT(-28) CTkHelp_SetHelpString((*out_eax), eax, 2u, out_ecx, out_edx));
            }
            t66 = (*out_edx);
            edx = t66;
        }
    E_1015049d:;
        if (((struct o_101501a0_1 *)self)->f_74 == 0)
        {
            eax = ((struct o_101501a0_1 *)self)->f_74;
        }
        else
        {
            eax = ((struct o_101501a0_1 *)self)->f_74;
        E_101504a4:;
            *out_eax = eax;
            *out_edx = edx;
            t67 = (uint32_t)(XI_AT(-28) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, eax, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
            t68 = (*out_edx);
            eax = t67;
            edx = t68;
        }
    E_101504b2:;
        ((struct o_101501a0_1 *)self)->f_6c = (uint8_t)1u;
    }
E_101504b6:;
    *out_eax = eax;
    *out_edx = edx;
    t69 = (XI_AT(-20) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t70 = (*out_ecx);
    t71 = (*out_edx);
    if (((struct o_101501a0_1 *)self)->f_b8 == 0u)
    {
        eax = t69;
        edx = t71;
        edi = 0xe04040d0u;
    }
    else
    {
        eax = t69;
    E_101504cf:;
        *out_eax = (uintptr_t)((struct o_101501a0_v627 *)eax);
        *out_edx = (uintptr_t)((struct o_101501a0_v627 *)loc_8);
        t72 = (XI_AT(-40) CTkTarget_get_name_color(0xe0d04040u, 0xe0d0d040u, (struct o_101505a0_2 *)((struct o_101501a0_v627 *)eax), (struct o_101505a0_2 *)((struct o_101501a0_v627 *)loc_8), 0xe04040d0u, (*out_eax), (*out_edx), out_ecx, out_edx));
        t73 = (*out_ecx);
        t74 = (*out_edx);
        *out_edx = t74;
        {
            pnx_callee_eax = (*out_eax);
            t75 = (KaMenuBuff_fn_10193890(7u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t76 = (*out_edx);
        if (((uint8_t)t75) != 0u)
        {
            eax = t75;
            edx = t76;
            edi = t72;
        }
        else
        {
            eax = t75;
            edx = t76;
            edi = t72;
        E_101504f7:;
            if (edi != 0xe0d04040u)
            {
            E_101504ff:;
                if (loc_8 == 0)
                {
                    eax = loc_8;
                }
                else
                {
                    eax = loc_8;
                E_10150507:;
                    t77 = ((((struct o_10081fb0_0 *)eax)->f_88 & 0xffff00ffu) | (((((struct o_10081fb0_0 *)eax)->f_88 >> 8u) & 0xf9u) << 8u)) ^ 0x600u;
                    ((struct o_10081fb0_0 *)eax)->f_88 = t77;
                }
            }
        }
    }
E_1015051c:;
    if (((struct o_101501a0_1 *)self)->f_bc == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101501a0_1 *)self)->f_bc;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101501a0_1 *)self)->f_bc;
    E_10150528:;
        t78 = (uint32_t)((int16_t)((struct o_101501a0_1 *)self)->f_be);
        *out_eax = (uint32_t)((int16_t)eax);
        *out_edx = t78;
        {
            pnx_callee_eax = (*out_eax);
            t79 = (XI_AT(-52) YmMenuShape_ExtraDraw(0u, ((struct o_101501a0_1 *)self)->a_78[((struct o_101501a0_1 *)self)->f_ba], 0x3f800000u, 0xe0808080u, 0u, 0u, (uint32_t)((int16_t)eax), t78, 0x3f800000u, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t80 = (*out_edx);
        eax = t79;
        edx = t80;
    }
E_1015055a:;
    if (((struct o_101501a0_1 *)self)->f_b8 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101501a0_1 *)self)->f_b8;
    }
    else
    {
    E_10150564:;
        t81 = (uint32_t)((int16_t)((struct o_101501a0_1 *)self)->f_c2);
        t82 = (uint32_t)((int16_t)((struct o_101501a0_1 *)self)->f_c0);
        *out_eax = t82;
        *out_edx = t81;
        {
            pnx_callee_eax = (*out_eax);
            t83 = (XI_AT(-52) YmMenuShape_ExtraDraw(0u, ((struct o_101501a0_1 *)self)->a_78[((struct o_101501a0_1 *)self)->f_ba], 0x3f800000u, edi, 0u, 0u, t82, t81, 0x3f800000u, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t84 = (*out_edx);
        eax = t83;
        edx = t84;
    }
L_10150596:;
E_10150596:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101502a0:;
E_101502a0:;
    *out_eax = eax;
    t23 = XiAtelBuff_fn_10097500((struct o_10097500_0 *)((struct o_101501a0_v719 *)edi), 0u, 0u, edx, out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (((uint8_t)t23) == 0u)
    {
        eax = t23;
        edx = t25;
        goto L_101502eb;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
    loc_8 = ((uint32_t)loc_8 & 0xffffff00u) | ((uint8_t)t23);
    goto L_101502b3;
L_101503e3:;
E_101503e3:;
    *out_edx = edx;
    t32 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)((struct o_101501a0_v733 *)ecx), (*out_edx), out_edx);
    t33 = (uint32_t)(*out_edx);
    if (t32 == 0)
    {
        eax = t32;
        edx = t33;
        loc_8 = t32;
        goto L_101502fd;
    }
    eax = t32;
    edx = t33;
    loc_8 = t32;
E_101503f4:;
    edi = ((struct o_10057c20_v82 *)eax)->f_78;
    goto L_10150302;
L_101503fc:;
E_101503fc:;
    if (((struct o_n22244 *)((struct o_101501a0_1 *)self)->f_48)->f_210 == 0u)
    {
        eax = ((struct o_101501a0_1 *)self)->f_48;
    E_10150410:;
        eax = (uint32_t)eax + 0x7cu;
    }
    else
    {
        eax = ((struct o_101501a0_1 *)self)->f_48;
    E_10150409:;
        eax = (uint32_t)eax + 0x214u;
    }
E_10150413:;
    t38 = fn_10312090((struct o_10001520_v178 *)(self + 0x14u), eax, 0x31u, eax, (*out_edx), out_edx);
    eax = t38;
    goto L_10150422;
    return 0u;
}

#undef CTkSubWindow_do_strstr
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a16) CTkTarget_OnDrawPrimitive(((a0) == 0x101501b3u ? 1u : (a0) == 0x101501e3u ? 2u : (a0) == 0x10150216u ? 3u : (a0) == 0x1015022bu ? 4u : (a0) == 0x1015023cu ? 5u : (a0) == 0x10150249u ? 6u : (a0) == 0x1015025du ? 7u : (a0) == 0x10150266u ? 8u : (a0) == 0x1015028eu ? 9u : (a0) == 0x10150299u ? 10u : (a0) == 0x101502a0u ? 11u : (a0) == 0x101502b3u ? 12u : (a0) == 0x101502ebu ? 13u : (a0) == 0x101502f9u ? 14u : (a0) == 0x101502fdu ? 15u : (a0) == 0x10150302u ? 16u : (a0) == 0x1015030eu ? 17u : (a0) == 0x10150319u ? 18u : (a0) == 0x1015032du ? 19u : (a0) == 0x1015033cu ? 20u : (a0) == 0x1015034fu ? 21u : (a0) == 0x10150352u ? 22u : (a0) == 0x101503a5u ? 23u : (a0) == 0x101503a8u ? 24u : (a0) == 0x101503e3u ? 25u : (a0) == 0x101503f4u ? 26u : (a0) == 0x101503fcu ? 27u : (a0) == 0x10150409u ? 28u : (a0) == 0x10150410u ? 29u : (a0) == 0x10150413u ? 30u : (a0) == 0x10150422u ? 31u : (a0) == 0x1015042du ? 32u : (a0) == 0x1015045au ? 33u : (a0) == 0x10150466u ? 34u : (a0) == 0x10150481u ? 35u : (a0) == 0x10150488u ? 36u : (a0) == 0x1015048fu ? 37u : (a0) == 0x1015049du ? 38u : (a0) == 0x101504a4u ? 39u : (a0) == 0x101504b2u ? 40u : (a0) == 0x101504b6u ? 41u : (a0) == 0x101504cfu ? 42u : (a0) == 0x101504f7u ? 43u : (a0) == 0x101504ffu ? 44u : (a0) == 0x10150507u ? 45u : (a0) == 0x1015051cu ? 46u : (a0) == 0x10150528u ? 47u : (a0) == 0x1015055au ? 48u : (a0) == 0x10150564u ? 49u : (a0) == 0x10150596u ? 50u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
