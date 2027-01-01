/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101626e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_OnDrawCalc_101626e0.h"
#include "fn_10162cc0_10162cc0.h"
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
#include "free_ftol_10311c6c_10311c6c.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void CTkDrawMessageWindow_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d46;
    double d54;
    double d61;
    double d65;
    double d68;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    double loc_14_f;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_28;
    uint32_t loc_2c;
    int64_t q116;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t66;
    uint32_t t67;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x101626f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_101626f7;
    case 0x101626feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; goto E_101626fe;
    case 0x10162702u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; goto E_10162702;
    case 0x10162709u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; goto E_10162709;
    case 0x10162719u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162719;
    case 0x1016271du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016271d;
    case 0x1016272au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016272a;
    case 0x10162737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162737;
    case 0x10162739u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162739;
    case 0x1016273bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016273b;
    case 0x1016275bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1016275b;
    case 0x1016276du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016276d;
    case 0x10162773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162773;
    case 0x1016277eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016277e;
    case 0x10162782u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10162782;
    case 0x10162786u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10162786;
    case 0x1016278au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1016278a;
    case 0x10162793u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10162793;
    case 0x101627a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627a2;
    case 0x101627a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627a6;
    case 0x101627adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627ad;
    case 0x101627b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627b4;
    case 0x101627bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627bb;
    case 0x101627c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627c2;
    case 0x101627c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627c7;
    case 0x101627cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627cb;
    case 0x101627d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627d0;
    case 0x101627dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627db;
    case 0x101627e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627e5;
    case 0x101627e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627e9;
    case 0x101627efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627ef;
    case 0x101627f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101627f6;
    case 0x10162800u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162800;
    case 0x10162804u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162804;
    case 0x1016280au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016280a;
    case 0x1016280fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016280f;
    case 0x1016281au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016281a;
    case 0x10162822u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162822;
    case 0x10162833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162833;
    case 0x10162838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162838;
    case 0x1016283fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016283f;
    case 0x10162846u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162846;
    case 0x1016284du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016284d;
    case 0x10162854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162854;
    case 0x1016285bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016285b;
    case 0x10162860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162860;
    case 0x10162864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162864;
    case 0x1016286fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016286f;
    case 0x10162879u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162879;
    case 0x1016287du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016287d;
    case 0x10162883u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162883;
    case 0x1016288au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016288a;
    case 0x10162894u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162894;
    case 0x10162898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162898;
    case 0x1016289cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016289c;
    case 0x1016289eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016289e;
    case 0x101628a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101628a8;
    case 0x101628acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101628ac;
    case 0x101628b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101628b3;
    case 0x101628bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101628bf;
    case 0x101628cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101628cd;
    case 0x101628ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101628dd;
    case 0x101628e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101628e5;
    case 0x101628eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101628ea;
    case 0x101628efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101628ef;
    case 0x1016290bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016290b;
    case 0x1016290eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016290e;
    case 0x10162913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162913;
    case 0x10162918u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10162918;
    case 0x1016291du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016291d;
    case 0x10162938u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162938;
    case 0x1016293bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016293b;
    case 0x10162940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162940;
    case 0x10162943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162943;
    case 0x1016294eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016294e;
    case 0x1016295bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016295b;
    case 0x10162960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162960;
    case 0x10162977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162977;
    case 0x1016297eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1016297e;
    case 0x10162981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162981;
    case 0x10162997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162997;
    case 0x101629a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101629a1;
    case 0x101629a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101629a8;
    case 0x101629acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101629ac;
    case 0x101629b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101629b7;
    case 0x101629bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101629bb;
    case 0x101629c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101629c2;
    case 0x101629ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101629cc;
    case 0x101629d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101629d0;
    case 0x10162a04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162a04;
    case 0x10162a21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162a21;
    case 0x10162a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162a2f;
    case 0x10162a52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162a52;
    case 0x10162a5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162a5b;
    case 0x10162a69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10162a69;
    case 0x10162a73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162a73;
    case 0x10162a7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162a7b;
    case 0x10162a7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162a7f;
    case 0x10162a87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162a87;
    case 0x10162a93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162a93;
    case 0x10162a99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162a99;
    case 0x10162abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162abc;
    case 0x10162ac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162ac8;
    case 0x10162addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162add;
    case 0x10162ae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162ae1;
    case 0x10162aecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162aec;
    case 0x10162af0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162af0;
    case 0x10162af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162af7;
    case 0x10162b04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b04;
    case 0x10162b0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b0e;
    case 0x10162b13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b13;
    case 0x10162b17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b17;
    case 0x10162b24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b24;
    case 0x10162b28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b28;
    case 0x10162b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b32;
    case 0x10162b37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b37;
    case 0x10162b3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b3b;
    case 0x10162b48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b48;
    case 0x10162b51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b51;
    case 0x10162b53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b53;
    case 0x10162b59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b59;
    case 0x10162b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b5e;
    case 0x10162b75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b75;
    case 0x10162b83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162b83;
    case 0x10162ba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162ba5;
    case 0x10162bb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162bb2;
    case 0x10162bbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162bbe;
    case 0x10162bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162bc9;
    case 0x10162bd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162bd1;
    case 0x10162be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162be0;
    case 0x10162befu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162bef;
    case 0x10162bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162bf5;
    case 0x10162c01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c01;
    case 0x10162c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c0b;
    case 0x10162c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c13;
    case 0x10162c23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c23;
    case 0x10162c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c2d;
    case 0x10162c36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c36;
    case 0x10162c3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c3c;
    case 0x10162c50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c50;
    case 0x10162c56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c56;
    case 0x10162c5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c5f;
    case 0x10162c68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c68;
    case 0x10162c72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c72;
    case 0x10162c7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c7a;
    case 0x10162c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10162c80;
    case 0x10162c8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_10162c8a;
    case 0x10162c8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_10162c8f;
    case 0x10162c93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_10162c93;
    case 0x10162ca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_10162ca2;
    case 0x10162ca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_10162ca7;
    case 0x10162cacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_10162cac;
    case 0x10162cb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10162cb3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 8u)) == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        goto L_10162cb3;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    E_101626f7: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, t1 + 0x4cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    E_101626fe: ;
    if ((uint8_t)eax != 0u)
    {
    E_10162702: ;
        { pnx_callee_eax = (*out_eax); *out_edx = edx; (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag((uint32_t)(uintptr_t)(self), (*out_ebx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t4 = (*out_edx);
        edx = t4;
    }
    E_10162709: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = edx;
    t6 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t5);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    E_10162719: ;
    if ((uint8_t)eax == 0u) goto L_10162739;
    E_1016271d: ;
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x68u)) == 1u) goto L_10162739;
    E_1016272a: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-56), (uint32_t)(0u)); t8 = CTkMenuMng_CTkMenuMng_ResetCurMCD(XI_CAST(struct CTkMenuMng *, 0x10621838u), (*out_eax), 0x10621838u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax); }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    E_10162737: ;
