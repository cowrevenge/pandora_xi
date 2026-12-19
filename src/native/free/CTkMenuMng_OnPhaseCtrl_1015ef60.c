/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ef60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_OnPhaseCtrl_1015ef60.h"
#include "Acter_IsEvent_10087060.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CTkMenuMng_SetHideMode_10160710.h"
#include "CTkMenuMng_CTkMenuMng_any_modal_menu_open_1015eef0.h"
#include "CTkMenuMng_GetHideMode_101606f0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMenuMng_fn_10123ea0_10123ea0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CTkMsgWinData_EventMessageRemoveALL_10127ea0.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#include "YkWndYesno_cancel_shutdown_prompt_101609c0.h"
#include "menu_phase_mode_set_101236e0.h"

void CTkMenuMng_OnPhaseCtrl(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_4;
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
    uint32_t t116;
    uint32_t t12;
    uint32_t t13;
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
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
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
    ;
    switch (pnx_entry)
    {
    case 0x1015ef7au: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ef7a;
    case 0x1015ef89u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ef89;
    case 0x1015ef98u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ef98;
    case 0x1015efa9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015efa9;
    case 0x1015efabu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015efab;
    case 0x1015efb7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015efb7;
    case 0x1015efb9u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015efb9;
    case 0x1015efc0u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015efc0;
    case 0x1015efc5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015efc5;
    case 0x1015efcbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015efcb;
    case 0x1015efd2u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015efd2;
    case 0x1015efe3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015efe3;
    case 0x1015efe5u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015efe5;
    case 0x1015efeeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015efee;
    case 0x1015eff8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015eff8;
    case 0x1015f006u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f006;
    case 0x1015f012u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f012;
    case 0x1015f014u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f014;
    case 0x1015f01du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f01d;
    case 0x1015f01fu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f01f;
    case 0x1015f024u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f024;
    case 0x1015f026u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f026;
    case 0x1015f02bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f02b;
    case 0x1015f02du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f02d;
    case 0x1015f032u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f032;
    case 0x1015f037u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f037;
    case 0x1015f03eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f03e;
    case 0x1015f048u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f048;
    case 0x1015f04du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f04d;
    case 0x1015f056u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f056;
    case 0x1015f05fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f05f;
    case 0x1015f068u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f068;
    case 0x1015f06fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f06f;
    case 0x1015f076u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f076;
    case 0x1015f086u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f086;
    case 0x1015f08au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f08a;
    case 0x1015f093u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f093;
    case 0x1015f098u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f098;
    case 0x1015f0a9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0a9;
    case 0x1015f0adu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0ad;
    case 0x1015f0b4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0b4;
    case 0x1015f0c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0c1;
    case 0x1015f0c6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0c6;
    case 0x1015f0cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0cb;
    case 0x1015f0cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0cf;
    case 0x1015f0d4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0d4;
    case 0x1015f0d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0d8;
    case 0x1015f0dau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0da;
    case 0x1015f0e1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0e1;
    case 0x1015f0e4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0e4;
    case 0x1015f0ebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0eb;
    case 0x1015f0f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0f7;
    case 0x1015f0fdu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f0fd;
    case 0x1015f104u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f104;
    case 0x1015f109u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f109;
    case 0x1015f10eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f10e;
    case 0x1015f11au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f11a;
    case 0x1015f11fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f11f;
    case 0x1015f12cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f12c;
    case 0x1015f133u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f133;
    case 0x1015f13au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f13a;
    case 0x1015f144u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f144;
    case 0x1015f151u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f151;
    case 0x1015f158u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f158;
    case 0x1015f15fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f15f;
    case 0x1015f163u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f163;
    case 0x1015f16au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f16a;
    case 0x1015f174u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f174;
    case 0x1015f17bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f17b;
    case 0x1015f17eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f17e;
    case 0x1015f186u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f186;
    case 0x1015f18fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f18f;
    case 0x1015f198u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f198;
    case 0x1015f1a5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1a5;
    case 0x1015f1acu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1ac;
    case 0x1015f1b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1b7;
    case 0x1015f1bbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1bb;
    case 0x1015f1c7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1c7;
    case 0x1015f1d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1d1;
    case 0x1015f1d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1d8;
    case 0x1015f1dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1dc;
    case 0x1015f1e3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1e3;
    case 0x1015f1eau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1ea;
    case 0x1015f1f1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1f1;
    case 0x1015f1f8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f1f8;
    case 0x1015f204u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f204;
    case 0x1015f208u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f208;
    case 0x1015f215u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f215;
    case 0x1015f217u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f217;
    case 0x1015f21cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f21c;
    case 0x1015f22cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f22c;
    case 0x1015f233u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f233;
    case 0x1015f23eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f23e;
    case 0x1015f242u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f242;
    case 0x1015f24eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f24e;
    case 0x1015f258u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f258;
    case 0x1015f25fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f25f;
    case 0x1015f263u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f263;
    case 0x1015f26au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f26a;
    case 0x1015f271u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f271;
    case 0x1015f278u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f278;
    case 0x1015f27fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f27f;
    case 0x1015f28bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f28b;
    case 0x1015f28fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f28f;
    case 0x1015f29cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f29c;
    case 0x1015f2a0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f2a0;
    case 0x1015f2aau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f2aa;
    case 0x1015f2b3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f2b3;
    case 0x1015f2b8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f2b8;
    default: break;
    }
E_1015ef60:
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == xi_ld32(self + (100)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = in_edx;
        ebp = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
        goto L_1015f03e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ebp = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
E_1015ef7a:
    xi_st8(self + (174), (uint8_t)(0u));
    if (ebp > 0xe0u) goto L_1015efc0;
E_1015ef89:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1015f2c4u + xi_ld8(XI_PTR(unsigned char *, 0x1015f2f0u + ebp)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1015ef98u: goto L_1015ef98;
    case 0x1015efabu: goto L_1015efab;
    case 0x1015efb9u: goto L_1015efb9;
    case 0x1015efc0u: goto L_1015efc0;
    case 0x1015efc5u: edx = in_edx; loc_4 = (uint32_t)(uintptr_t)(self) & 0xffffffu; goto L_1015efc5;
    case 0x1015efd2u: goto L_1015efd2;
    case 0x1015efe5u: goto L_1015efe5;
    case 0x1015f014u: goto L_1015f014;
    case 0x1015f01fu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1015f2f0u + ebp)); goto L_1015f01f;
    case 0x1015f026u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1015f2f0u + ebp)); goto L_1015f026;
    default: XI_TRAP(0x1015ef91u, "switch");
    }
    return;
