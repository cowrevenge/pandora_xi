/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101626e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDrawMessageWindow_OnDrawCalc_101626e0.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_10162f60.h"
#include "CTkDrawMessageWindow_fn_101624b0_101624b0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CTkMenuMng_ResetCurMCD_1015e830.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"
#include "CTkMsgWinData_GetNextLineNo_10129c20.h"
#include "CTkSpoolMsg_IsActive_10137550.h"
#include "Menu_GetFocusedItem_10160c90.h"
#include "fn_10162cc0_10162cc0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CTkDrawMessageWindow_OnDrawCalc(uint32_t pnx_entry, struct o_101626e0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101626e0_1 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_21 (*(uint8_t *)(uintptr_t)(xi_my + (-33)))
#define l_20 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-10)))
#define l_6 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6146 l_28;
    uint8_t l_21;
    struct o_10008020_v122 l_20;
    struct o_10008020_v122 l_1c;
    uintptr_t l_18;
    float l_14;
    struct o_100013c0_t3 l_10;
    uint16_t l_c;
    struct o_102e5039_v51 l_a;
    struct o_102e5039_v51 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d46;
    double d54;
    double d61;
    double d65;
    double d68;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    double loc_14_f;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_28;
    uint32_t loc_2c;
    int64_t q116;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uint32_t t11;
    uint32_t t110;
    struct o_10162560_v240 *t111;
    uintptr_t t112;
    uintptr_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t117;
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
    uint32_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uint32_t t133;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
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
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    struct o_101626e0_v1345 *t78;
    uint32_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uint32_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            *out_ebp = l_28.f_0;
            *out_esi = l_2c.f_0;
            goto E_101626f7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_101626fe;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10162702;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10162709;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162719;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016271d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016272a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162737;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162739;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016273b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_20 = l_20.f_0_4;
            loc_1c = l_1c.f_0_4;
            goto E_1016275b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016276d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162773;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016277e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = l_1c.f_0_4;
            goto E_10162782;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = l_1c.f_0_4;
            goto E_10162786;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_20 = l_20.f_0_4;
            loc_1c = l_1c.f_0_4;
            goto E_1016278a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_20 = l_20.f_0_4;
            loc_1c = l_1c.f_0_4;
            goto E_10162793;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627a2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627a6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627ad;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627b4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627bb;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627c2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627c7;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627cb;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627d0;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627db;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627e5;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627e9;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627ef;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101627f6;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162800;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162804;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016280a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016280f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016281a;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162822;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162833;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162838;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016283f;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162846;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016284d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162854;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016285b;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162860;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162864;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016286f;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162879;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016287d;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162883;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016288a;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162894;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162898;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016289c;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016289e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101628a8;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101628ac;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101628b3;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101628bf;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101628cd;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101628dd;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101628e5;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101628ea;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101628ef;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016290b;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016290e;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162913;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10162918;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016291d;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162938;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016293b;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162940;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162943;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016294e;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016295b;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162960;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162977;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1016297e;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162981;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162997;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101629a1;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101629a8;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101629ac;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101629b7;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101629bb;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101629c2;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101629cc;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101629d0;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162a04;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162a21;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162a2f;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162a52;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162a5b;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_10 = l_10.f_0;
            goto E_10162a69;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162a73;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162a7b;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162a7f;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162a87;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162a93;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162a99;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162abc;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162ac8;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162add;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162ae1;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162aec;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162af0;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162af7;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b04;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b0e;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b13;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b17;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b24;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b28;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b32;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b37;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b3b;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b48;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b51;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b53;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b59;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b5e;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b75;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162b83;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162ba5;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162bb2;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162bbe;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162bc9;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162bd1;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162be0;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162bef;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162bf5;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c01;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c0b;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c13;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c23;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c2d;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c36;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c3c;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c50;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c56;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c5f;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c68;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c72;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c7a;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c80;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c8a;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c8f;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162c93;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162ca2;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162ca7;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_10162cac;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_10162cb3;
        default:
            break;
    }
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    if (((struct o_10001520_v99 *)g_104568fc)->f_8_1 == 0u)
    {
        ebx = (uint32_t)in_ebx;
        edi = (uint32_t)in_edi;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        goto L_10162cb3;
    }
    eax = g_104568fc;
E_101626f7:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-44, (uintptr_t)((struct o_10005a40_v6773 *)t1)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_101626fe:;
    if (((uint8_t)eax) != 0u)
    {
    E_10162702:;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            ((XI_AT(-48) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag((uintptr_t)self, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t4 = (*out_edx);
        edx = t4;
    }
E_10162709:;
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_edi;
    t5 = (uintptr_t)self->f_8;
    l_38.f_0 = t5;
    *out_eax = t5;
    *out_edx = edx;
    t6 = CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t5);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10162719:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10162739;
    }
E_1016271d:;
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_68 == 1u)
    {
        goto L_10162739;
    }
E_1016272a:;
    l_38.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = 0u;
        t8 = (XI_AT(-60) CTkMenuMng_CTkMenuMng_ResetCurMCD((struct o_1015dbb0_0 *)(&g_10621838), (*out_eax), (uintptr_t)(&g_10621838), &pnx_callee_eax));
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10162737:;
L_1016273b:;
E_1016273b:;
    t10 = self->f_31;
    t11 = self->f_2c;
    l_21 = (uint8_t)0u;
    l_1c.f_0_4 = 0u;
    l_20.f_0_4 = 0u;
    t12 = ((uint32_t)edx & 0xffff0000u) | t11;
    *(uint32_t *)&l_14 = (uint32_t)t12;
    if (((int8_t)t10) <= 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t10;
        edx = t12;
        ebp = 0u;
        edi = 0u;
        loc_1c = 0u;
        loc_20 = 0u;
        goto L_10162793;
    }
    edx = t12;
    edi = 0u;
    loc_1c = 0u;
    loc_20 = 0u;