L_1016273b: ;
    E_1016273b: ;
    t10 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u));
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st8(pnx_sp0 + (-33), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t12 = (edx & 0xffff0000u) | t11;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
    if ((int8_t)t10 <= 0)
    {
        eax = (eax & 0xffffff00u) | t10;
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
L_1016275b: ;
    E_1016275b: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_edx = edx;
    { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); t13 = (CTkMsgWinData_CTkMsgWinData_GetPrevString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    E_1016276d: ;
    if (eax == 0u)
    {
        ebp = eax;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_10162793;
    }
    ebp = eax;
    E_10162773: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24)) + 0x12u)) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24)) + 0x12u));
        edx = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24)) + 0x12u));
        edx = xi_ld32(pnx_sp0 + (-24));
    E_1016277e: ;
        t15 = xi_ld32(pnx_sp0 + (-28)) + 1u;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
        loc_1c = t15;
    }
    E_10162782: ;
    if ((uint8_t)eax != 2u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
    E_10162786: ;
        t16 = xi_ld32(pnx_sp0 + (-32)) + 1u;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t16));
        loc_20 = t16;
    }
    E_1016278a: ;
    if ((int32_t)(edi + 1u) < (int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u)))
    {
        edi = edi + 1u;
        goto L_1016275b;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u));
    edi = edi + 1u;
