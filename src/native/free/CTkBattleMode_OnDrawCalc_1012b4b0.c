/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012b4b0 */
#define XI_TYPED
#include "CTkBattleMode_OnDrawCalc_1012b4b0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_RestoreWindow_1011a8f0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_GetMousePoint_1015df60.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_Is1FFDifferentFromActer_10133a40.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "UI_DockReset_1015f760.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"
#include "menu_actionm1_fn_1012b2d0_1012b2d0.h"
#include "party_is_leader_or_solo_10201690.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_OpenDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_OpenDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, ...) (CTkMenuMng_CTkMenuMng_OpenDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkBattleMode_OnDrawCalc(uint32_t pnx_entry, struct o_1012b4b0_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1012b4b0_1 *machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101245d0_1 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_101245d0_1 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d85;
    double d88;
    double d89;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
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
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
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
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1012b4c8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1012b4de;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1012b4e6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1012b4f4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1012b513;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b52b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b536;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1012b54e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1012b55f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b56c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1012b577;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1012b580;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1012b58b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1012b596;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b5a4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b5a8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b5ad;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b5b8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b5c4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b5d6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b5e0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b5f2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b5fd;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b5ff;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b611;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b618;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b61b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b61e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b624;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b62a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b62e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b644;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b64e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b655;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b65d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b65f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b690;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b698;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b69e;
        case 40:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b6a9;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b6ac;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b6b5;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b6bd;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b6bf;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b6c3;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b6cd;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b6eb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b6f5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b6fc;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b701;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b710;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b71f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b72d;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b73a;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b73f;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b75c;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b76e;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b793;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b7a8;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012b7c2;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b7de;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b7e3;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b7fa;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b815;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b825;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b83c;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b852;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b858;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b864;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1012b86b;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_68 != 1u)
    {
        eax = g_1057876c;
    E_1012b4de:;
        if (g_10578178 != 1u)
        {
            edx = in_edx;
        }
        else
        {
        E_1012b4e6:;
            t3 = self->f_8;
            l_18.f_0 = t3;
            *out_edx = t3;
            CTkMenuMng_CTkMenuMng_OpenDrawMenu(-28, 0x0u, (uintptr_t)(&g_10621838), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t3);
            t4 = (*out_edx);
            edx = t4;
        }
    }
    else
    {
        eax = g_1057876c;
    E_1012b4c8:;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0u;
        l_20.f_0 = 1u;
        l_24.f_0 = 1u;
        t1 = self->f_8;
        l_28.f_0 = t1;
        *out_edx = in_edx;
        (XI_AT(-44) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t1, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t2 = (*out_edx);
        edx = t2;
    }
E_1012b4f4:;
    t5 = ((struct o_10020ba0_v258 *)g_1057876c)->f_68;
    g_10578178 = t5;
    *out_eax = t5;
    *out_edx = edx;
    t6 = (XI_AT(-24) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    if (t6 != 0)
    {
        eax = t6;
        edx = t7;
        goto L_1012b52b;
    }
    eax = t6;
E_1012b513:;
    l_18.f_0 = 1u;
    t8 = self->f_8;
    l_1c.f_0 = t8;
    *out_edx = t8;
    t9 = (XI_AT(-32) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t8, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t10 = (*out_edx);
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = t10;
    return t9;
L_1012b52b:;
E_1012b52b:;
    if (((struct o_1002c990_v205 *)eax)->f_70 == 0u)
    {
        ebp = (uint32_t)in_ebp;
        goto L_1012b86b;
    }
    ebx = ((struct o_1002c990_v205 *)eax)->f_70;
E_1012b536:;
    self->a_1a[27] = (uint16_t)3u;
    l_18.f_0 = in_ebp;
    {
        pnx_callee_eax = eax;
        *out_ecx = g_1057876c;
        *out_edx = edx;
        t11 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        edx = t12;
        edi = 0u;
        goto L_1012b5ad;
    }
    eax = t11;
    edx = t12;
E_1012b54e:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = g_1057876c;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)t13, &pnx_callee_eax), pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 0)
    {
        edx = t16;
        edi = 0u;
        goto L_1012b5ad;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    ebp = t14;
E_1012b55f:;
    l_1c.f_0 = ebp;
    *out_edx = edx;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        t17 = (uint32_t)YkCommon_ActorPairTest1FF((struct o_101cc220_0 *)ebp, eax);
    }
    t18 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        eax = t17;
        edx = t18;
        goto L_1012b577;
    }
    edx = t18;