L_1016275b:;
E_1016275b:;
    l_38.f_0 = (uintptr_t)(&l_18);
    l_3c.f_0 = (uintptr_t)(&l_14);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)(&l_18);
        t13 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)self->f_18, (struct o_100af180_3 *)(&l_14), (struct o_10004ed0_0 *)(&l_18), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1016276d:;
    if (eax == 0)
    {
        ebp = eax;
        loc_1c = l_1c.f_0_4;
        loc_20 = l_20.f_0_4;
        goto L_10162793;
    }
    ebp = eax;
E_10162773:;
    if (((struct o_1005e880_0 *)l_18)->f_12 != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e880_0 *)l_18)->f_12;
        edx = l_18;
        loc_1c = l_1c.f_0_4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e880_0 *)l_18)->f_12;
        edx = l_18;
    E_1016277e:;
        t15 = l_1c.f_0_4 + 1u;
        l_1c.f_0_4 = t15;
        loc_1c = t15;
    }
E_10162782:;
    if (((uint8_t)eax) != 2u)
    {
        loc_20 = l_20.f_0_4;
    }
    else
    {
    E_10162786:;
        t16 = l_20.f_0_4 + 1u;
        l_20.f_0_4 = t16;
        loc_20 = t16;
    }
E_1016278a:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int8_t)self->f_31))
    {
        edi = (uint32_t)edi + 1u;
        goto L_1016275b;
    }
    eax = (uint32_t)((int8_t)self->f_31);
    edi = (uint32_t)edi + 1u;
L_10162793:;
E_10162793:;
    l_38.f_0 = 0x1000u;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (XI_AT(-60) CTkMenuMng_CTkMenuMng_IsPropertyWindow((void *)(&g_10621838), 0x1000u, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_101627a2:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101627cb;
    }
E_101627a6:;
    if (self->f_20 == 0)
    {
        eax = self->f_20;
        goto L_101627bb;
    }
    eax = self->f_20;
E_101627ad:;
    if (((struct o_10021680_v65 *)eax)->f_8 == 0)
    {
        eax = ((struct o_10021680_v65 *)eax)->f_8;
        goto L_101627bb;
    }
    eax = ((struct o_10021680_v65 *)eax)->f_8;
E_101627b4:;
    if (((struct o_101626e0_v1168 *)eax)->f_69 != 0u)
    {
        goto L_101627cb;
    }
L_101627bb:;
E_101627bb:;
    if (self->f_1c == 0)
    {
        goto L_101627d0;
    }
    ecx = self->f_1c;
E_101627c2:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (XI_AT(-56) CTkSpoolMsg_IsActive((struct o_100030c0_v5 *)((struct o_10003640_1 *)ecx), (*out_eax)));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_101627c7:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101627d0;
    }
L_101627cb:;
E_101627cb:;
    l_21 = (uint8_t)1u;
L_101627d0:;
E_101627d0:;
    if (self->f_1c == 0)
    {
        ecx = l_18;
        goto L_101627ef;
    }
    eax = self->f_1c;
    ecx = l_18;
E_101627db:;
    if (((int32_t)((struct o_10047ce0_v394 *)eax)->f_24) < ((int16_t)l_20.f_0_2))
    {
        edx = (uint32_t)((int16_t)l_20.f_0_2);
        goto L_101627ef;
    }
    edx = (uint32_t)((int16_t)l_20.f_0_2);
E_101627e5:;
    if (ebp == 0)
    {
        goto L_101627ef;
    }
E_101627e9:;
    if (((struct o_1005e880_0 *)ecx)->f_12 == 2u)
    {
        goto L_1016280a;
    }
L_101627ef:;
E_101627ef:;
    if (self->f_20 == 0)
    {
        eax = self->f_20;
        goto L_1016280f;
    }
    eax = self->f_20;
E_101627f6:;
    if (((int32_t)((struct o_10047ce0_v394 *)eax)->f_24) < ((int16_t)l_1c.f_0_2))
    {
        edx = (uint32_t)((int16_t)l_1c.f_0_2);
        goto L_1016280f;
    }
    edx = (uint32_t)((int16_t)l_1c.f_0_2);
E_10162800:;
    if (ebp == 0)
    {
        goto L_1016280f;
    }
E_10162804:;
    if (((struct o_1005e880_0 *)ecx)->f_12 != 1u)
    {
        goto L_1016280f;
    }
L_1016280a:;
E_1016280a:;
    l_21 = (uint8_t)1u;
L_1016280f:;
E_1016280f:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (uintptr_t)g_10662d98;
    t23 = (XI_AT(-56) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t22, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_1016281a:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10162bf5;
    }
E_10162822:;
    if (((int32_t)self->f_34) > ((int32_t)(((uint32_t)((int16_t)self->f_54)) * 2u)))
    {
        eax = ((uint32_t)((int16_t)self->f_54)) * 2u;
        ecx = self->f_34;
        goto L_10162bf5;
    }
    eax = ((uint32_t)((int16_t)self->f_54)) * 2u;
    ecx = self->f_34;