L_10162793: ;
    E_10162793: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1000u));
    *out_eax = eax;
    *out_edx = edx;
    t17 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x1000u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    E_101627a2: ;
    if ((uint8_t)eax != 0u) goto L_101627cb;
    E_101627a6: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_101627bb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_101627ad: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        goto L_101627bb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    E_101627b4: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x69u)) != 0u) goto L_101627cb;
L_101627bb: ;
    E_101627bb: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u) goto L_101627d0;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_101627c2: ;
    *out_eax = eax;
    *out_edx = edx;
    t20 = CTkSpoolMsg_IsActive(XI_CAST(unsigned char *, ecx), (*out_eax), (pnx_sp0_src - 0x38u));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    E_101627c7: ;
    if ((uint8_t)eax == 0u) goto L_101627d0;
L_101627cb: ;
    E_101627cb: ;
    xi_st8(pnx_sp0 + (-33), (uint8_t)(1u));
L_101627d0: ;
    E_101627d0: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-24));
        goto L_101627ef;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    ecx = xi_ld32(pnx_sp0 + (-24));
    E_101627db: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x24u)) < (int16_t)xi_ld16(pnx_sp0 + (-32)))
    {
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
        goto L_101627ef;
    }
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
    E_101627e5: ;
    if (ebp == 0u) goto L_101627ef;
    E_101627e9: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 0x12u)) == 2u) goto L_1016280a;
L_101627ef: ;
    E_101627ef: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_1016280f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_101627f6: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x24u)) < (int16_t)xi_ld16(pnx_sp0 + (-28)))
    {
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-28));
        goto L_1016280f;
    }
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-28));
    E_10162800: ;
    if (ebp == 0u) goto L_1016280f;
    E_10162804: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 0x12u)) != 1u) goto L_1016280f;
L_1016280a: ;
    E_1016280a: ;
    xi_st8(pnx_sp0 + (-33), (uint8_t)(1u));
L_1016280f: ;
    E_1016280f: ;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (XI_GLOBAL(uint32_t, 0x10662d98u));
    t23 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t22), (*out_edx), (*out_esi), (pnx_sp0_src - 0x38u), out_edx, &pnx_callee_esi);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
    E_1016281a: ;
    if ((uint8_t)eax == 0u) goto L_10162bf5;
    E_10162822: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) > (int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 2u))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 2u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        goto L_10162bf5;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 2u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    E_10162833: ;
    xi_st8(pnx_sp0 + (-33), (uint8_t)(1u));
L_10162838: ;
    E_10162838: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x59u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x59u));
        goto L_101628b3;
    }
    E_1016283f: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_10162854;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_10162846: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        goto L_10162854;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    E_1016284d: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x69u)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x69u));
        goto L_101628b3;
    }
L_10162854: ;
    E_10162854: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u) goto L_10162864;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_1016285b: ;
    *out_eax = eax;
    *out_edx = edx;
    t32 = CTkSpoolMsg_IsActive(XI_CAST(unsigned char *, ecx), (*out_eax), (pnx_sp0_src - 0x38u));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
    E_10162860: ;
    if ((uint8_t)eax != 0u) goto L_101628b3;
L_10162864: ;
    E_10162864: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-24));
        goto L_10162883;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    ecx = xi_ld32(pnx_sp0 + (-24));
    E_1016286f: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x24u)) < (int16_t)xi_ld16(pnx_sp0 + (-32)))
    {
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
        goto L_10162883;
    }
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
    E_10162879: ;
    if (ebp == 0u) goto L_10162883;
    E_1016287d: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 0x12u)) == 2u) goto L_101628b3;
L_10162883: ;
    E_10162883: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_1016289e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_1016288a: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x24u)) < (int16_t)xi_ld16(pnx_sp0 + (-28)))
    {
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-28));
        goto L_1016289e;
    }
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-28));
    E_10162894: ;
    if (ebp == 0u) goto L_1016289e;
    E_10162898: ;
    zf = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + 0x12u)) - 1u) == 0u;