E_1012b56c:;
    self->a_1a[27] = (uint16_t)2u;
    edi = 2u;
L_1012b5ad:;
E_1012b5ad:;
    t21 = ((struct o_10096640_v1255 *)ebx)->f_170;
    if (t21 == 1u)
    {
        goto L_1012b5f2;
    }
    eax = (uint32_t)t21 - 1u;
    ecx = t21;
E_1012b5b8:;
    l_1c.f_0 = ecx;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (uint32_t)CalcMove_fn_10095680((struct o_10084350_v0 *)((struct o_10084370_v0 *)ebx), ecx);
    t23 = (*out_edx);
    if (((uint8_t)t22) != 0u)
    {
        edx = t23;
        goto L_1012b5e0;
    }
    edx = t23;
E_1012b5c4:;
    t24 = ((struct o_10096640_v1255 *)ebx)->f_170;
    l_1c.f_0 = t24;
    *out_eax = t24;
    *out_edx = edx;
    t25 = CalcMove_fn_100956a0((struct o_10084350_v0 *)((struct o_10096640_v1255 *)ebx), t24);
    t26 = (*out_edx);
    if (((uint8_t)t25) != 0u)
    {
        edx = t26;
        goto L_1012b5e0;
    }
    eax = t25;
    edx = t26;
E_1012b5d6:;
    g_10578174 = (uint8_t)((uint8_t)eax);
    ecx = (uint32_t)edi * 2u;
L_1012b5fd:;
E_1012b5fd:;
    eax = 0u;
L_1012b5ff:;
E_1012b5ff:;
    l_1c.f_0 = ecx;
    l_20.f_0 = eax;
    *out_eax = eax;
    t27 = (XI_AT(-36) menu_actionm1_fn_1012b2d0((uintptr_t)self, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, eax, ecx, &pnx_callee_eax, out_ecx, out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((uint8_t)arg_0x4) == 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)arg_0x4);
        ebp = l_18.f_0;
    }
    else
    {
        ecx = t28;
        edx = t29;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)arg_0x4);
        ebp = l_18.f_0;
    E_1012b611:;
        if (((uint32_t)((int16_t)self->a_1a[27])) == 1u)
        {
            eax = ((uint32_t)((int16_t)self->a_1a[27])) - 1u;
            goto L_1012b62a;
        }
        eax = ((uint32_t)((int16_t)self->a_1a[27])) - 1u;
    E_1012b618:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
            goto L_1012b624;
        }
        eax = (uint32_t)eax - 1u;
    E_1012b61b:;
        if (eax != 1u)
        {
            eax = (uint32_t)eax - 1u;
            goto L_1012b644;
        }
        eax = (uint32_t)eax - 1u;
    E_1012b61e:;
        l_18.f_0 = 0u;
        l_1c.f_0 = 5u;
        loc_1c = 5u;
    L_1012b62e:;
    E_1012b62e:;
        l_20.f_0 = 0xdu;
        *out_eax = eax;
        *out_edx = edx;
        t30 = StringPageDestroyAll(((void *)(*out_ecx)), loc_1c, (*out_edx), 0xdu, loc_1c, &pnx_callee_eax, out_ecx, out_edx);
        t31 = (*out_edx);
        l_1c.f_0 = t30;
        *out_edx = t31;
        t32 = g_1057847c;
        t33 = (XI_AT(-32) TargetMenu_SetText((struct o_10150cd0_0 *)t32, t30, 0u, (*out_eax), (*out_edx), (*out_esi), out_edx));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    }