E_10162833:;
    l_21 = (uint8_t)1u;
L_10162838:;
E_10162838:;
    if (self->f_59 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_59;
        goto L_101628b3;
    }
E_1016283f:;
    if (self->f_20 == 0)
    {
        eax = self->f_20;
        goto L_10162854;
    }
    eax = self->f_20;
E_10162846:;
    if (((struct o_10021680_v65 *)eax)->f_8 == 0)
    {
        eax = ((struct o_10021680_v65 *)eax)->f_8;
        goto L_10162854;
    }
    eax = ((struct o_10021680_v65 *)eax)->f_8;
E_1016284d:;
    if (((struct o_101626e0_v1168 *)eax)->f_69 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101626e0_v1168 *)eax)->f_69;
        goto L_101628b3;
    }
L_10162854:;
E_10162854:;
    if (self->f_1c == 0)
    {
        goto L_10162864;
    }
    ecx = self->f_1c;
E_1016285b:;
    *out_eax = eax;
    *out_edx = edx;
    t32 = (XI_AT(-56) CTkSpoolMsg_IsActive((struct o_100030c0_v5 *)((struct o_10003640_1 *)ecx), (*out_eax)));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_10162860:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101628b3;
    }
L_10162864:;
E_10162864:;
    if (self->f_1c == 0)
    {
        ecx = l_18;
        goto L_10162883;
    }
    eax = self->f_1c;
    ecx = l_18;
E_1016286f:;
    if (((int32_t)((struct o_10047ce0_v394 *)eax)->f_24) < ((int16_t)l_20.f_0_2))
    {
        edx = (uint32_t)((int16_t)l_20.f_0_2);
        goto L_10162883;
    }
    edx = (uint32_t)((int16_t)l_20.f_0_2);
E_10162879:;
    if (ebp == 0)
    {
        goto L_10162883;
    }
E_1016287d:;
    if (((struct o_1005e880_0 *)ecx)->f_12 == 2u)
    {
        goto L_101628b3;
    }
L_10162883:;
E_10162883:;
    if (self->f_20 == 0)
    {
        eax = self->f_20;
        goto L_1016289e;
    }
    eax = self->f_20;
E_1016288a:;
    if (((int32_t)((struct o_10047ce0_v394 *)eax)->f_24) < ((int16_t)l_1c.f_0_2))
    {
        edx = (uint32_t)((int16_t)l_1c.f_0_2);
        goto L_1016289e;
    }
    edx = (uint32_t)((int16_t)l_1c.f_0_2);
E_10162894:;
    if (ebp == 0)
    {
        goto L_1016289e;
    }
E_10162898:;
    zf = ((uint8_t)(((struct o_1005e880_0 *)ecx)->f_12 - 1u)) == 0u;
L_1016289c:;
E_1016289c:;
    if (zf)
    {
        goto L_101628b3;
    }
L_1016289e:;
E_1016289e:;
    *out_eax = eax;
    t35 = CTkMenuMng_CTkMenuMng_IsNoWindow((*out_eax), (uintptr_t)(&g_10621838), &pnx_callee_eax, out_ecx, out_edx);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_101628a8:;
    if (((uint8_t)eax) == 0u)
    {
    E_101628ac:;
        *out_eax = eax;
        t38 = (uint32_t)CTkDrawMessageWindow_fn_101624b0((struct o_101624b0_0 *)self);
        t39 = (*out_ecx);
        eax = t38;
        ecx = t39;
    }
L_101628b3:;
E_101628b3:;
    t40 = (uint8_t)arg_0x4;
    self->f_59 = (uint8_t)0u;
    if (((uint8_t)t40) != 0u)
    {
    E_101628bf:;
        t41 = ((uint32_t)((int16_t)self->f_54)) * ((uint32_t)((int16_t)self->f_4e));
        t42 = self->f_4e;
        self->f_34 = t41;
        ecx = (uint32_t)((int16_t)t42);
    }
E_101628cd:;
    if (((int32_t)self->f_34) <= ((int32_t)(((uint32_t)((int16_t)self->f_50)) * ((uint32_t)((int16_t)self->f_54)))))
    {
        eax = (uint32_t)((int16_t)self->f_54);
        edx = ((uint32_t)((int16_t)self->f_50)) * ((uint32_t)((int16_t)self->f_54));
    }
    else
    {
        eax = (uint32_t)((int16_t)self->f_54);
        edx = ((uint32_t)((int16_t)self->f_50)) * ((uint32_t)((int16_t)self->f_54));
    E_101628dd:;
        if (l_21 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | l_21;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | l_21;
        E_101628e5:;
            *out_ecx = ecx;
            *out_edx = edx;
            t43 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
            t44 = (*out_ecx);
            t45 = (*out_edx);
            d46 = xi_fpop(pnx_st, pnx_top);
            eax = t43;
            ecx = t44;
            edx = t45;
            x0 = d46;
        E_101628ea:;
            xi_fpush(pnx_st, pnx_top, x0);
            t47 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            eax = t47;
        E_101628ef:;
            t48 = (uint32_t)self->f_34 - ((uint32_t)((int16_t)eax));
            t49 = self->f_50;
            t50 = self->f_54;
            self->f_34 = t48;
            if (((int32_t)t48) >= ((int32_t)(((uint32_t)((int16_t)t49)) * ((uint32_t)((int16_t)t50)))))
            {
                eax = ((uint32_t)((int16_t)t49)) * ((uint32_t)((int16_t)t50));
                ecx = t48;
                edx = (uint32_t)((int16_t)t50);
                edi = t48;
            }
            else
            {
                eax = ((uint32_t)((int16_t)t49)) * ((uint32_t)((int16_t)t50));
                ecx = t48;
                edx = (uint32_t)((int16_t)t50);
                edi = t48;
            E_1016290b:;
                self->f_34 = eax;
            }
        }
    }