L_1016289c: ;
    E_1016289c: ;
    if (zf) goto L_101628b3;
L_1016289e: ;
    E_1016289e: ;
    *out_eax = eax;
    t35 = CTkMenuMng_CTkMenuMng_IsNoWindow((*out_eax), 0x10621838u, &pnx_callee_eax, out_ecx, out_edx);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
    E_101628a8: ;
    if ((uint8_t)eax == 0u)
    {
    E_101628ac: ;
        *out_eax = eax;
        t38 = CTkDrawMessageWindow_fn_101624b0(XI_CAST(struct CTkDrawMessageWindow *, (uint32_t)(uintptr_t)(self)));
        t39 = (*out_ecx);
        eax = t38;
        ecx = t39;
    }
L_101628b3: ;
    E_101628b3: ;
    t40 = (uint8_t)arg_0x4;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x59u), (uint8_t)(0u));
    if ((uint8_t)t40 != 0u)
    {
    E_101628bf: ;
        t41 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu));
        t42 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t41));
        ecx = (uint32_t)(int16_t)t42;
    }
    E_101628cd: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) <= (int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    E_101628dd: ;
        if (xi_ld8(pnx_sp0 + (-33)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-33));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-33));
    E_101628e5: ;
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
    E_101628ea: ;
            xi_fpush(pnx_st, pnx_top, x0);
            t47 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            eax = t47;
    E_101628ef: ;
            t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) - (uint32_t)(int16_t)eax;
            t49 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
            t50 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t48));
            if ((int32_t)t48 >= (int32_t)((uint32_t)(int16_t)t49 * (uint32_t)(int16_t)t50))
            {
                eax = (uint32_t)(int16_t)t49 * (uint32_t)(int16_t)t50;
                ecx = t48;
                edx = (uint32_t)(int16_t)t50;
                edi = t48;
            }
            else
            {
                eax = (uint32_t)(int16_t)t49 * (uint32_t)(int16_t)t50;
                ecx = t48;
                edx = (uint32_t)(int16_t)t50;
                edi = t48;
    E_1016290b: ;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(eax));
            }
        }
    }
    E_1016290e: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) > 0)
    {
    E_10162913: ;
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
    E_10162918: ;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t55 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t56 = (*out_edx);
        eax = t55;
        edx = t56;
    E_1016291d: ;
        t57 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) - (uint32_t)(int16_t)eax;
        t58 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t57));
        if ((int32_t)t57 <= (int32_t)((uint32_t)(int16_t)t58 * 0x14u))
        {
            ecx = t57;
        }
        else
        {
            eax = (uint32_t)(int16_t)t58 * 0x14u;
            ecx = t57;
    E_10162938: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(eax));
        }
    E_1016293b: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) < 0)
        {
    E_10162940: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(0u));
        }
    }
    E_10162943: ;
    t59 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    t60 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    arg_0x4 = t59;
    if ((int32_t)t60 > 0)
    {
        eax = t59;
    E_1016294e: ;
        d61 = (double)(float)(double)(int32_t)arg_0x4;
        xi_stf32(pnx_sp0 + (-20), (float)((float)d61));
        *out_ecx = ecx;
        *out_edx = edx;
        t62 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
        t63 = (*out_ecx);
        t64 = (*out_edx);
        d65 = xi_fpop(pnx_st, pnx_top);
        eax = t62;
        ecx = t63;
        edx = t64;
        loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
        x0 = d65;
    E_1016295b: ;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t66 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t67 = (*out_edx);
        eax = t66;
        edx = t67;
    E_10162960: ;
        arg_0x4 = (uint32_t)(int16_t)eax;
        d68 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) - xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u))));
        xi_fpush(pnx_st, pnx_top, d68);
        t69 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t69;
    E_10162977: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(eax));
        if ((int32_t)eax <= 0)
        {
    E_1016297e: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
        }
    }
    E_10162981: ;
    t70 = xi_divs(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)), (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
    t71 = xi_mods(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)), (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u), (uint8_t)((uint8_t)t70));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint8_t)((uint8_t)((uint8_t)t70 + 1u)));
    if ((int32_t)t71 <= 0)
    {
        edx = t71;
    }
    else
    {
        eax = (t70 & 0xffffff00u) | (uint8_t)((uint8_t)t70 + 1u);
        edx = t71;
    E_10162997: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u), (uint8_t)((uint8_t)eax));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint8_t)((uint8_t)((uint8_t)eax + 1u)));
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
    }
    E_101629a1: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t72 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t73 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t72 + 0x4cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
    E_101629a8: ;
    if ((uint8_t)eax != 0u)
    {
    E_101629ac: ;
        *out_eax = eax;
        *out_edx = edx;
        t75 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x10662d98u))), (*out_edx), (*out_esi), (pnx_sp0_src - 0x38u), out_edx, &pnx_callee_esi);
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
    E_101629b7: ;
        if ((uint8_t)eax != 0u) goto L_101629c2;
    E_101629bb: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
            goto L_101629d0;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