L_1012b644:;
E_1012b644:;
    if (self->f_53 == self->f_54)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_53;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_53;
    E_1012b64e:;
        if (self->f_8 != 0)
        {
            ecx = self->f_8;
        E_1012b655:;
            if (((int32_t)(((uint8_t)eax) - 1u)) >= 0)
            {
                eax = ((uint8_t)eax) - 1u;
            }
            else
            {
            E_1012b65d:;
                eax = 0u;
            }
        E_1012b65f:;
            t36 = (uintptr_t)(&g_1036f3f8.a_0[(int32_t)((uint32_t)eax)]);
            l_18.f_0 = t36;
            *out_ebp = ebp;
            *out_eax = t36;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t37 = (XI_AT(-28) CTkMenuCtrlData_RestoreWindow(0u, (struct o_101181d0_0 *)((struct o_100031f0_4 *)ecx), t36, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t38 = (*out_edx);
            l_18.f_0 = 0u;
            t39 = ((uint32_t)t37 & 0xffff0000u) | ((struct o_1012b4b0_t3 *)self->f_8)->f_4c;
            l_1c.f_0 = t39;
            *out_ebx = ebx;
            *out_edx = t38;
            t40 = (XI_AT(-32) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, in_df, t39, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t39, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t41 = (*out_edx);
            t42 = self->f_8;
            l_18.f_0 = t42;
            l_1c.f_0 = 0u;
            *out_edx = t41;
            t43 = (XI_AT(-32) UI_DockReset((struct o_1015f760_0 *)(&g_10621838), 0u, (struct o_1015e530_v256 *)t42, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
            t44 = (*out_edx);
            self->f_52 = (uint8_t)1u;
            eax = t43;
            edx = t44;
        }
    }
E_1012b690:;
    if (((uint8_t)ebx) != 0u)
    {
    E_1012b698:;
        if (self->f_52 == 1u)
        {
            goto L_1012b6cd;
        }
    E_1012b69e:;
        if (((int32_t)self->f_53) <= 0)
        {
            eax = 0u;
            edx = self->f_53;
        }
        else
        {
            edx = self->f_53;
        E_1012b6a9:;
            eax = 0u;
            ecx = (uintptr_t)(&self->a_1a[1]);
        L_1012b6ac:;
        E_1012b6ac:;
            if (((struct o_1012b4b0_v713 *)ecx)->f_0 != ((struct o_1012b4b0_v713 *)ecx)->f_1a)
            {
                goto L_1012b6bf;
            }
            edi = ((uint32_t)edi & 0xffff0000u) | ((struct o_1012b4b0_v713 *)ecx)->f_0;
        E_1012b6b5:;
            if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)edx))
            {
                eax = (uint32_t)eax + 1u;
                ecx = (uint32_t)ecx + 2u;
                goto L_1012b6ac;
            }
            eax = (uint32_t)eax + 1u;
        E_1012b6bd:;
        }
    L_1012b6c3:;
    E_1012b6c3:;
        if (self->f_52 != 1u)
        {
            goto L_1012b75c;
        }
    L_1012b6cd:;
    E_1012b6cd:;
        if (((struct o_1036f244 *)&g_1036f240.a_0[0].p_4)->a_0[(int32_t)((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)((struct o_1012b4b0_t3 *)self->f_8)->f_4c))]))].f_0 != 0x1bu)
        {
            eax = (uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)((struct o_1012b4b0_t3 *)self->f_8)->f_4c))]);
            ecx = ((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)((struct o_1012b4b0_t3 *)self->f_8)->f_4c))])) * 3u;
            edx = self->f_8;
            edi = ((struct o_1036f244 *)&g_1036f240.a_0[0].p_4)->a_0[(int32_t)((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)((struct o_1012b4b0_t3 *)self->f_8)->f_4c))]))].f_0;
        E_1012b6fc:;
            if (edi == 0x1eu)
            {
            E_1012b701:;
                t48 = g_1057876c;
                {
                    pnx_callee_eax = eax;
                    *out_ecx = t48;
                    *out_edx = edx;
                    t49 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t50 = (*out_ecx);
                t51 = (*out_edx);
                if (((uint8_t)t49) == 0u)
                {
                    eax = t49;
                    ecx = t50;
                    edx = t51;
                }
                else
                {
                    eax = t49;
                    edx = t51;
                E_1012b710:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t52 = g_1057876c;
                    {
                        pnx_callee_eax = (*out_eax);
                        t53 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)t52, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                    }
                    t54 = (*out_ecx);
                    t55 = (*out_edx);
                    if (t53 == 0u)
                    {
                        eax = t53;
                        ecx = t54;
                        edx = t55;
                    }
                    else
                    {
                        eax = t53;
                        ecx = t54;
                    E_1012b71f:;
                        if ((((struct o_10084a30_v2 *)eax)->f_13c & 0x40u) != 0x40u)
                        {
                            edx = ((struct o_10084a30_v2 *)eax)->f_13c & 0x40u;
                        }
                        else
                        {
                            edx = ((struct o_10084a30_v2 *)eax)->f_13c & 0x40u;
                        E_1012b72d:;
                            l_18.f_0 = (uintptr_t)((struct o_1012b4b0_v754 *)eax);
                            *out_eax = (uintptr_t)((struct o_1012b4b0_v754 *)eax);
                            *out_edx = edx;
                            t56 = TargetMenu_Is1FFDifferentFromActer((uintptr_t)((void *)ecx), (uintptr_t)((struct o_1012b4b0_v754 *)eax));
                            t57 = (*out_ecx);
                            t58 = (*out_edx);
                            if (((uint8_t)t56) != 0u)
                            {
                                eax = t56;
                                ecx = t57;
                                edx = t58;
                            }
                            else
                            {
                                eax = t56;
                                ecx = t57;
                                edx = t58;
                            E_1012b73a:;
                                edi = 0x327u;
                            }
                        }
                    }
                }
            }
        }
        else
        {
            eax = (uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)((struct o_1012b4b0_t3 *)self->f_8)->f_4c))]);
            ecx = ((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)((struct o_1012b4b0_t3 *)self->f_8)->f_4c))])) * 3u;
            edx = self->f_8;
            edi = ((struct o_1036f244 *)&g_1036f240.a_0[0].p_4)->a_0[(int32_t)((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)((struct o_1012b4b0_t3 *)self->f_8)->f_4c))]))].f_0;
        E_1012b6eb:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t45 = (party_is_leader_or_solo(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t46 = (*out_ecx);
            t47 = (*out_edx);
            if (t45 == 3u)
            {
                eax = t45;
                ecx = t46;
                edx = t47;
            }
            else
            {
                eax = t45;
                ecx = t46;
                edx = t47;
            E_1012b6f5:;
                edi = 0x1cu;
            }
        }
    E_1012b73f:;
        l_18.f_0 = 0u;
        l_1c.f_0 = edi;
        l_20.f_0 = 0xeu;
        *out_eax = eax;
        *out_edx = edx;
        t59 = StringPageDestroyAll(((void *)(*out_ecx)), edi, (*out_edx), 0xeu, edi, &pnx_callee_eax, out_ecx, out_edx);
        t60 = (*out_edx);
        l_1c.f_0 = t59;
        *out_edx = t60;
        {
            *out_ecx = g_105781f8;
            t61 = (uint32_t)(XI_AT(-32) CTkHelp_SetHelpString((*out_eax), t59, 0u, out_ecx, out_edx));
        }
        t62 = (*out_edx);
        self->f_52 = (uint8_t)0u;
        eax = t61;
        edx = t62;
    }