E_1016290e:;
    if (((int32_t)self->f_38) > 0)
    {
    E_10162913:;
        *out_ecx = ecx;
        *out_edx = edx;
        t51 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
        t52 = (*out_ecx);
        t53 = (*out_edx);
        d54 = xi_fpop(pnx_st, pnx_top);
        eax = t51;
        ecx = t52;
        edx = t53;
        x0 = d54;
    E_10162918:;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t55 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t56 = (uint32_t)(*out_edx);
        eax = t55;
        edx = t56;
    E_1016291d:;
        t57 = (uint32_t)self->f_38 - ((uint32_t)((int16_t)eax));
        t58 = self->f_4e;
        self->f_38 = t57;
        if (((int32_t)t57) <= ((int32_t)(((uint32_t)((int16_t)t58)) * 0x14u)))
        {
            ecx = t57;
        }
        else
        {
            eax = ((uint32_t)((int16_t)t58)) * 0x14u;
            ecx = t57;
        E_10162938:;
            self->f_38 = eax;
        }
    E_1016293b:;
        if (((int32_t)self->f_38) < 0)
        {
        E_10162940:;
            self->f_38 = 0u;
        }
    }
E_10162943:;
    t59 = self->f_3c;
    t60 = self->f_3c;
    arg_0x4 = t59;
    if (((int32_t)t60) > 0)
    {
        eax = t59;
    E_1016294e:;
        d61 = (double)((float)((double)((int32_t)arg_0x4)));
        l_14 = (float)((float)d61);
        *out_ecx = ecx;
        *out_edx = edx;
        t62 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
        t63 = (*out_ecx);
        t64 = (*out_edx);
        d65 = xi_fpop(pnx_st, pnx_top);
        eax = t62;
        ecx = t63;
        edx = t64;
        loc_14_f = (double)l_14;
        x0 = d65;
    E_1016295b:;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t66 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t67 = (uint32_t)(*out_edx);
        eax = t66;
        edx = t67;
    E_10162960:;
        arg_0x4 = (uint32_t)((int16_t)eax);
        d68 = xi_fr(pnx_fcw, ((double)l_14) - xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)self->f_48)));
        xi_fpush(pnx_st, pnx_top, d68);
        t69 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t69;
    E_10162977:;
        self->f_3c = eax;
        if (((int32_t)eax) <= 0)
        {
        E_1016297e:;
            self->f_3c = 0u;
        }
    }
E_10162981:;
    t70 = xi_divs((uint32_t)self->f_34, (uint32_t)((int16_t)self->f_54));
    t71 = xi_mods((uint32_t)self->f_34, (uint32_t)((int16_t)self->f_54));
    self->f_31 = (uint8_t)((uint8_t)t70);
    self->f_30 = (uint8_t)((uint8_t)(((uint8_t)t70) + 1u));
    if (((int32_t)t71) <= 0)
    {
        edx = t71;
    }
    else
    {
        eax = (t70 & 0xffffff00u) | ((uint8_t)(((uint8_t)t70) + 1u));
        edx = t71;
    E_10162997:;
        self->f_31 = (uint8_t)((uint8_t)eax);
        self->f_30 = (uint8_t)((uint8_t)(((uint8_t)eax) + 1u));
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
    }
E_101629a1:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t72 = self->f_0;
    t73 = XI_CALL_AT(-52, (uintptr_t)((struct o_10005a40_v6773 *)t72)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_101629a8:;
    if (((uint8_t)eax) != 0u)
    {
    E_101629ac:;
        *out_eax = eax;
        *out_edx = edx;
        t75 = (XI_AT(-56) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10662d98, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
    E_101629b7:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_101629c2;
        }
    E_101629bb:;
        if (self->f_4c == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_4c;
            goto L_101629d0;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_4c;
    L_101629c2:;
    E_101629c2:;
        t77 = self->f_30;
        self->f_30 = (uint8_t)((uint8_t)(t77 - 1u));
        if (((int8_t)(t77 - 1u)) >= 0)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t77 - 1u));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t77 - 1u));
        E_101629cc:;
            self->f_30 = (uint8_t)0u;
        }
    }
L_101629d0:;
E_101629d0:;
    l_38.f_0 = (uintptr_t)(&l_c);
    t78 = self->f_8;
    t79 = self->f_31;
    t80 = self->f_26;
    l_c = (uint16_t)0u;
    t81 = self->f_2a;
    l_a.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_a.f_0_4 + 2)) = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    (XI_AT(-60) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t78, (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    edi = ((((((uint32_t)edi & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)t79)))) * 0x10u) - 0x80u) & 0xffff0000u) | ((uint16_t)(t81 + ((uint16_t)(((uint16_t)(((((uint32_t)edi & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)t79)))) * 0x10u) - 0x80u)) - t80))));
E_10162a04:;
    t82 = xi_divs((uint32_t)self->f_38, 0xau);
    t83 = xi_mods((uint32_t)self->f_38, 0xau);
    l_38.f_0 = t83;
    l_3c.f_0 = edi;
    t84 = l_6.f_0_4 - l_a.f_0_4;
    l_40.f_0 = t84;
    *out_eax = t82;
    *out_edx = t83;
    t85 = fn_10162cc0(t84, edi, t83);
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
    ebp = t84;
