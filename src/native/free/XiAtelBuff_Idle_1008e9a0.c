/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e9a0 */
#define XI_TYPED
#include "XiAtelBuff_Idle_1008e9a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuMng_wraps_Close_10160a50.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "CalcMove_10XiAtelBuffFv_native_1008cd90.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "ReqChrData_100aec70.h"
#include "XiAtelBuff_ActorInfoSet_1008e290.h"
#include "XiAtelBuff_CallInitMotion_1008c480.h"
#include "XiAtelBuff_CheckDig_1008e740.h"
#include "XiAtelBuff_CheckReadMotion_1008b460.h"
#include "XiAtelBuff_FishingIdle_10087e80.h"
#include "XiAtelBuff_ItemEffectTask_1009f4c0.h"
#include "XiAtelBuff_LookAtIdle_10087f00.h"
#include "XiAtelBuff_NameColorSet_1008db40.h"
#include "XiAtelBuff_SetStatusMotion_1008c6c0.h"
#include "XiAtelBuff_XiAtelBuff_Idle_inner_step_1008e3f0.h"
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_1008e870.h"
#include "XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup06_10089100.h"
#include "XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup38_100883e0.h"
#include "XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump_1008b410.h"
#include "XiAtelBuff_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_10160930.h"
#include "XiEvent_EventIdle_100bcd10.h"
#include "YkWndYesno_cancel_shutdown_prompt_101609c0.h"
#include "gcZoneCharID_100fc510.h"
#include "gcZoneFlgClear_100fc2b0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: XiAtelBuff_IdleDefMotion */
#ifdef XI_JUDGE32
#include "XiAtelBuff_IdleDefMotion_1008da00.h"
#ifdef XI_STACK
#define XiAtelBuff_IdleDefMotion(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (XiAtelBuff_IdleDefMotion)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define XiAtelBuff_IdleDefMotion(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (XiAtelBuff_IdleDefMotion)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void XiAtelBuff_IdleDefMotion(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_IdleDefMotion(sp, ...) (XiAtelBuff_IdleDefMotion)(__VA_ARGS__)
#endif
/* not converted yet: XiAtelBuff_CheckHide */
#ifdef XI_JUDGE32
#include "XiAtelBuff_CheckHide_1008e4d0.h"
#ifdef XI_STACK
#define XiAtelBuff_CheckHide(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(XiAtelBuff_CheckHide)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define XiAtelBuff_CheckHide(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(XiAtelBuff_CheckHide)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t XiAtelBuff_CheckHide(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_CheckHide(sp, ...) (XiAtelBuff_CheckHide)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiAtelBuff_Idle(uint32_t pnx_entry, struct o_1008e9a0_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1008e9a0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    float l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    double d100;
    double d102;
    double d109;
    double d110;
    double d111;
    double d117;
    double d14;
    double d99;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t101;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t11;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uint32_t t121;
    uint32_t t122;
    uintptr_t t123;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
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
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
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
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uint32_t t97;
    uintptr_t t98;
    double x0;
    double x1;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008e9a8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008e9b3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008e9d5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008e9d7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008e9ed;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008e9f7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008e9fe;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea0d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea17;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea21;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea26;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea2b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea3c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea45;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea4c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea51;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea58;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea5f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea66;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea6d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea74;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea7b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea82;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea89;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea90;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea97;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ea9e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eaa5;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eab4;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eabd;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eac8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eacf;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ead9;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eae3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eaee;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eaf9;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eafe;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb14;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb2f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb45;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb4d;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb57;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb5b;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb5f;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb6a;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb72;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb83;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb8c;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eb92;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eba0;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ebb5;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ebba;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ebbf;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ebc6;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ebcb;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ebd2;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ebe5;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ebec;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ebf6;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ebfb;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec00;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec08;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec0d;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec0f;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec14;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec19;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec20;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec27;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec2c;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec31;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec39;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec4d;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec55;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec58;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec5f;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec65;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = *(uint32_t *)&l_c;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_c;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec6d;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec6e;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec79;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec83;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec8a;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec95;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ec97;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ecc2;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008eccc;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ece1;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ecfe;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ed05;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_esi = l_4.f_0;
            goto E_1008ed2c;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ed37;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ed3c;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ed47;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ed4f;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ed55;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ed66;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_1008ed6b;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ed70;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ed81;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ed8b;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ed97;
        default:
            break;
    }
    menu_fulllog_fn_101cc4f0();