L_1012b75c:;
E_1012b75c:;
    *out_eax = eax;
    *out_edx = edx;
    t63 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
    t64 = (*out_edx);
    if (((uint8_t)t63) == 0u)
    {
        eax = t63;
        edx = t64;
        goto L_1012b864;
    }
    edx = t64;
E_1012b76e:;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t65 = (CTkMenuMng_GetMousePoint((struct o_10025330_1 *)(&l_8), &pnx_callee_eax), pnx_callee_eax);
    }
    t66 = (*out_edx);
    t67 = self->f_8;
    l_18.f_0 = t67;
    *out_edx = t66;
    t68 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t67);
    t69 = (*out_edx);
    if (((uint8_t)t68) == 0u)
    {
        eax = t68;
        edx = t69;
        goto L_1012b864;
    }
    eax = t68;
E_1012b793:;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_8);
    t70 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)self->f_8, (struct o_10056160_v50 *)(&l_8));
    t71 = (*out_edx);
    if (((uint8_t)t70) == 0u)
    {
        eax = t70;
        edx = t71;
        goto L_1012b864;
    }
    edx = t71;
E_1012b7a8:;
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)(&l_8);
    *out_edx = edx;
    t72 = self->f_8;
    t73 = (XI_AT(-32) CTkMenuCtrlData_IsOnButton((struct o_10118cb0_0 *)t72, (struct o_100ad950_2 *)(&l_8), 0, (uintptr_t)(&l_8), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t74 = (*out_ecx);
    t75 = (*out_edx);
    if (((int16_t)t73) <= 0)
    {
        eax = t73;
        edx = t75;
        goto L_1012b864;
    }
    eax = t73;
    ecx = t74;
    edx = t75;
    edi = t73;
E_1012b7c2:;
    l_18.f_0 = 0xffffffffu;
    l_1c.f_0 = 1u;
    l_20.f_0 = 0x8bu;
    l_24.f_0 = 0x3eu;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_24.f_0 = 0x3eu;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        t76 = (XI_AT(-40) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t77 = (*out_ecx);
    t78 = (*out_edx);
    if (((uint8_t)t76) == 0u)
    {
        eax = t76;
        ecx = t77;
        edx = t78;
    E_1012b7e3:;
        l_18.f_0 = 0xffffffffu;
        l_1c.f_0 = 4u;
        l_20.f_0 = 0x8bu;
        l_24.f_0 = 0x3eu;
        *out_ebx = 0x42700000u;
        *out_edx = edx;
        {
            l_24.f_0 = 0x3eu;
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t79 = (XI_AT(-40) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t80 = (*out_ecx);
        t81 = (*out_edx);
        if (((uint8_t)t79) == 0u)
        {
            eax = t79;
            ecx = t80;
            edx = t81;
        }
        else
        {
            eax = t79;
            ecx = t80;
            edx = t81;
        E_1012b7fa:;
            *out_ecx = ecx;
            *out_edx = edx;
            t82 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t83 = (*out_ecx);
            t84 = (*out_edx);
            d85 = xi_fpop(pnx_st, pnx_top);
            *out_edx = t84;
            xi_fpush(pnx_st, pnx_top, d85);
            t86 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t87 = (*out_edx);
            arg_0x4 = (uint32_t)((int16_t)t86);
            d88 = xi_fr(pnx_fcw, ((double)self->f_60) - ((double)((int32_t)arg_0x4)));
            self->f_60 = (float)((float)d88);
            eax = t86;
            ecx = (uint32_t)((int16_t)t86);
            edx = t87;
        }
    }
    else
    {
        eax = t76;
        ecx = t77;
        edx = t78;
    E_1012b7de:;
        *(uint32_t *)&self->f_60 = 0x42700000u;
    }
E_1012b815:;
    d89 = (double)self->f_60;
    if (!(d89 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d89, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1012b86b;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d89, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_1012b825:;
    l_18.f_0 = 0xffffffffu;
    l_1c.f_0 = 5u;
    l_20.f_0 = 0x8bu;
    l_24.f_0 = 0x3eu;
    *out_ebx = 0x42700000u;
    *out_edx = edx;
    {
        l_24.f_0 = 0x3eu;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        t90 = (uint32_t)(XI_AT(-40) CTkInputCtrl_fn_10123a70(5u, eax, (*out_ebx), (*out_edx), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t91 = (*out_ecx);
    t92 = (*out_edx);
    if (((uint8_t)t90) != 0u)
    {
        eax = t90;
        edx = t92;
        goto L_1012b86b;
    }
    ecx = t91;
E_1012b83c:;
    if (((struct o_1036f248 *)&g_1036f240.a_0[0].p_8)->a_0[(int32_t)((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)edi))]))].f_0 == 0u)
    {
        eax = ((struct o_1036f248 *)&g_1036f240.a_0[0].p_8)->a_0[(int32_t)((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)edi))]))].f_0;
        edx = (uint32_t)((int16_t)edi);
    }
    else
    {
        eax = ((struct o_1036f248 *)&g_1036f240.a_0[0].p_8)->a_0[(int32_t)((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)edi))]))].f_0;
        edx = (uint32_t)((int16_t)edi);
    E_1012b852:;
        *out_eax = eax;
        *out_edx = edx;
        t93 = XI_CALL_AT(-20, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t94 = (*out_edx);
        self->f_52 = (uint8_t)1u;
        eax = t93;
        edx = t94;
    }