L_101629c2: ;
    E_101629c2: ;
        t77 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint8_t)((uint8_t)(t77 - 1u)));
        if ((int8_t)(t77 - 1u) >= 0)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)(t77 - 1u);
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)(t77 - 1u);
    E_101629cc: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint8_t)(0u));
        }
    }
L_101629d0: ;
    E_101629d0: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t78 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t79 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u));
    t80 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    t81 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t78), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    edi = (((edi & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)t79) * 0x10u - 0x80u & 0xffff0000u) | (uint16_t)(t81 + (uint16_t)((uint16_t)(((edi & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)t79) * 0x10u - 0x80u) - t80));
    E_10162a04: ;
    t82 = xi_divs(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)), 0xau);
    t83 = xi_mods(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)), 0xau);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    t84 = xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t84));
    *out_eax = t82;
    *out_edx = t83;
    t85 = fn_10162cc0(t84, edi, t83);
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
    ebp = t84;
    E_10162a21: ;
    if ((uint16_t)ebp != (uint16_t)eax)
    {
        edi = eax;
    E_10162a2f: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
        t87 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) + 0xeu);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t87));
        t88 = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x40u)) - (uint16_t)edi);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t88));
        t89 = (t87 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x3au));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t89));
        *out_edx = t89;
        { xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), edi, 0u, 0u, t89, t88, t87, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t90 = (*out_edx);
        edx = t90;
    E_10162a52: ;
        if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    E_10162a5b: ;
            t91 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t91));
            t92 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t92));
            edx = t92;
            loc_10 = t92;
        }
    E_10162a69: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t93 = (Menu_GetFocusedItem(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), pnx_callee_eax); }
        t94 = (*out_ecx);
        t95 = (*out_edx);
        eax = t93;
        ecx = t94;
        edx = t95;
    E_10162a73: ;
        if (xi_ld8(pnx_sp0 + (-33)) != 0u)
        {
    E_10162a7b: ;
            if (eax != 0u)
            {
    E_10162a7f: ;
                if ((xi_ld32(XI_PTR(unsigned char *, eax + 0x34u)) >> 8u & 0x10u) != 0u)
                {
    E_10162a87: ;
                    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
                    *out_eax = eax;
                    t96 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, eax), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)));
                    eax = t96;
    E_10162a93: ;
                    if ((uint8_t)eax != 0u)
                    {
    E_10162a99: ;
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
                        t97 = (uint32_t)(int16_t)ebp + xi_ld32(pnx_sp0 + (-16)) - (uint32_t)(int16_t)edi;
                        xi_st32(pnx_sp0 + (-16), (uint32_t)(t97));
                        t98 = CTkMouse_CTkMouse_SetMousePoint(XI_CAST(struct CTkMouse *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), (uint32_t)(int16_t)ebp - (uint32_t)(int16_t)edi, (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x40u), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        eax = t98;
                    }
                }
            }
        }
    }
    E_10162abc: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x40u;
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), (uint32_t)(uintptr_t)(self) + 0x40u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t99 = (*out_edx);
    edx = t99;
    E_10162ac8: ;
    t100 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u)) + 0xfffcu)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)) + 3u)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu), (uint16_t)(0u));
    *out_eax = t100;
    *out_edx = edx;
    t101 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t100 + 0x4cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
    E_10162add: ;
    if ((uint8_t)eax != 0u)
    {
    E_10162ae1: ;
        *out_eax = eax;
        *out_edx = edx;
        t103 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x10662d98u))), (*out_edx), (*out_esi), (pnx_sp0_src - 0x38u), out_edx, &pnx_callee_esi);
        t104 = (*out_edx);
        eax = t103;
        edx = t104;
    E_10162aec: ;
        if ((uint8_t)eax != 0u) goto L_10162af7;
    E_10162af0: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) == 0u) goto L_10162b04;