E_1008e9a8:;
    if (self->f_78 != 0)
    {
    E_1008e9b3:;
        t1 = (uint32_t)self->f_12c & 0xefffffffu;
        t2 = self->f_170;
        self->f_12c = t1;
        if (t2 != 0x31u)
        {
            eax = t1;
            ecx = t2;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            eax = t1;
            ecx = t2;
        E_1008e9d5:;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        }
    E_1008e9d7:;
        t3 = (uint32_t)self->f_120_4 & 0xff7fffffu;
        self->f_120_4 = t3;
        if (((int8_t)((uint32_t)eax >> 8u)) >= 0)
        {
            edx = t3;
        }
        else
        {
            edx = t3;
        E_1008e9ed:;
            t4 = ((uint32_t)eax & 0xffff0000u) | self->a_0_120[0].f_74_2;
            *out_esi = (uintptr_t)self;
            *out_eax = t4;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                l_8.f_0 = in_ebx;
                l_4.f_0 = in_esi;
                t5 = ReqChrData(((void *)(*out_ecx)), t4, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
            }
            t6 = (*out_ecx);
            t7 = (*out_edx);
            eax = t5;
            ecx = t6;
            edx = t7;
        E_1008e9f7:;
            if (((uint8_t)eax) != 0u)
            {
            E_1008e9fe:;
                t8 = ((uint32_t)self->f_12c & 0xffff00ffu) | ((((uint32_t)self->f_12c >> 8u) & 0x7fu) << 8u);
                self->f_12c = t8;
                eax = t8;
            }
        }
    E_1008ea0d:;
        t9 = self->f_11c;
        if (((uint16_t)t9) != 0u)
        {
        E_1008ea17:;
            t10 = self->f_11e;
            if (((uint16_t)t10) != 0u)
            {
            E_1008ea21:;
                *out_ecx = ecx;
                *out_edx = edx;
                t11 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                d14 = xi_fpop(pnx_st, pnx_top);
                eax = t11;
                ecx = t12;
                edx = t13;
                x0 = d14;
            E_1008ea26:;
                *out_edx = edx;
                xi_fpush(pnx_st, pnx_top, x0);
                t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t16 = (*out_edx);
                eax = t15;
                edx = t16;
            E_1008ea2b:;
                t17 = self->f_11e;
                self->f_11e = (uint16_t)((uint16_t)(t17 - ((uint16_t)eax)));
                t18 = self->f_11e;
                if (((int16_t)t18) <= 0)
                {
                E_1008ea3c:;
                    self->f_11c = (uint16_t)0u;
                }
            }
        }
    E_1008ea45:;
        *out_edx = edx;
        {
            pnx_callee_esi = (*out_esi);
            t19 = (XI_AT(-84) XiAtelBuff_ActorInfoSet((struct o_1008e290_0 *)self, eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    E_1008ea4c:;
        if (((uint8_t)ebx) != 1u)
        {
        E_1008ea51:;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t22 = ((XI_AT(-12) XiAtelBuff_NameColorSet(0u, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t23 = (*out_edx);
            eax = t22;
            edx = t23;
        E_1008ea58:;
            *out_eax = eax;
            *out_edx = edx;
            t24 = (XI_AT(-12) XiAtelBuff_XiAtelBuff_Idle_inner_step((struct o_1008e3f0_0 *)self, pnx_st, pnx_top, pnx_fcw));
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        E_1008ea5f:;
            *out_eax = eax;
            *out_edx = edx;
            t26 = ((XI_AT(-12) CalcMove_10XiAtelBuffFv_native(0u, (uintptr_t)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        E_1008ea66:;
            *out_edx = edx;
            t28 = (XiAtelBuff_IdleDefMotion(-12, 0x0u, (uintptr_t)self, eax, (*out_esi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t29 = (uint32_t)(*out_edx);
            eax = t28;
            edx = t29;
        E_1008ea6d:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t30 = ((XI_AT(-12) XiAtelBuff_LookAtIdle(0u, (struct o_10087f00_1 *)self, (*out_ebp), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_edi), (struct o_10087f00_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        E_1008ea74:;
            t32 = (XI_AT(-12) XiAtelBuff_FishingIdle((struct o_10087e80_0 *)self, eax, edx, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
            t33 = (*out_edx);
            eax = t32;
            edx = t33;
        E_1008ea7b:;
            *out_eax = eax;
            *out_edx = edx;
            t34 = ((XI_AT(-12) XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup38(0u, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t35 = (*out_edx);
            eax = t34;
            edx = t35;
        E_1008ea82:;
            *out_eax = eax;
            *out_edx = edx;
            t36 = ((XI_AT(-12) XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup06(0u, (uintptr_t)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_sf, in_zf, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t37 = (*out_edx);
            eax = t36;
            edx = t37;
        E_1008ea89:;
            *out_eax = eax;
            *out_edx = edx;
            t38 = ((XI_AT(-12) XiAtelBuff_CheckDig((struct o_1008e740_0 *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t39 = (*out_edx);
            eax = t38;
            edx = t39;
        E_1008ea90:;
            *out_eax = eax;
            *out_edx = edx;
            t40 = (XI_AT(-12) XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber((struct o_1008e870_0 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_edx));
            t41 = (*out_edx);
            eax = t40;
            edx = t41;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
        E_1008ea97:;
            *out_cf = cf;
            *out_pf = pf;
            *out_af = af;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = of;
            t42 = ((XI_AT(-12) XiAtelBuff_ItemEffectTask((struct o_1009f4c0_0 *)self, eax, (*out_edi), edx, (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t43 = (*out_edx);
            eax = t42;
            edx = t43;
        E_1008ea9e:;
            *out_edx = edx;
            XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump((uintptr_t)self, out_ecx);
            t44 = (*out_ecx);
            t45 = (*out_edx);
            ecx = t44;
            edx = t45;
        }
    E_1008eaa5:;
        if ((((uint32_t)self->f_120_4 >> 8u) & 2u) != 0u)
        {
            eax = self->f_120_4;
        E_1008eab4:;
            t46 = self->f_78;
            if (((uint32_t)t46 & 0xff000000u) == 0u)
            {
            E_1008eabd:;
                if ((((uint32_t)self->f_1d0 >> 8u) & 2u) == 0u)
                {
                E_1008eac8:;
                    if (((uint32_t)eax >> 8u) & 1u)
                    {
                    E_1008eacf:;
                        self->f_16c = 4u;
                    }
                }
            }
        E_1008ead9:;
            if (self->f_a0 == 0)
            {
                eax = self->f_a0;
            }
            else
            {
                eax = self->f_a0;
            E_1008eae3:;
                if ((((uint32_t)self->f_1d0 >> 8u) & 4u) == 0u)
                {
                    goto L_1008eb14;
                }
                ecx = self->f_1d0;
            E_1008eaee:;
                if (self->f_1ff_1 < 8u)
                {
                    goto L_1008eafe;
                }
                ecx = ((uint32_t)ecx & 0xffffff00u) | self->f_1ff_1;
            E_1008eaf9:;
                if (((uint8_t)ecx) <= 9u)
                {
                    goto L_1008eb14;
                }
            L_1008eafe:;
            E_1008eafe:;
                ((struct o_1008e9a0_v1542 *)eax)->f_100 = (uint8_t)1u;
                t47 = ((struct o_1008e9a0_v1543 *)self->f_a0)->f_88;
                t48 = self->f_a0;
                ((struct o_1008e9a0_v1543 *)t48)->f_88 = (uint32_t)((uint32_t)t47 | 0x20u);
                eax = t48;
            }
        L_1008eb2f:;
        E_1008eb2f:;
            t50 = ((struct o_1008e9a0_v1543 *)self->f_a0)->f_100_1;
            *out_edx = edx;
            t51 = (XI_AT(-16) XiAtelBuff_CheckReadMotion(0u, (struct o_1008b460_1 *)self, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (struct o_1008b460_1 *)(*out_esi), t50, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t52 = (*out_ecx);
            t53 = (*out_edx);
            eax = t51;
            ecx = t52;
            edx = t53;
            ebx = t50;
        E_1008eb45:;
            if (((uint8_t)eax) != 0u)
            {
            E_1008eb4d:;
                if (self->f_ee == 3u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
                    goto L_1008eb72;
                }
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
            E_1008eb57:;
                if (((uint8_t)eax) == 4u)
                {
                    goto L_1008eb72;
                }
            E_1008eb5b:;
                if (((uint8_t)eax) == 5u)
                {
                    goto L_1008eb72;
                }
            E_1008eb5f:;
                *out_edx = edx;
                t54 = self->f_a0;
                t55 = (XI_AT(-12) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)t54, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t56 = (*out_ecx);
                t57 = (*out_edx);
                eax = t55;
                ecx = t56;
                edx = t57;
            E_1008eb6a:;
                if (((uint8_t)eax) == 0u)
                {
                    goto L_1008ec6e;
                }
            L_1008eb72:;
            E_1008eb72:;
                if (((int8_t)self->f_120_1) >= 0)
                {
                    ebp = self->f_16c;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | self->f_120_1;
                    ebp = self->f_16c;
                E_1008eb83:;
                    if (g_104807f5 != 0u)
                    {
                    E_1008eb8c:;
                        ebp = self->f_174;
                    }
                }
            E_1008eb92:;
                if (ebp == self->f_170)
                {
                    eax = self->f_170;
                E_1008ec58:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t93 = ((XI_AT(-16) XiAtelBuff_CallInitMotion(0u, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1008c480_6 *)(*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t94 = (*out_edx);
                    eax = t93;
                    edx = t94;
                E_1008ec5f:;
                    self->f_170 = ebp;
                }
                else
                {
                    eax = self->f_170;
                E_1008eba0:;
                    if (self->a_0_120[0].f_74_2 != ((uint32_t)((int16_t)g_10485f7a.f_0_2)))
                    {
                        edx = self->a_0_120[0].f_74_2;
                    }
                    else
                    {
                        ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
                        edx = self->a_0_120[0].f_74_2;
                    E_1008ebb5:;
                        if (eax != 0x21u)
                        {
                        E_1008ec0f:;
                            if (eax == 7u)
                            {
                            E_1008ec14:;
                                *out_eax = eax;
                                *out_ecx = ecx;
                                *out_edx = edx;
                                t80 = KmItem_fn_100fc160();
                                t81 = (*out_ecx);
                                t82 = (*out_edx);
                                eax = t80;
                                ecx = t81;
                                edx = t82;
                            E_1008ec19:;
                                if (((uint32_t)eax & 0x40000u) == 0u)
                                {
                                E_1008ec27:;
                                    loc_10 = 0x20000u;
                                }
                                else
                                {
                                E_1008ec20:;
                                    loc_10 = 0x40000u;
                                }
                            E_1008ec2c:;
                                *out_eax = eax;
                                *out_ecx = ecx;
                                *out_edx = edx;
                                t83 = (XI_AT(-20) gcZoneFlgClear(loc_10, out_edx));
                                t84 = (*out_ecx);
                                t85 = (*out_edx);
                                eax = t83;
                                ecx = t84;
                                edx = t85;
                            E_1008ec31:;
                                *out_eax = eax;
                                *out_edx = edx;
                                t86 = (XI_AT(-16) XiAtelBuff_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(out_edx));
                                t87 = (*out_edx);
                                eax = t86;
                                edx = t87;
                            }
                        }
                        else
                        {
                        E_1008ebba:;
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            t58 = KmItem_fn_100fc160();
                            t59 = (*out_ecx);
                            t60 = (*out_edx);
                            eax = t58;
                            ecx = t59;
                            edx = t60;
                        E_1008ebbf:;
                            if (((uint32_t)eax & 0x10000u) != 0u)
                            {
                                goto L_1008ebec;
                            }
                        E_1008ebc6:;
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            t61 = KmItem_fn_100fc160();
                            t62 = (*out_ecx);
                            t63 = (*out_edx);
                            eax = t61;
                            ecx = t62;
                            edx = t63;
                        E_1008ebcb:;
                            if (((uint32_t)eax & 0x100000u) != 0u)
                            {
                                goto L_1008ebec;
                            }
                        E_1008ebd2:;
                            t64 = ((struct o_10001240_v326 *)g_10456a28)->f_18_4;
                            t65 = g_10456a28;
                            ((struct o_10001240_v326 *)t65)->f_18_4 = (uint32_t)((uint32_t)t64 & 0xfffffff7u);
                            *out_eax = t65;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            t66 = (XI_AT(-20) gcZoneFlgClear(0x8000u, out_edx));
                            t67 = (*out_ecx);
                            t68 = (*out_edx);
                            eax = t66;
                            ecx = t67;
                            edx = t68;
                        E_1008ebe5:;
                            loc_14 = 0x80000u;
                        L_1008ebfb:;
                        E_1008ebfb:;
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            t72 = (XI_AT(-24) gcZoneFlgClear(loc_14, out_edx));
                            t73 = (*out_ecx);
                            t74 = (*out_edx);
                            eax = t72;
                            ecx = t73;
                            edx = t74;
                        E_1008ec00:;
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            t75 = (XI_AT(-16) CTkMenuMng_wraps_Close((*out_eax), (*out_esi), out_ecx, out_edx));
                            t76 = (*out_ecx);
                            t77 = (*out_edx);
                            eax = t75;
                            ecx = t76;
                            edx = t77;
                        E_1008ec08:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t78 = (XI_AT(-16) YkWndYesno_cancel_shutdown_prompt(out_edx));
                            t79 = (*out_edx);
                            eax = t78;
                            edx = t79;
                        E_1008ec0d:;
                        }
                    }
                E_1008ec39:;
                    t88 = self->f_170;
                    self->f_170 = ebp;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t89 = ((XI_AT(-20) XiAtelBuff_CallInitMotion(0u, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1008c480_6 *)(*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t90 = (*out_edx);
                    eax = t89;
                    edx = t90;
                    edi = t88;
                E_1008ec4d:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t91 = (XI_AT(-24) XiAtelBuff_SetStatusMotion(0u, (struct o_1008c6c0_1 *)self, edi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (struct o_1008c6c0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t92 = (*out_edx);
                    eax = t91;
                    edx = t92;
                E_1008ec55:;
                }
            E_1008ec65:;
                *out_edx = edx;
                (XI_AT(-20) XiAtelBuff_CheckReadMotion(0u, (struct o_1008b460_1 *)self, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (struct o_1008b460_1 *)(*out_esi), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t95 = (*out_ecx);
                t96 = (*out_edx);
                ecx = t95;
                edx = t96;
            E_1008ec6d:;
            }
        }
    L_1008ec6e:;
    E_1008ec6e:;
        if (((int8_t)self->f_120_4) >= 0)
        {
            eax = self->f_120_4;
            goto L_1008ec97;
        }
        eax = self->f_120_4;
    E_1008ec79:;
        if (g_104807f5 == 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_104807f5;
            goto L_1008ec97;
        }
    E_1008ec83:;
        if (((uint32_t)eax & 0x80000u) == 0u)
        {
        E_1008ec8a:;
            *out_eax = eax;
            *out_edx = edx;
            t97 = (XI_AT(-8) XiEvent_EventIdle((struct o_100bcd10_0 *)self->f_d4, out_ecx));
            t98 = (*out_edx);
            eax = t97;
            edx = t98;
        E_1008ec95:;
        }
    L_1008ecfe:;
    E_1008ecfe:;
        *out_edx = edx;
        t106 = ((uint32_t)XiAtelBuff_CheckHide(-8, 0x0u, (uintptr_t)self, eax, (*out_edi), (*out_esi), in_zf, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t107 = (*out_ecx);
        t108 = (*out_edx);
        eax = t106;
        ecx = t107;
        edx = t108;
    E_1008ed05:;
        d109 = xi_fr(pnx_fcw, ((double)self->f_4_4) - ((double)g_10485f88));
        d110 = xi_fr(pnx_fcw, ((double)self->f_c_4) - ((double)g_10485f90));
        *out_edx = edx;
        d111 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d109 * d109) + xi_fr(pnx_fcw, d110 * d110)) * ((double)g_1032d6c0));
        xi_fpush(pnx_st, pnx_top, d111);
        t112 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t113 = (*out_edx);
        eax = t112;
        edx = t113;
        x1 = d109;
        x0 = d110;
    E_1008ed2c:;
        if ((uint32_t)eax >= 0x400u)
        {
        E_1008ed37:;
            eax = 0x3ffu;
        }
    E_1008ed3c:;
        if (g_10486020[(int32_t)((uint32_t)eax)] != 0)
        {
            ecx = g_10486020[(int32_t)((uint32_t)eax)];
        E_1008ed4f:;
            self->f_e8 = ecx;
        }
        else
        {
            ecx = g_10486020[(int32_t)((uint32_t)eax)];
        E_1008ed47:;
            self->f_e8 = ecx;
        }
    E_1008ed55:;
        g_10486020[(int32_t)((uint32_t)eax)] = (uintptr_t)self;
        if (self->f_1fe_1 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_1fe_1;
        E_1008ed66:;
            *out_ecx = ecx;
            *out_edx = edx;
            t114 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t115 = (*out_ecx);
            t116 = (*out_edx);
            d117 = xi_fpop(pnx_st, pnx_top);
            eax = t114;
            ecx = t115;
            edx = t116;
            x0 = d117;
        E_1008ed6b:;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x0);
            t118 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t119 = (*out_ecx);
            t120 = (*out_edx);
            eax = t118;
            ecx = t119;
            edx = t120;
        E_1008ed70:;
            t121 = self->f_1fc_2;
            self->f_1fc_2 = (uint16_t)((uint16_t)(t121 - ((uint16_t)eax)));
            t122 = self->f_1fc_2;
            if (((int16_t)t122) < 0)
            {
            E_1008ed81:;
                t123 = ((uint32_t)eax & 0xffff0000u) | self->a_0_120[0].f_74_2;
                *out_esi = (uintptr_t)self;
                ReqChrData(((void *)(*out_ecx)), t123, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
            E_1008ed8b:;
                self->f_1fc_2 = (uint16_t)0x258u;
            }
        }
    }
E_1008ed97:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1008eb14:;
E_1008eb14:;
    ((struct o_1008e9a0_v1542 *)eax)->f_100 = (uint8_t)0u;
    t49 = ((uint32_t)((struct o_1008e9a0_v1543 *)self->f_a0)->f_88 & 0xffffff00u) | ((uint32_t)((struct o_1008e9a0_v1543 *)self->f_a0)->f_88 & 0xdfu);
    ((struct o_1008e9a0_v1543 *)self->f_a0)->f_88 = t49;
    eax = t49;
    goto L_1008eb2f;
L_1008ebec:;
E_1008ebec:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t69 = (XI_AT(-20) gcZoneFlgClear(0x10000u, out_edx));
    t70 = (*out_ecx);
    t71 = (*out_edx);
    eax = t69;
    ecx = t70;
    edx = t71;
E_1008ebf6:;
    loc_14 = 0x100000u;
    goto L_1008ebfb;
L_1008ec97:;
E_1008ec97:;
    d99 = xi_fr(pnx_fcw, ((double)(*((float *)((unsigned char *)&g_1048557a.f_0_4 + 2)))) - ((double)self->f_4_4));
    d100 = xi_fr(pnx_fcw, ((double)g_10485584) - ((double)self->f_c_4));
    self->f_d8 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d99 * d99) + xi_fr(pnx_fcw, d100 * d100)));
    *out_eax = eax;
    t101 = gcZoneCharID(out_edx);
    eax = t101;
E_1008ecc2:;
    if (self->f_78 == ((struct o_1000d400_0 *)eax)->f_4)
    {
        edx = self->f_78;
    }
    else
    {
        edx = self->f_78;
    E_1008eccc:;
        d102 = (double)self->f_d8;
        if ((xi_fsw((double)g_1047d698, d102, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)g_1047d698, d102, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
        E_1008ece1:;
            t103 = *(uint32_t *)&self->f_d8;
            *(uint32_t *)&g_1047d698 = (uint32_t)t103;
            t104 = self->a_0_120[0].f_74_4;
            g_10485f80 = t104;
            t105 = self->f_78;
            g_10485f84 = t105;
            eax = t103;
            edx = t105;
        }
    }
    goto L_1008ecfe;
    return;
}

#undef XiAtelBuff_IdleDefMotion
#undef XiAtelBuff_CheckHide
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_Idle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34) (XI_SP(a18) XiAtelBuff_Idle(((a0) == 0x1008e9a8u ? 1u : (a0) == 0x1008e9b3u ? 2u : (a0) == 0x1008e9d5u ? 3u : (a0) == 0x1008e9d7u ? 4u : (a0) == 0x1008e9edu ? 5u : (a0) == 0x1008e9f7u ? 6u : (a0) == 0x1008e9feu ? 7u : (a0) == 0x1008ea0du ? 8u : (a0) == 0x1008ea17u ? 9u : (a0) == 0x1008ea21u ? 10u : (a0) == 0x1008ea26u ? 11u : (a0) == 0x1008ea2bu ? 12u : (a0) == 0x1008ea3cu ? 13u : (a0) == 0x1008ea45u ? 14u : (a0) == 0x1008ea4cu ? 15u : (a0) == 0x1008ea51u ? 16u : (a0) == 0x1008ea58u ? 17u : (a0) == 0x1008ea5fu ? 18u : (a0) == 0x1008ea66u ? 19u : (a0) == 0x1008ea6du ? 20u : (a0) == 0x1008ea74u ? 21u : (a0) == 0x1008ea7bu ? 22u : (a0) == 0x1008ea82u ? 23u : (a0) == 0x1008ea89u ? 24u : (a0) == 0x1008ea90u ? 25u : (a0) == 0x1008ea97u ? 26u : (a0) == 0x1008ea9eu ? 27u : (a0) == 0x1008eaa5u ? 28u : (a0) == 0x1008eab4u ? 29u : (a0) == 0x1008eabdu ? 30u : (a0) == 0x1008eac8u ? 31u : (a0) == 0x1008eacfu ? 32u : (a0) == 0x1008ead9u ? 33u : (a0) == 0x1008eae3u ? 34u : (a0) == 0x1008eaeeu ? 35u : (a0) == 0x1008eaf9u ? 36u : (a0) == 0x1008eafeu ? 37u : (a0) == 0x1008eb14u ? 38u : (a0) == 0x1008eb2fu ? 39u : (a0) == 0x1008eb45u ? 40u : (a0) == 0x1008eb4du ? 41u : (a0) == 0x1008eb57u ? 42u : (a0) == 0x1008eb5bu ? 43u : (a0) == 0x1008eb5fu ? 44u : (a0) == 0x1008eb6au ? 45u : (a0) == 0x1008eb72u ? 46u : (a0) == 0x1008eb83u ? 47u : (a0) == 0x1008eb8cu ? 48u : (a0) == 0x1008eb92u ? 49u : (a0) == 0x1008eba0u ? 50u : (a0) == 0x1008ebb5u ? 51u : (a0) == 0x1008ebbau ? 52u : (a0) == 0x1008ebbfu ? 53u : (a0) == 0x1008ebc6u ? 54u : (a0) == 0x1008ebcbu ? 55u : (a0) == 0x1008ebd2u ? 56u : (a0) == 0x1008ebe5u ? 57u : (a0) == 0x1008ebecu ? 58u : (a0) == 0x1008ebf6u ? 59u : (a0) == 0x1008ebfbu ? 60u : (a0) == 0x1008ec00u ? 61u : (a0) == 0x1008ec08u ? 62u : (a0) == 0x1008ec0du ? 63u : (a0) == 0x1008ec0fu ? 64u : (a0) == 0x1008ec14u ? 65u : (a0) == 0x1008ec19u ? 66u : (a0) == 0x1008ec20u ? 67u : (a0) == 0x1008ec27u ? 68u : (a0) == 0x1008ec2cu ? 69u : (a0) == 0x1008ec31u ? 70u : (a0) == 0x1008ec39u ? 71u : (a0) == 0x1008ec4du ? 72u : (a0) == 0x1008ec55u ? 73u : (a0) == 0x1008ec58u ? 74u : (a0) == 0x1008ec5fu ? 75u : (a0) == 0x1008ec65u ? 76u : (a0) == 0x1008ec6du ? 77u : (a0) == 0x1008ec6eu ? 78u : (a0) == 0x1008ec79u ? 79u : (a0) == 0x1008ec83u ? 80u : (a0) == 0x1008ec8au ? 81u : (a0) == 0x1008ec95u ? 82u : (a0) == 0x1008ec97u ? 83u : (a0) == 0x1008ecc2u ? 84u : (a0) == 0x1008ecccu ? 85u : (a0) == 0x1008ece1u ? 86u : (a0) == 0x1008ecfeu ? 87u : (a0) == 0x1008ed05u ? 88u : (a0) == 0x1008ed2cu ? 89u : (a0) == 0x1008ed37u ? 90u : (a0) == 0x1008ed3cu ? 91u : (a0) == 0x1008ed47u ? 92u : (a0) == 0x1008ed4fu ? 93u : (a0) == 0x1008ed55u ? 94u : (a0) == 0x1008ed66u ? 95u : (a0) == 0x1008ed6bu ? 96u : (a0) == 0x1008ed70u ? 97u : (a0) == 0x1008ed81u ? 98u : (a0) == 0x1008ed8bu ? 99u : (a0) == 0x1008ed97u ? 100u : 0u), (struct o_1008e9a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_1008e9a0_1 *)(uintptr_t)(a17), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33), (uintptr_t *)(uintptr_t)(a34)))