L_1015ef98: ;
E_1015ef98:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t21 = pnx_gcall(0x1015f3e0u, 0x0u, 0u, 0u, 0u, 1u, 0x200u);
    t22 = machine_edx;
    eax = t21;
    edx = t22;
E_1015efa9:
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | 0x1000000u);
L_1015efc5: ;
E_1015efc5:
    t23 = xi_ld32(self + (100));
    if (t23 != 0x40u) goto L_1015f02d;
E_1015efcb:
    loc_10 = 0x400u;
L_1015f037: ;
E_1015f037:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t24 = pnx_gcall(0x1015f3e0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_10));
    t25 = machine_edx;
    eax = t24;
    edx = t25;
L_1015f03e: ;
E_1015f03e:
    if (xi_ld8(self + (172)) != 0u)
    {
E_1015f048:
        if (ebp == 0x60u)
        {
E_1015f04d:
            if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
            {
E_1015f056:
                if ((XI_GLOBAL(uint32_t, 0x1047d3f0u)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1047d3f0u));
E_1015f05f:
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    t26 = pnx_gcall(0x1015f3e0u, 0x0u, 0u, 0u, 0u, 1u, 4u);
                    t27 = machine_edx;
                    eax = t26;
                    edx = t27;
E_1015f068:
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    (CTkMenuMng_CTkMenuMng_any_modal_menu_open(&pnx_callee_eax), 0u);
                    t28 = machine_edx;
                    edx = t28;
E_1015f06f:
                    xi_st8(self + (172), (uint8_t)(0u));
                }
            }
        }
    }
E_1015f076:
    xi_st32(self + (100), (uint32_t)(ebp));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == (XI_GLOBAL(uint32_t, 0x106218f8u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1015f086:
        if (eax == 0u)
        {
E_1015f08a:
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            pnx_gcall(0x1015f3e0u, 0x0u, 0u, 0u, 0u, 1u, 8u);
            t29 = machine_edx;
            edx = t29;
E_1015f093:
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        }
    }
E_1015f098:
    XI_GLOBAL(uint32_t, 0x106218f8u) = (uint32_t)(eax);
;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t30 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t31 = in_ecx;
    t32 = machine_edx;
    eax = t30;
    ecx = t31;
    edx = t32;
E_1015f0a9:
    if (eax != 0u)
    {
E_1015f0ad:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (112)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
E_1015f0b4:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (368)) == xi_ld32(self + (104)))
            {
                edi = xi_ld32(XI_PTR(unsigned char *, eax) + (368));
                eax = xi_ld32(self + (104));
                goto L_1015f0e1;
            }
            edi = xi_ld32(XI_PTR(unsigned char *, eax) + (368));
            eax = xi_ld32(self + (104));