L_10162af7: ;
    E_10162af7: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u)) + 0xfff0u)));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu)) + 0xfff0u)));
    }
L_10162b04: ;
    E_10162b04: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 8u)) == 0u)
    {
        ebx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 8u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_10162b0e: ;
        *out_eax = eax;
        *out_edx = edx;
        t105 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x38u), out_edx, &pnx_callee_esi);
        t106 = (*out_edx);
        eax = t105;
        edx = t106;
    E_10162b13: ;
        if ((uint8_t)eax != 1u)
        {
            ebx = 0u;
        }
        else
        {
    E_10162b17: ;
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 8u)) + 0x69u)) == 0u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 8u)) + 0x69u));
                ebx = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 8u)) + 0x69u));
    E_10162b24: ;
                ebx = xi_ld16(XI_PTR(unsigned char *, eax + 0x4eu));
            }
        }
    }
    E_10162b28: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 8u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_10162b32: ;
        *out_eax = eax;
        *out_edx = edx;
        t107 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x38u), out_edx, &pnx_callee_esi);
        t108 = (*out_ecx);
        t109 = (*out_edx);
        eax = t107;
        ecx = t108;
        edx = t109;
    E_10162b37: ;
        if ((uint8_t)eax == 1u)
        {
    E_10162b3b: ;
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 8u)) + 0x69u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 8u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 8u));
    E_10162b48: ;
                if ((int16_t)ebx >= (int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x4eu)))
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x4eu));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x4eu));
    E_10162b51: ;
                    ebx = eax;
                }
            }
        }
    }
    E_10162b53: ;
    if ((int16_t)ebx > 4)
    {
    E_10162b59: ;
        ebx = 4u;
    }
    E_10162b5e: ;
    t110 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    t111 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)) + (uint16_t)(ebx << 4u))));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint8_t)((uint8_t)(t110 - (uint8_t)ebx)));
    *out_edx = edx;
    { pnx_callee_eax = (eax & 0xffffff00u) | (uint8_t)(t110 - (uint8_t)ebx); t112 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, t111), &pnx_callee_eax), pnx_callee_eax); }
    t113 = (*out_edx);
    eax = t112;
    edx = t113;
    E_10162b75: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) <= 0)
    {
        ebx = eax;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    }
    else
    {
        ebx = eax;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    E_10162b83: ;
        t114 = xi_divs(edi, 0x14u);
        t115 = xi_mods(edi, 0x14u);
        q116 = (int64_t)cow_muls(0x66666667u, (uint32_t)(int16_t)t115 << 4u);
        t117 = (uint32_t)((int32_t)cow_qhi(q116) >> 3u);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu)) + (uint16_t)(t117 + (t117 >> 0x1fu)))));
        eax = t117 >> 0x1fu;
        edx = t117 + (t117 >> 0x1fu);
    }
    E_10162ba5: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) == (uint16_t)ebx)
    {
    E_10162c68: ;
        t128 = xi_divs(edi, 0x14u);
        t129 = xi_mods(edi, 0x14u);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t129));
        eax = t128;
        edx = t129;
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    E_10162bb2: ;
        if ((uint32_t)(int16_t)ebx == (uint32_t)(int16_t)eax)
        {
            edi = 0u;
            goto L_10162bd1;
        }
        eax = (uint32_t)(int16_t)eax;
        ebx = (uint32_t)(int16_t)ebx;
        edi = 0u;