E_10162a21:;
    if (((uint16_t)((uint32_t)ebp)) != ((uint16_t)eax))
    {
        edi = eax;
    E_10162a2f:;
        l_38.f_0 = 0u;
        l_3c.f_0 = 0u;
        l_40.f_0 = 1u;
        l_44.f_0 = edi;
        t87 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(self->f_32 + 0xeu));
        l_48.f_0 = t87;
        t88 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(self->f_8->f_40_2 - ((uint16_t)edi)));
        l_4c.f_0 = t88;
        t89 = ((uint32_t)t87 & 0xffff0000u) | self->f_8->f_3a;
        l_50.f_0 = t89;
        *out_edx = t89;
        {
            l_40.f_0 = 1u;
            pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            (XI_AT(-84) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, edi, 0u, 0u, t89, t88, t87, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t90 = (*out_edx);
        edx = t90;
    E_10162a52:;
        if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
        {
            eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            loc_10 = l_10.f_0;
        }
        else
        {
            eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        E_10162a5b:;
            t91 = *(uint32_t *)&((struct o_101626e0_v1404 *)eax)->f_4;
            *(uint32_t *)&l_14 = (uint32_t)t91;
            t92 = ((struct o_101626e0_v1404 *)eax)->f_8;
            l_10.f_0 = t92;
            edx = t92;
            loc_10 = t92;
        }
    E_10162a69:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t93 = (Menu_GetFocusedItem((struct o_10160c90_0 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
        }
        t94 = (*out_ecx);
        t95 = (*out_edx);
        eax = t93;
        ecx = t94;
        edx = t95;
    E_10162a73:;
        if (l_21 != 0u)
        {
        E_10162a7b:;
            if (eax != 0)
            {
            E_10162a7f:;
                if (((((struct o_1008db40_v808 *)eax)->f_34 >> 8u) & 0x10u) != 0u)
                {
                E_10162a87:;
                    l_38.f_0 = (uintptr_t)(&l_14);
                    *out_eax = eax;
                    t96 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)eax, (struct o_10056160_v50 *)(&l_14));
                    eax = t96;
                E_10162a93:;
                    if (((uint8_t)eax) != 0u)
                    {
                    E_10162a99:;
                        l_38.f_0 = 0u;
                        l_3c.f_0 = (uintptr_t)(&l_14);
                        t97 = (((uint32_t)((int16_t)((uint32_t)ebp))) + l_10.f_0) - ((uint32_t)((int16_t)edi));
                        l_10.f_0 = t97;
                        t98 = (XI_AT(-64) CTkMouse_CTkMouse_SetMousePoint((struct o_10124700_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), ((uint32_t)((int16_t)((uint32_t)ebp))) - ((uint32_t)((int16_t)edi)), (*out_ebx), (*out_edi), (*out_esi), 0u, (uintptr_t)(&l_14), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        eax = t98;
                    }
                }
            }
        }
    }
E_10162abc:;
    l_38.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x40, 0x64)));
    *out_edx = (uintptr_t)(((unsigned char *)self + XI_BY(0x40, 0x64)));
    (XI_AT(-60) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, (*out_edi), (*out_esi), (uintptr_t)(((unsigned char *)self + XI_BY(0x40, 0x64))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t99 = (*out_edx);
    edx = t99;
E_10162ac8:;
    t100 = self->f_0;
    self->f_46_2 = (uint16_t)((uint16_t)(self->f_46_2 + 0xfffcu));
    self->f_42_2 = (uint16_t)((uint16_t)(self->f_42_2 + 3u));
    self->f_2e = (uint16_t)0u;
    *out_eax = t100;
    *out_edx = edx;
    t101 = XI_CALL_AT(-52, (uintptr_t)((struct o_10005a40_v6773 *)t100)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
E_10162add:;
    if (((uint8_t)eax) != 0u)
    {
    E_10162ae1:;
        *out_eax = eax;
        *out_edx = edx;
        t103 = (XI_AT(-56) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10662d98, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t104 = (*out_edx);
        eax = t103;
        edx = t104;
    E_10162aec:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_10162af7;
        }
    E_10162af0:;
        if (self->f_4c == 0u)
        {
            goto L_10162b04;
        }
    L_10162af7:;
    E_10162af7:;
        self->f_46_2 = (uint16_t)((uint16_t)(self->f_46_2 + 0xfff0u));
        self->f_2e = (uint16_t)((uint16_t)(self->f_2e + 0xfff0u));
    }
L_10162b04:;
E_10162b04:;
    if (((struct o_n22253 *)self->f_20)->f_8 == 0)
    {
        ebx = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_n22253 *)self->f_20)->f_8;
        ecx = self->f_20;
    E_10162b0e:;
        *out_eax = eax;
        *out_edx = edx;
        t105 = (XI_AT(-56) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t106 = (*out_edx);
        eax = t105;
        edx = t106;
    E_10162b13:;
        if (((uint8_t)eax) != 1u)
        {
            ebx = 0u;
        }
        else
        {
        E_10162b17:;
            if (((struct o_n22253 *)self->f_20)->f_8->f_69 == 0u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_n22253 *)self->f_20)->f_8->f_69;
                ebx = 0u;
            }
            else
            {
                eax = self->f_20;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_n22253 *)self->f_20)->f_8->f_69;
            E_10162b24:;
                ebx = ((struct o_101626e0_v1477 *)eax)->f_4e;
            }
        }
    }