E_1015f0c1:
            if (edi == 1u)
            {
                ecx = edi - 1u;
                goto L_1015f0cf;
            }
            ecx = edi - 1u;
E_1015f0c6:
            if (eax != 1u) goto L_1015f0e1;
E_1015f0cb:
            loc_18 = 0x40u;
L_1015f0da: ;
E_1015f0da:
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t36 = pnx_gcall(0x1015f3e0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_18));
            t37 = in_ecx;
            t38 = machine_edx;
            eax = t36;
            ecx = t37;
            edx = t38;
L_1015f0e1: ;
E_1015f0e1:
            xi_st32(self + (104), (uint32_t)(edi));
        }
    }
L_1015f0e4: ;
E_1015f0e4:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t39 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, in_ecx), 0u, eax, in_ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t40 = in_ecx;
    t41 = machine_edx;
    eax = t39;
    ecx = t40;
    edx = t41;
E_1015f0eb:
    if ((uint8_t)eax == xi_ld8(self + (98)))
    {
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
    }
    else
    {
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
        eax = (eax & 0xffffff00u) | xi_ld8(self + (98));
E_1015f0f7:
        if ((uint8_t)ebx == 0u)
        {
E_1015f104:
            loc_18 = 0x1000u;
        }
        else
        {
E_1015f0fd:
            loc_18 = 0x800u;
        }
E_1015f109:
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall(0x1015f3e0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_18));
        t42 = in_ecx;
        t43 = machine_edx;
        ecx = t42;
        edx = t43;
    }
E_1015f10e:
    xi_st8(self + (98), (uint8_t)((uint8_t)ebx));
    if (ebp == 0x60u)
    {
        eax = ebp - 0x60u;
        goto L_1015f11f;
    }
    eax = ebp - 0x60u;
E_1015f11a:
    if (eax != 0x70u)
    {
        eax = eax - 0x70u;
        goto L_1015f17e;
    }
    eax = eax - 0x70u;