L_10162bbe: ;
    E_10162bbe: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        t118 = CTkMsgWinData_GetNextLineNo(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), eax);
        t119 = (*out_edx);
        eax = t118;
        edx = t119;
    E_10162bc9: ;
        if (ebx != (uint32_t)(int16_t)eax)
        {
            eax = (uint32_t)(int16_t)eax;
            edi = edi + 1u;
            goto L_10162bbe;
        }
        edi = edi + 1u;
L_10162bd1: ;
    E_10162bd1: ;
        t120 = xi_divs(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)), 0x14u);
        t121 = xi_mods(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)), 0x14u);
        if ((int16_t)edi <= (int32_t)t120)
        {
            ecx = (uint32_t)(int16_t)edi;
            edx = t121;
    E_10162c2d: ;
            t125 = ecx * 0x14u + edx;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t125));
            eax = ecx * 5u;
        }
        else
        {
            eax = t120;
            edx = t121;
    E_10162be0: ;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            t122 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t122));
            *out_eax = eax;
            *out_edx = t122;
            t123 = CTkMsgWinData_GetNextLineNo(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), t122);
            t124 = (*out_edx);
            eax = t123;
            edx = t124;
    E_10162bef: ;
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint16_t)((uint16_t)eax));
        }
    E_10162c36: ;
        if ((int16_t)edi <= 64)
        {
    E_10162c50: ;
            if ((int16_t)edi <= 4)
            {
    E_10162c5f: ;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(0x3f800000u));
            }
            else
            {
    E_10162c56: ;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(0x41a00000u));
            }
        }
        else
        {
    E_10162c3c: ;
            t126 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x14u));
            t127 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint16_t)((uint16_t)t126));
            eax = (eax & 0xffff0000u) | t126;
            edx = t127;
        }
    }
    E_10162c72: ;
    *out_eax = eax;
    t130 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t131 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, t130), (*out_eax), t130, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t132 = (*out_ecx);
    eax = t131;
    ecx = t132;
    E_10162c7a: ;
    if (eax == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-48));
        edi = xi_ld32(pnx_sp0 + (-52));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_10162cb3;
    }
    ebx = xi_ld32(pnx_sp0 + (-48));
    edi = xi_ld32(pnx_sp0 + (-52));
    E_10162c80: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x44u));
        goto L_10162ca2;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x44u));
    E_10162c8a: ;
    if ((uint8_t)ecx == 3u) goto L_10162c93;
    E_10162c8f: ;
    if ((uint8_t)ecx != 0u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_10162cb3;
    }
L_10162c93: ;
    E_10162c93: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x48u), (uint32_t)(0x14u));
    t133 = xi_ld32(pnx_sp0 + (-44));
    xi_st8(XI_PTR(unsigned char *, eax + 0x44u), (uint8_t)(2u));
    *out_ebx = ebx;
    *out_esi = t133;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_10162739: ;
    E_10162739: ;
    goto L_1016273b;
L_10162bf5: ;
    E_10162bf5: ;
    if (xi_ld8(pnx_sp0 + (-33)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-33));
        goto L_10162838;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-33));
    E_10162c01: ;
    *out_eax = eax;
    *out_edx = edx;
    t26 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), out_ecx);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    E_10162c0b: ;
    if ((uint8_t)eax != 0u) goto L_10162838;
    E_10162c13: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x95u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3bu));
    *out_ebx = 0u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3bu)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); t29 = CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x48u), 0x95u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
    E_10162c23: ;
    zf = (uint8_t)eax == 0u;
    goto L_1016289c;
L_10162ca2: ;
    E_10162ca2: ;
    if ((uint8_t)ecx == 2u) goto L_10162cac;
    E_10162ca7: ;
    if ((uint8_t)ecx != 1u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_10162cb3;
    }
L_10162cac: ;
    E_10162cac: ;
    xi_st8(XI_PTR(unsigned char *, eax + 0x44u), (uint8_t)(3u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x48u), (uint32_t)(0x14u));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
L_10162cb3: ;
    E_10162cb3: ;
    *out_ebx = ebx;
    *out_esi = loc_2c;
    *out_edi = edi;
    *out_ebp = loc_28;
    return;
}