E_10162b28:;
    if (((struct o_n22252 *)self->f_1c)->f_8 == 0)
    {
        eax = ((struct o_n22252 *)self->f_1c)->f_8;
    }
    else
    {
        eax = ((struct o_n22252 *)self->f_1c)->f_8;
        ecx = self->f_1c;
    E_10162b32:;
        *out_eax = eax;
        *out_edx = edx;
        t107 = (XI_AT(-56) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t108 = (*out_ecx);
        t109 = (*out_edx);
        eax = t107;
        ecx = t108;
        edx = t109;
    E_10162b37:;
        if (((uint8_t)eax) == 1u)
        {
        E_10162b3b:;
            if (((struct o_101626e0_v1168 *)((struct o_n22252 *)self->f_1c)->f_8)->f_69 == 0u)
            {
                eax = self->f_1c;
                edx = ((struct o_n22252 *)self->f_1c)->f_8;
            }
            else
            {
                eax = self->f_1c;
                edx = ((struct o_n22252 *)self->f_1c)->f_8;
            E_10162b48:;
                if (((int16_t)ebx) >= ((int16_t)((struct o_101626e0_v1477 *)eax)->f_4e))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101626e0_v1477 *)eax)->f_4e;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101626e0_v1477 *)eax)->f_4e;
                E_10162b51:;
                    ebx = eax;
                }
            }
        }
    }
E_10162b53:;
    if (((int16_t)ebx) > 4)
    {
    E_10162b59:;
        ebx = 4u;
    }
E_10162b5e:;
    t110 = self->f_30;
    t111 = self->f_18;
    self->f_42_2 = (uint16_t)((uint16_t)(self->f_42_2 + ((uint16_t)((uint32_t)ebx << 4u))));
    self->f_30 = (uint8_t)((uint8_t)(t110 - ((uint8_t)ebx)));
    *out_edx = edx;
    {
        pnx_callee_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t110 - ((uint8_t)ebx)));
        t112 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((struct o_10129c20_0 *)t111, &pnx_callee_eax), pnx_callee_eax);
    }
    t113 = (*out_edx);
    eax = t112;
    edx = t113;
E_10162b75:;
    if (((int32_t)self->f_3c) <= 0)
    {
        ebx = eax;
        edi = self->f_3c;
    }
    else
    {
        ebx = eax;
        edi = self->f_3c;
    E_10162b83:;
        t114 = xi_divs((uint32_t)edi, 0x14u);
        t115 = xi_mods((uint32_t)edi, 0x14u);
        q116 = (int64_t)cow_muls(0x66666667u, ((uint32_t)((int16_t)t115)) << 4u);
        t117 = (uint32_t)(((int32_t)cow_qhi(q116)) >> 3u);
        self->f_2e = (uint16_t)((uint16_t)(self->f_2e + ((uint16_t)(t117 + (t117 >> 0x1fu)))));
        eax = t117 >> 0x1fu;
        edx = t117 + (t117 >> 0x1fu);
    }
E_10162ba5:;
    if (self->f_2c == ((uint16_t)ebx))
    {
    E_10162c68:;
        t128 = xi_divs((uint32_t)edi, 0x14u);
        t129 = xi_mods((uint32_t)edi, 0x14u);
        self->f_3c = t129;
        eax = t128;
        edx = t129;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_2c;
    E_10162bb2:;
        if (((uint32_t)((int16_t)ebx)) == ((uint32_t)((int16_t)eax)))
        {
            edi = 0u;
            goto L_10162bd1;
        }
        eax = (uint32_t)((int16_t)eax);
        ebx = (uint32_t)((int16_t)ebx);
        edi = 0u;
    L_10162bbe:;
    E_10162bbe:;
        l_38.f_0 = 0u;
        l_3c.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t118 = CTkMsgWinData_GetNextLineNo((uintptr_t)self->f_18, eax);
        t119 = (*out_edx);
        eax = t118;
        edx = t119;
    E_10162bc9:;
        if (ebx != (uint32_t)((int16_t)eax))
        {
            eax = (uint32_t)((int16_t)eax);
            edi = (uint32_t)edi + 1u;
            goto L_10162bbe;
        }
        edi = (uint32_t)edi + 1u;
    L_10162bd1:;
    E_10162bd1:;
        t120 = xi_divs((uint32_t)self->f_3c, 0x14u);
        t121 = xi_mods((uint32_t)self->f_3c, 0x14u);
        if (((int16_t)edi) <= ((int32_t)t120))
        {
            ecx = (uint32_t)((int16_t)edi);
            edx = t121;
        E_10162c2d:;
            t125 = ((uint32_t)ecx * 0x14u) + (uint32_t)edx;
            self->f_3c = t125;
            eax = (uint32_t)ecx * 5u;
        }
        else
        {
            eax = t120;
            edx = t121;
        E_10162be0:;
            l_38.f_0 = 0u;
            t122 = ((uint32_t)edx & 0xffff0000u) | self->f_2c;
            l_3c.f_0 = t122;
            *out_eax = eax;
            *out_edx = t122;
            t123 = CTkMsgWinData_GetNextLineNo((uintptr_t)self->f_18, t122);
            t124 = (*out_edx);
            eax = t123;
            edx = t124;
        E_10162bef:;
            self->f_2c = (uint16_t)((uint16_t)eax);
        }
    E_10162c36:;
        if (((int16_t)edi) <= 64)
        {
        E_10162c50:;
            if (((int16_t)edi) <= 4)
            {
            E_10162c5f:;
                *(uint32_t *)&self->f_48 = 0x3f800000u;
            }
            else
            {
            E_10162c56:;
                *(uint32_t *)&self->f_48 = 0x41a00000u;
            }
        }
        else
        {
        E_10162c3c:;
            t126 = self->f_18->f_14;
            t127 = (uintptr_t)self->f_18;
            self->f_3c = 0u;
            self->f_2c = (uint16_t)((uint16_t)t126);
            eax = ((uint32_t)eax & 0xffff0000u) | t126;
            edx = t127;
        }
    }