L_1015f11f: ;
E_1015f11f:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (0)));
    t44 = CTkInputCtrl_fn_10123a70(0x3fu, 0x56u, 1u, ecx, machine_edx, machine_edx, 0x56u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t45 = in_ecx;
    t46 = machine_edx;
    eax = t44;
    ecx = t45;
    edx = t46;
E_1015f12c:
    if ((uint8_t)eax == 1u)
    {
E_1015f133:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t47 = (uint32_t)(uintptr_t)((CTkMenuMng_GetHideMode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
        t48 = machine_edx;
        eax = t47;
        edx = t48;
E_1015f13a:
        t49 = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t50 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_SetHideMode((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t49, t49), 0u));
        t51 = in_ecx;
        t52 = machine_edx;
        eax = t50;
        ecx = t51;
        edx = t52;
    }
E_1015f144:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t53 = CTkInputCtrl_fn_10123a70(0x3fu, 0xfu, 1u, ecx, machine_edx, machine_edx, 0xfu, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t54 = in_ecx;
    t55 = machine_edx;
    eax = t53;
    ecx = t54;
    edx = t55;
E_1015f151:
    if ((uint8_t)eax == 1u)
    {
E_1015f158:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t56 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_IsHideMode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
        t57 = in_ecx;
        t58 = machine_edx;
        eax = t56;
        ecx = t57;
        edx = t58;
E_1015f15f:
        if ((uint8_t)eax != 0u)
        {
E_1015f163:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t59 = (uint32_t)(uintptr_t)((CTkMenuMng_GetHideMode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
            t60 = machine_edx;
            eax = t59;
            edx = t60;
E_1015f16a:
            t61 = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t62 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_SetHideMode((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t61, t61), 0u));
            t63 = in_ecx;
            t64 = machine_edx;
            eax = t62;
            ecx = t63;
            edx = t64;
E_1015f174:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
            t65 = (CTkMenuMng_fn_10123ea0(), 0u);
            t66 = in_ecx;
            t67 = machine_edx;
            eax = t65;
            ecx = t66;
            edx = t67;
E_1015f17b: ;
        }
    }
L_1015f17e: ;
E_1015f17e:
    if (loc_4 >> 0x18u == 0u)
    {
        eax = (eax & 0xffffff00u) | loc_4 >> 0x18u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | loc_4 >> 0x18u;
E_1015f186:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t68 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_SetHideMode((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax), 0u));
        t69 = in_ecx;
        t70 = machine_edx;
        eax = t68;
        ecx = t69;
        edx = t70;
    }
E_1015f18f:
    if (ebp != 0x60u) goto L_1015f2aa;
E_1015f198:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t71 = CTkInputCtrl_fn_10123a70(0x3fu, 0x13u, 1u, ecx, machine_edx, machine_edx, 0x13u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t72 = in_ecx;
    t73 = machine_edx;
    eax = t71;
    ecx = t72;
    edx = t73;
E_1015f1a5:
    if ((uint8_t)eax == 1u)
    {
E_1015f1ac:
        *out_eax = eax;
        *out_edx = edx;
        t74 = (XI_GLOBAL(uint32_t, 0x10662d40u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t75 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, t74), &pnx_callee_eax), 0u);
        t76 = in_ecx;
        t77 = machine_edx;
        eax = t75;
        ecx = t76;
        edx = t77;
E_1015f1b7:
        if ((uint8_t)eax == 0u)
        {
E_1015f1bb:
            if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (89)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (89));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1015f1c7:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (196)) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (196));
                }
                else
                {
E_1015f1d1:
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t78 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_IsHideMode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
                    t79 = in_ecx;
                    t80 = machine_edx;
                    eax = t78;
                    ecx = t79;
                    edx = t80;
E_1015f1d8:
                    if ((uint8_t)eax == 0u)
                    {
E_1015f1dc:
                        *out_ecx = ecx;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                        t81 = YkMyroom_fn_101cbdf0(1u, eax);
                        t82 = in_ecx;
                        t83 = machine_edx;
                        eax = t81;
                        ecx = t82;
                        edx = t83;
E_1015f1e3:
                        if ((uint8_t)eax == 0u)
                        {
E_1015f1ea:
                            *out_ecx = ecx;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                            t84 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, in_ecx), 0u, eax, in_ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
                            t85 = in_ecx;
                            t86 = machine_edx;
                            eax = t84;
                            ecx = t85;
                            edx = t86;
E_1015f1f1:
                            if ((uint8_t)eax == 0u)
                            {
E_1015f1f8:
                                *out_eax = eax;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t87 = (uint32_t)(uintptr_t)(CTkMenuMng_CTkMenuMng_IsPropertyWindow((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x20000u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
                                t88 = in_ecx;
                                t89 = machine_edx;
                                eax = t87;
                                ecx = t88;
                                edx = t89;
E_1015f204:
                                if ((uint8_t)eax == 0u)
                                {
E_1015f217:
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                                    t94 = pnx_gcall(0x101609f0u, 0x0u, 0u, 0u, 0u, 0u);
                                    t95 = in_ecx;
                                    t96 = machine_edx;
                                    eax = t94;
                                    ecx = t95;
                                    edx = t96;
                                }
                                else
                                {
E_1015f208:
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    t90 = (XI_GLOBAL(uint32_t, 0x10578158u));
                                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                                    t91 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, t90), 3u, eax, t90, edi, edx, in_esi, edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                                    t92 = in_ecx;
                                    t93 = machine_edx;
                                    eax = t91;
                                    ecx = t92;
                                    edx = t93;
E_1015f215: ;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
E_1015f21c:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t97 = CTkInputCtrl_fn_10123a70(0x3fu, 0xb7u, 1u, ecx, machine_edx, machine_edx, 0xb7u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t98 = machine_edx;
    eax = t97;
    edx = t98;
E_1015f22c:
    if ((uint8_t)eax != 1u) goto L_1015f29c;
E_1015f233:
    *out_eax = eax;
    *out_edx = edx;
    t99 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t100 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, t99), &pnx_callee_eax), 0u);
    t101 = in_ecx;
    t102 = machine_edx;
    eax = t100;
    ecx = t101;
    edx = t102;
E_1015f23e:
    if ((uint8_t)eax != 0u) goto L_1015f29c;
E_1015f242:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (89)) != 0u) goto L_1015f29c;
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1015f24e:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (196)) != 0u) goto L_1015f29c;
E_1015f258:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t103 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_IsHideMode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t104 = in_ecx;
    t105 = machine_edx;
    eax = t103;
    ecx = t104;
    edx = t105;
E_1015f25f:
    if ((uint8_t)eax != 0u) goto L_1015f29c;
E_1015f263:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t106 = YkMyroom_fn_101cbdf0(1u, eax);
    t107 = in_ecx;
    t108 = machine_edx;
    eax = t106;
    ecx = t107;
    edx = t108;
E_1015f26a:
    if ((uint8_t)eax != 0u) goto L_1015f29c;
E_1015f271:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t109 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, in_ecx), 0u, eax, in_ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t110 = machine_edx;
    eax = t109;
    edx = t110;