E_1012b858:;
    *(uint32_t *)&self->f_60 = 0x42700000u;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_1012b577:;
E_1012b577:;
    if ((((struct o_10083430_v411 *)ebp)->f_1d0 & 2u) == 0u)
    {
        goto L_1012b5a8;
    }
E_1012b580:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XiActor_CXiActor_IsFlag1d0Clear((struct o_1008e150_0 *)((struct o_10083430_v311 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t20 = (*out_edx);
    if (((uint8_t)t19) != 0u)
    {
        edx = t20;
        goto L_1012b5a8;
    }
    edx = t20;
E_1012b58b:;
    if (!((((struct o_10083430_v361 *)ebp)->f_1d0 >> 8u) & 1u))
    {
        goto L_1012b5a4;
    }
E_1012b596:;
    g_10578174 = (uint8_t)0u;
    ecx = 7u;
    edi = 0u;
    goto L_1012b5fd;
L_1012b5a4:;
E_1012b5a4:;
    edi = 0u;
    goto L_1012b5ad;
L_1012b5a8:;
E_1012b5a8:;
    edi = 1u;
    goto L_1012b5ad;
L_1012b5e0:;
E_1012b5e0:;
    g_10578174 = (uint8_t)0u;
    eax = 1u;
    ecx = ((uint32_t)edi * 2u) + 1u;
    goto L_1012b5ff;
L_1012b5f2:;
E_1012b5f2:;
    self->a_1a[27] = (uint16_t)1u;
    ecx = 6u;
    goto L_1012b5fd;
L_1012b624:;
E_1012b624:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 6u;
    loc_1c = 6u;
    goto L_1012b62e;
L_1012b62a:;
E_1012b62a:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 7u;
    loc_1c = 7u;
    goto L_1012b62e;
L_1012b6bf:;
E_1012b6bf:;
    self->f_52 = (uint8_t)1u;
    goto L_1012b6c3;
L_1012b864:;
E_1012b864:;
    *(uint32_t *)&self->f_60 = 0x42700000u;
L_1012b86b:;
E_1012b86b:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkBattleMode_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a17) CTkBattleMode_OnDrawCalc(((a0) == 0x1012b4c8u ? 1u : (a0) == 0x1012b4deu ? 2u : (a0) == 0x1012b4e6u ? 3u : (a0) == 0x1012b4f4u ? 4u : (a0) == 0x1012b513u ? 5u : (a0) == 0x1012b52bu ? 6u : (a0) == 0x1012b536u ? 7u : (a0) == 0x1012b54eu ? 8u : (a0) == 0x1012b55fu ? 9u : (a0) == 0x1012b56cu ? 10u : (a0) == 0x1012b577u ? 11u : (a0) == 0x1012b580u ? 12u : (a0) == 0x1012b58bu ? 13u : (a0) == 0x1012b596u ? 14u : (a0) == 0x1012b5a4u ? 15u : (a0) == 0x1012b5a8u ? 16u : (a0) == 0x1012b5adu ? 17u : (a0) == 0x1012b5b8u ? 18u : (a0) == 0x1012b5c4u ? 19u : (a0) == 0x1012b5d6u ? 20u : (a0) == 0x1012b5e0u ? 21u : (a0) == 0x1012b5f2u ? 22u : (a0) == 0x1012b5fdu ? 23u : (a0) == 0x1012b5ffu ? 24u : (a0) == 0x1012b611u ? 25u : (a0) == 0x1012b618u ? 26u : (a0) == 0x1012b61bu ? 27u : (a0) == 0x1012b61eu ? 28u : (a0) == 0x1012b624u ? 29u : (a0) == 0x1012b62au ? 30u : (a0) == 0x1012b62eu ? 31u : (a0) == 0x1012b644u ? 32u : (a0) == 0x1012b64eu ? 33u : (a0) == 0x1012b655u ? 34u : (a0) == 0x1012b65du ? 35u : (a0) == 0x1012b65fu ? 36u : (a0) == 0x1012b690u ? 37u : (a0) == 0x1012b698u ? 38u : (a0) == 0x1012b69eu ? 39u : (a0) == 0x1012b6a9u ? 40u : (a0) == 0x1012b6acu ? 41u : (a0) == 0x1012b6b5u ? 42u : (a0) == 0x1012b6bdu ? 43u : (a0) == 0x1012b6bfu ? 44u : (a0) == 0x1012b6c3u ? 45u : (a0) == 0x1012b6cdu ? 46u : (a0) == 0x1012b6ebu ? 47u : (a0) == 0x1012b6f5u ? 48u : (a0) == 0x1012b6fcu ? 49u : (a0) == 0x1012b701u ? 50u : (a0) == 0x1012b710u ? 51u : (a0) == 0x1012b71fu ? 52u : (a0) == 0x1012b72du ? 53u : (a0) == 0x1012b73au ? 54u : (a0) == 0x1012b73fu ? 55u : (a0) == 0x1012b75cu ? 56u : (a0) == 0x1012b76eu ? 57u : (a0) == 0x1012b793u ? 58u : (a0) == 0x1012b7a8u ? 59u : (a0) == 0x1012b7c2u ? 60u : (a0) == 0x1012b7deu ? 61u : (a0) == 0x1012b7e3u ? 62u : (a0) == 0x1012b7fau ? 63u : (a0) == 0x1012b815u ? 64u : (a0) == 0x1012b825u ? 65u : (a0) == 0x1012b83cu ? 66u : (a0) == 0x1012b852u ? 67u : (a0) == 0x1012b858u ? 68u : (a0) == 0x1012b864u ? 69u : (a0) == 0x1012b86bu ? 70u : 0u), (struct o_1012b4b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_1012b4b0_1 *)(uintptr_t)(a16), (a18), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28))))