E_10162c72:;
    *out_eax = eax;
    t130 = (uintptr_t)self->f_8;
    t131 = (XI_AT(-56) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)t130, (*out_eax), t130, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    t132 = (*out_ecx);
    eax = t131;
    ecx = t132;
E_10162c7a:;
    if (eax == 0)
    {
        ebx = l_30.f_0;
        edi = l_34.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        goto L_10162cb3;
    }
    ebx = l_30.f_0;
    edi = l_34.f_0;
E_10162c80:;
    if (self->f_31 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101177d0_v1058 *)eax)->f_44;
        goto L_10162ca2;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101177d0_v1058 *)eax)->f_44;
E_10162c8a:;
    if (((uint8_t)ecx) == 3u)
    {
        goto L_10162c93;
    }
E_10162c8f:;
    if (((uint8_t)ecx) != 0u)
    {
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        goto L_10162cb3;
    }
L_10162c93:;
E_10162c93:;
    ((struct o_1015eb80_t3 *)eax)->f_48 = 0x14u;
    t133 = l_2c.f_0;
    ((struct o_1015eb80_t3 *)eax)->f_44 = (uint8_t)2u;
    *out_ebx = ebx;
    *out_esi = t133;
    *out_edi = edi;
    *out_ebp = l_28.f_0;
    return;
L_10162739:;
E_10162739:;
    goto L_1016273b;
L_10162bf5:;
E_10162bf5:;
    if (l_21 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_21;
        goto L_10162838;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_21;
E_10162c01:;
    *out_eax = eax;
    *out_edx = edx;
    t26 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_10162c0b:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10162838;
    }