E_1015f278:
    if ((uint8_t)eax != 0u) goto L_1015f29c;
E_1015f27f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t111 = (uint32_t)(uintptr_t)(CTkMenuMng_CTkMenuMng_IsPropertyWindow((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x20000u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    t112 = in_ecx;
    t113 = machine_edx;
    eax = t111;
    ecx = t112;
    edx = t113;
E_1015f28b:
    if ((uint8_t)eax == 0u) goto L_1015f2a0;
E_1015f28f:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 3u, eax, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, in_esi, edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
L_1015f29c: ;
E_1015f29c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1015efab: ;
E_1015efab:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t19 = pnx_gcall(0x1015f3e0u, 0x0u, 0u, 0u, 0u, 1u, 0x80u);
    t20 = machine_edx;
    eax = t19;
    edx = t20;
E_1015efb7:
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
    goto L_1015efc5;
L_1015efb9: ;
E_1015efb9:
    xi_st8(self + (172), (uint8_t)(1u));
L_1015efc0: ;
E_1015efc0:
    edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | 0x1000000u);
    goto L_1015efc5;
L_1015efd2: ;
E_1015efd2:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = pnx_gcall(0x1015f3e0u, 0x0u, 0u, 0u, 0u, 1u, 0x2000u);
    t18 = machine_edx;
    eax = t17;
    edx = t18;
E_1015efe3:
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | 0x1000000u);
    goto L_1015efc5;
L_1015efe5: ;
E_1015efe5:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = pnx_gcall(0x1015f3e0u, 0x0u, 0u, 0u, 0u, 1u, 8u);
    t9 = in_ecx;
    t10 = machine_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
E_1015efee:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t11 = (menu_phase_mode_set(0xffffu), 0u);
    t12 = machine_edx;
    eax = t11;
    edx = t12;
E_1015eff8:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t13 = CTkMsgWinData_EventMessageRemoveALL(0u, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t14 = machine_edx;
    eax = t13;
    edx = t14;
E_1015f006:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = pnx_gcall(0x1015f3e0u, 0x0u, 0u, 0u, 0u, 1u, 0x4000u);
    t16 = machine_edx;
    eax = t15;
    edx = t16;
E_1015f012:
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
    goto L_1015efc5;
L_1015f014: ;
E_1015f014:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = pnx_gcall(0x1015f3e0u, 0x0u, 0u, 0u, 0u, 1u, 8u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
E_1015f01d:
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
    goto L_1015efc5;
L_1015f01f: ;
E_1015f01f:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = pnx_gcall(0x1019c4f0u, 0x0u, 0u, 0u, 0u, 0u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_1015f024:
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
    goto L_1015efc5;
L_1015f026: ;
E_1015f026:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t2 = pnx_gcall(0x1019c3e0u, 0x0u, 0u, 0u, 0u, 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_1015f02b:
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
    goto L_1015efc5;
L_1015f02d: ;
E_1015f02d:
    if (ebp != 0x40u) goto L_1015f03e;
E_1015f032:
    loc_10 = 0x200u;
    goto L_1015f037;
L_1015f0cf: ;
E_1015f0cf:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t33 = (Acter_IsEvent(eax, in_ecx, machine_edx), 0u);
    t34 = in_ecx;
    t35 = machine_edx;
    eax = t33;
    ecx = t34;
    edx = t35;
E_1015f0d4:
    if ((uint8_t)eax == 1u) goto L_1015f0e4;
E_1015f0d8:
    loc_18 = 0x20u;
    goto L_1015f0da;
L_1015f2a0: ;
E_1015f2a0:
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    pnx_gcall(0x10160960u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx)); return;
    return;
L_1015f2aa: ;
E_1015f2aa:
    if ((XI_GLOBAL(uint32_t, 0x10664520u)) == 0u) goto L_1015f29c;
    eax = (XI_GLOBAL(uint32_t, 0x10664520u));
E_1015f2b3:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t114 = (YkWndYesno_cancel_shutdown_prompt(edx), 0u);
    t115 = in_ecx;
    t116 = machine_edx;
    eax = t114;
    ecx = t115;
    edx = t116;
E_1015f2b8:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    pnx_gcall(0x10160a50u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx)); return;
    return;
}