E_10162c13:;
    l_38.f_0 = 0xffffffffu;
    l_3c.f_0 = 1u;
    l_40.f_0 = 0x95u;
    l_44.f_0 = 0x3bu;
    *out_ebx = 0u;
    *out_edx = edx;
    {
        l_44.f_0 = 0x3bu;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        t29 = (XI_AT(-72) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x95u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10162c23:;
    zf = ((uint8_t)eax) == 0u;
    goto L_1016289c;
L_10162ca2:;
E_10162ca2:;
    if (((uint8_t)ecx) == 2u)
    {
        goto L_10162cac;
    }
E_10162ca7:;
    if (((uint8_t)ecx) != 1u)
    {
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        goto L_10162cb3;
    }
L_10162cac:;
E_10162cac:;
    ((struct o_1015eb80_t3 *)eax)->f_44 = (uint8_t)3u;
    ((struct o_1015eb80_t3 *)eax)->f_48 = 0x14u;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
L_10162cb3:;
E_10162cb3:;
    *out_ebx = ebx;
    *out_esi = loc_2c;
    *out_edi = edi;
    *out_ebp = loc_28;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_21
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
#undef l_6
#undef l_a
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) CTkDrawMessageWindow_OnDrawCalc(((a0) == 0x101626f7u ? 1u : (a0) == 0x101626feu ? 2u : (a0) == 0x10162702u ? 3u : (a0) == 0x10162709u ? 4u : (a0) == 0x10162719u ? 5u : (a0) == 0x1016271du ? 6u : (a0) == 0x1016272au ? 7u : (a0) == 0x10162737u ? 8u : (a0) == 0x10162739u ? 9u : (a0) == 0x1016273bu ? 10u : (a0) == 0x1016275bu ? 11u : (a0) == 0x1016276du ? 12u : (a0) == 0x10162773u ? 13u : (a0) == 0x1016277eu ? 14u : (a0) == 0x10162782u ? 15u : (a0) == 0x10162786u ? 16u : (a0) == 0x1016278au ? 17u : (a0) == 0x10162793u ? 18u : (a0) == 0x101627a2u ? 19u : (a0) == 0x101627a6u ? 20u : (a0) == 0x101627adu ? 21u : (a0) == 0x101627b4u ? 22u : (a0) == 0x101627bbu ? 23u : (a0) == 0x101627c2u ? 24u : (a0) == 0x101627c7u ? 25u : (a0) == 0x101627cbu ? 26u : (a0) == 0x101627d0u ? 27u : (a0) == 0x101627dbu ? 28u : (a0) == 0x101627e5u ? 29u : (a0) == 0x101627e9u ? 30u : (a0) == 0x101627efu ? 31u : (a0) == 0x101627f6u ? 32u : (a0) == 0x10162800u ? 33u : (a0) == 0x10162804u ? 34u : (a0) == 0x1016280au ? 35u : (a0) == 0x1016280fu ? 36u : (a0) == 0x1016281au ? 37u : (a0) == 0x10162822u ? 38u : (a0) == 0x10162833u ? 39u : (a0) == 0x10162838u ? 40u : (a0) == 0x1016283fu ? 41u : (a0) == 0x10162846u ? 42u : (a0) == 0x1016284du ? 43u : (a0) == 0x10162854u ? 44u : (a0) == 0x1016285bu ? 45u : (a0) == 0x10162860u ? 46u : (a0) == 0x10162864u ? 47u : (a0) == 0x1016286fu ? 48u : (a0) == 0x10162879u ? 49u : (a0) == 0x1016287du ? 50u : (a0) == 0x10162883u ? 51u : (a0) == 0x1016288au ? 52u : (a0) == 0x10162894u ? 53u : (a0) == 0x10162898u ? 54u : (a0) == 0x1016289cu ? 55u : (a0) == 0x1016289eu ? 56u : (a0) == 0x101628a8u ? 57u : (a0) == 0x101628acu ? 58u : (a0) == 0x101628b3u ? 59u : (a0) == 0x101628bfu ? 60u : (a0) == 0x101628cdu ? 61u : (a0) == 0x101628ddu ? 62u : (a0) == 0x101628e5u ? 63u : (a0) == 0x101628eau ? 64u : (a0) == 0x101628efu ? 65u : (a0) == 0x1016290bu ? 66u : (a0) == 0x1016290eu ? 67u : (a0) == 0x10162913u ? 68u : (a0) == 0x10162918u ? 69u : (a0) == 0x1016291du ? 70u : (a0) == 0x10162938u ? 71u : (a0) == 0x1016293bu ? 72u : (a0) == 0x10162940u ? 73u : (a0) == 0x10162943u ? 74u : (a0) == 0x1016294eu ? 75u : (a0) == 0x1016295bu ? 76u : (a0) == 0x10162960u ? 77u : (a0) == 0x10162977u ? 78u : (a0) == 0x1016297eu ? 79u : (a0) == 0x10162981u ? 80u : (a0) == 0x10162997u ? 81u : (a0) == 0x101629a1u ? 82u : (a0) == 0x101629a8u ? 83u : (a0) == 0x101629acu ? 84u : (a0) == 0x101629b7u ? 85u : (a0) == 0x101629bbu ? 86u : (a0) == 0x101629c2u ? 87u : (a0) == 0x101629ccu ? 88u : (a0) == 0x101629d0u ? 89u : (a0) == 0x10162a04u ? 90u : (a0) == 0x10162a21u ? 91u : (a0) == 0x10162a2fu ? 92u : (a0) == 0x10162a52u ? 93u : (a0) == 0x10162a5bu ? 94u : (a0) == 0x10162a69u ? 95u : (a0) == 0x10162a73u ? 96u : (a0) == 0x10162a7bu ? 97u : (a0) == 0x10162a7fu ? 98u : (a0) == 0x10162a87u ? 99u : (a0) == 0x10162a93u ? 100u : (a0) == 0x10162a99u ? 101u : (a0) == 0x10162abcu ? 102u : (a0) == 0x10162ac8u ? 103u : (a0) == 0x10162addu ? 104u : (a0) == 0x10162ae1u ? 105u : (a0) == 0x10162aecu ? 106u : (a0) == 0x10162af0u ? 107u : (a0) == 0x10162af7u ? 108u : (a0) == 0x10162b04u ? 109u : (a0) == 0x10162b0eu ? 110u : (a0) == 0x10162b13u ? 111u : (a0) == 0x10162b17u ? 112u : (a0) == 0x10162b24u ? 113u : (a0) == 0x10162b28u ? 114u : (a0) == 0x10162b32u ? 115u : (a0) == 0x10162b37u ? 116u : (a0) == 0x10162b3bu ? 117u : (a0) == 0x10162b48u ? 118u : (a0) == 0x10162b51u ? 119u : (a0) == 0x10162b53u ? 120u : (a0) == 0x10162b59u ? 121u : (a0) == 0x10162b5eu ? 122u : (a0) == 0x10162b75u ? 123u : (a0) == 0x10162b83u ? 124u : (a0) == 0x10162ba5u ? 125u : (a0) == 0x10162bb2u ? 126u : (a0) == 0x10162bbeu ? 127u : (a0) == 0x10162bc9u ? 128u : (a0) == 0x10162bd1u ? 129u : (a0) == 0x10162be0u ? 130u : (a0) == 0x10162befu ? 131u : (a0) == 0x10162bf5u ? 132u : (a0) == 0x10162c01u ? 133u : (a0) == 0x10162c0bu ? 134u : (a0) == 0x10162c13u ? 135u : (a0) == 0x10162c23u ? 136u : (a0) == 0x10162c2du ? 137u : (a0) == 0x10162c36u ? 138u : (a0) == 0x10162c3cu ? 139u : (a0) == 0x10162c50u ? 140u : (a0) == 0x10162c56u ? 141u : (a0) == 0x10162c5fu ? 142u : (a0) == 0x10162c68u ? 143u : (a0) == 0x10162c72u ? 144u : (a0) == 0x10162c7au ? 145u : (a0) == 0x10162c80u ? 146u : (a0) == 0x10162c8au ? 147u : (a0) == 0x10162c8fu ? 148u : (a0) == 0x10162c93u ? 149u : (a0) == 0x10162ca2u ? 150u : (a0) == 0x10162ca7u ? 151u : (a0) == 0x10162cacu ? 152u : (a0) == 0x10162cb3u ? 153u : 0u), (struct o_101626e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101626e0_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
