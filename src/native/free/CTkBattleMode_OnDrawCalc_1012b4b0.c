/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012b4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkBattleMode_OnDrawCalc_1012b4b0.h"
#include "StringPageDestroyAll_10152f20.h"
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
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_GetMousePoint_1015df60.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "TargetMenu_Is1FFDifferentFromActer_10133a40.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "UI_DockReset_1015f760.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "menu_actionm1_fn_1012b2d0_1012b2d0.h"
#include "party_is_leader_or_solo_10201690.h"

uint32_t CTkBattleMode_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d85;
    double d88;
    double d89;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t86;
    uint32_t t87;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    switch (pnx_entry)
    {
    case 0x1012b4c8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1012b4c8;
    case 0x1012b4deu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1012b4de;
    case 0x1012b4e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1012b4e6;
    case 0x1012b4f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1012b4f4;
    case 0x1012b513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1012b513;
    case 0x1012b52bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b52b;
    case 0x1012b536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b536;
    case 0x1012b54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1012b54e;
    case 0x1012b55fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1012b55f;
    case 0x1012b56cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b56c;
    case 0x1012b577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1012b577;
    case 0x1012b580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1012b580;
    case 0x1012b58bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1012b58b;
    case 0x1012b596u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1012b596;
    case 0x1012b5a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b5a4;
    case 0x1012b5a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b5a8;
    case 0x1012b5adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b5ad;
    case 0x1012b5b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b5b8;
    case 0x1012b5c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b5c4;
    case 0x1012b5d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b5d6;
    case 0x1012b5e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b5e0;
    case 0x1012b5f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b5f2;
    case 0x1012b5fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b5fd;
    case 0x1012b5ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b5ff;
    case 0x1012b611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b611;
    case 0x1012b618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b618;
    case 0x1012b61bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b61b;
    case 0x1012b61eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b61e;
    case 0x1012b624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b624;
    case 0x1012b62au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b62a;
    case 0x1012b62eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b62e;
    case 0x1012b644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b644;
    case 0x1012b64eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b64e;
    case 0x1012b655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b655;
    case 0x1012b65du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b65d;
    case 0x1012b65fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b65f;
    case 0x1012b690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b690;
    case 0x1012b698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b698;
    case 0x1012b69eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b69e;
    case 0x1012b6a9u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b6a9;
    case 0x1012b6acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b6ac;
    case 0x1012b6b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b6b5;
    case 0x1012b6bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b6bd;
    case 0x1012b6bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b6bf;
    case 0x1012b6c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b6c3;
    case 0x1012b6cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b6cd;
    case 0x1012b6ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b6eb;
    case 0x1012b6f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b6f5;
    case 0x1012b6fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b6fc;
    case 0x1012b701u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b701;
    case 0x1012b710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b710;
    case 0x1012b71fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b71f;
    case 0x1012b72du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b72d;
    case 0x1012b73au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b73a;
    case 0x1012b73fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b73f;
    case 0x1012b75cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b75c;
    case 0x1012b76eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b76e;
    case 0x1012b793u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b793;
    case 0x1012b7a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b7a8;
    case 0x1012b7c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012b7c2;
    case 0x1012b7deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b7de;
    case 0x1012b7e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b7e3;
    case 0x1012b7fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b7fa;
    case 0x1012b815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b815;
    case 0x1012b825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b825;
    case 0x1012b83cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b83c;
    case 0x1012b852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b852;
    case 0x1012b858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b858;
    case 0x1012b864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b864;
    case 0x1012b86bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1012b86b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x68u)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
    E_1012b4de: ;
        if ((XI_GLOBAL(uint32_t, 0x10578178u)) != 1u)
        {
            edx = in_edx;
        }
        else
        {
    E_1012b4e6: ;
            t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
            *out_edx = t3;
            CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), t3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t4 = (*out_edx);
            edx = t4;
        }
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
    E_1012b4c8: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
        *out_edx = in_edx;
        CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t1, 1u, 1u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx);
        t2 = (*out_edx);
        edx = t2;
    }
    E_1012b4f4: ;
    t5 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x68u));
    XI_GLOBAL(uint32_t, 0x10578178u) = (uint32_t)(t5);
    *out_eax = t5;
    *out_edx = edx;
    t6 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t7 = (*out_edx);
    if (t6 != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_1012b52b;
    }
    eax = t6;
    E_1012b513: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
    *out_edx = t8;
    t9 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, 1u, eax, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
    t10 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = in_ebp;
    *out_edx = t10;
    return t9;
L_1012b52b: ;
    E_1012b52b: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x70u)) == 0u)
    {
        ebp = in_ebp;
        goto L_1012b86b;
    }
    ebx = xi_ld32(XI_PTR(unsigned char *, eax + 0x70u));
    E_1012b536: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint16_t)(3u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    { pnx_callee_eax = eax; *out_ecx = (XI_GLOBAL(uint32_t, 0x1057876cu)); *out_edx = edx; t11 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t12 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        edx = t12;
        edi = 0u;
        goto L_1012b5ad;
    }
    eax = t11;
    edx = t12;
    E_1012b54e: ;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    { pnx_callee_eax = (*out_eax); t14 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, t13), &pnx_callee_eax), pnx_callee_eax); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 0u)
    {
        edx = t16;
        edi = 0u;
        goto L_1012b5ad;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    ebp = t14;
    E_1012b55f: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); t17 = YkCommon_ActorPairTest1FF(ebp, eax, (pnx_sp0_src - 0x20u)); }
    t18 = (*out_edx);
    if ((uint8_t)t17 == 0u)
    {
        eax = t17;
        edx = t18;
        goto L_1012b577;
    }
    edx = t18;
    E_1012b56c: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint16_t)(2u));
    edi = 2u;
L_1012b5ad: ;
    E_1012b5ad: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x170u));
    if (t21 == 1u) goto L_1012b5f2;
    eax = t21 - 1u;
    ecx = t21;
    E_1012b5b8: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    *out_eax = eax;
    *out_edx = edx;
    t22 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, ebx), ecx);
    t23 = (*out_edx);
    if ((uint8_t)t22 != 0u)
    {
        edx = t23;
        goto L_1012b5e0;
    }
    edx = t23;
    E_1012b5c4: ;
    t24 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x170u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t24));
    *out_eax = t24;
    *out_edx = edx;
    t25 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, ebx), t24);
    t26 = (*out_edx);
    if ((uint8_t)t25 != 0u)
    {
        edx = t26;
        goto L_1012b5e0;
    }
    eax = t25;
    edx = t26;
    E_1012b5d6: ;
    XI_GLOBAL(uint8_t, 0x10578174u) = (uint8_t)((uint8_t)eax);
    ecx = edi * 2u;
L_1012b5fd: ;
    E_1012b5fd: ;
    eax = 0u;
L_1012b5ff: ;
    E_1012b5ff: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_eax = eax;
    t27 = menu_actionm1_fn_1012b2d0(XI_CAST(struct menu_actionm1 *, (uint32_t)(uintptr_t)(self)), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x24u), eax, ecx, &pnx_callee_eax, out_ecx, out_edx);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)arg_0x4 == 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        ebx = (ebx & 0xffffff00u) | (uint8_t)arg_0x4;
        ebp = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
        ecx = t28;
        edx = t29;
        ebx = (ebx & 0xffffff00u) | (uint8_t)arg_0x4;
        ebp = xi_ld32(pnx_sp0 + (-24));
    E_1012b611: ;
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) == 1u)
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) - 1u;
            goto L_1012b62a;
        }
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) - 1u;
    E_1012b618: ;
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_1012b624;
        }
        eax = eax - 1u;
    E_1012b61b: ;
        if (eax != 1u)
        {
            eax = eax - 1u;
            goto L_1012b644;
        }
        eax = eax - 1u;
    E_1012b61e: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
        loc_1c = 5u;
L_1012b62e: ;
    E_1012b62e: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xdu));
        *out_eax = eax;
        *out_edx = edx;
        t30 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), loc_1c, (*out_edx), (pnx_sp0_src - 0x24u), 0xdu, loc_1c, &pnx_callee_eax, out_ecx, out_edx);
        t31 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t30));
        *out_edx = t31;
        t32 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        t33 = TargetMenu_SetText(XI_CAST(unsigned char *, t32), t30, 0u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), out_edx);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    }
L_1012b644: ;
    E_1012b644: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u)) == xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u));
    E_1012b64e: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_1012b655: ;
            if ((int32_t)((uint8_t)eax - 1u) >= 0)
            {
                eax = (uint8_t)eax - 1u;
            }
            else
            {
    E_1012b65d: ;
                eax = 0u;
            }
    E_1012b65f: ;
            t36 = 0x1036f3f8u + eax * 0x20u;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t36));
            *out_ebp = ebp;
            *out_eax = t36;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t37 = CTkMenuCtrlData_RestoreWindow(0u, XI_CAST(unsigned char *, ecx), t36, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t38 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            t39 = (t37 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t39));
            *out_ebx = ebx;
            *out_edx = t38;
            t40 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, t39, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), t39, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t41 = (*out_edx);
            t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t42));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            *out_edx = t41;
            t43 = UI_DockReset(XI_CAST(unsigned char *, 0x10621838u), 0u, t42, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), out_edx);
            t44 = (*out_edx);
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint8_t)(1u));
            eax = t43;
            edx = t44;
        }
    }
    E_1012b690: ;
    if ((uint8_t)ebx != 0u)
    {
    E_1012b698: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u)) == 1u) goto L_1012b6cd;
    E_1012b69e: ;
        if ((int32_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u)) <= 0)
        {
            eax = 0u;
            edx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u));
        }
        else
        {
            edx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u));
    E_1012b6a9: ;
            eax = 0u;
            ecx = (uint32_t)(uintptr_t)(self) + 0x1cu;
L_1012b6ac: ;
    E_1012b6ac: ;
            if (xi_ld16(XI_PTR(unsigned char *, ecx)) != xi_ld16(XI_PTR(unsigned char *, ecx + 0x1au))) goto L_1012b6bf;
            edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx));
    E_1012b6b5: ;
            if ((int32_t)(eax + 1u) < (int32_t)edx)
            {
                eax = eax + 1u;
                ecx = ecx + 2u;
                goto L_1012b6ac;
            }
            eax = eax + 1u;
    E_1012b6bd: ;
        }
L_1012b6c3: ;
    E_1012b6c3: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u)) != 1u) goto L_1012b75c;
L_1012b6cd: ;
    E_1012b6cd: ;
        if (xi_ld16(XI_PTR(unsigned char *, 0x1036f244u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) * 2u + 0x1au)) * 0xcu)) != 0x1bu)
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) * 2u + 0x1au));
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) * 2u + 0x1au)) * 3u;
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            edi = xi_ld16(XI_PTR(unsigned char *, 0x1036f244u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) * 2u + 0x1au)) * 0xcu));
    E_1012b6fc: ;
            if (edi == 0x1eu)
            {
    E_1012b701: ;
                t48 = (XI_GLOBAL(uint32_t, 0x1057876cu));
                { pnx_callee_eax = eax; *out_ecx = t48; *out_edx = edx; t49 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t50 = (*out_ecx);
                t51 = (*out_edx);
                if ((uint8_t)t49 == 0u)
                {
                    eax = t49;
                    ecx = t50;
                    edx = t51;
                }
                else
                {
                    eax = t49;
                    edx = t51;
    E_1012b710: ;
                    *out_eax = eax;
                    *out_edx = edx;
                    t52 = (XI_GLOBAL(uint32_t, 0x1057876cu));
                    { pnx_callee_eax = (*out_eax); t53 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, t52), &pnx_callee_eax), pnx_callee_eax); }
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
    E_1012b71f: ;
                        if ((xi_ld32(XI_PTR(unsigned char *, eax + 0x13cu)) & 0x40u) != 0x40u)
                        {
                            edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x13cu)) & 0x40u;
                        }
                        else
                        {
                            edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x13cu)) & 0x40u;
    E_1012b72d: ;
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                            *out_eax = eax;
                            *out_edx = edx;
                            t56 = TargetMenu_Is1FFDifferentFromActer(XI_CAST(unsigned char *, ecx), eax);
                            t57 = (*out_ecx);
                            t58 = (*out_edx);
                            if ((uint8_t)t56 != 0u)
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
    E_1012b73a: ;
                                edi = 0x327u;
                            }
                        }
                    }
                }
            }
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) * 2u + 0x1au));
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) * 2u + 0x1au)) * 3u;
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            edi = xi_ld16(XI_PTR(unsigned char *, 0x1036f244u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) * 2u + 0x1au)) * 0xcu));
    E_1012b6eb: ;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t45 = (party_is_leader_or_solo((pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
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
    E_1012b6f5: ;
                edi = 0x1cu;
            }
        }
    E_1012b73f: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xeu));
        *out_eax = eax;
        *out_edx = edx;
        t59 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_edx), (pnx_sp0_src - 0x24u), 0xeu, edi, &pnx_callee_eax, out_ecx, out_edx);
        t60 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t59));
        *out_edx = t60;
        { *out_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); t61 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x20u), t59, 0u, out_ecx, out_edx); }
        t62 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint8_t)(0u));
        eax = t61;
        edx = t62;
    }
L_1012b75c: ;
    E_1012b75c: ;
    *out_eax = eax;
    *out_edx = edx;
    t63 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), out_ecx);
    t64 = (*out_edx);
    if ((uint8_t)t63 == 0u)
    {
        eax = t63;
        edx = t64;
        goto L_1012b864;
    }
    edx = t64;
    E_1012b76e: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t65 = (CTkMenuMng_GetMousePoint(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), &pnx_callee_eax), pnx_callee_eax); }
    t66 = (*out_edx);
    t67 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t67));
    *out_edx = t66;
    t68 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t67);
    t69 = (*out_edx);
    if ((uint8_t)t68 == 0u)
    {
        eax = t68;
        edx = t69;
        goto L_1012b864;
    }
    eax = t68;
    E_1012b793: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t70 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
    t71 = (*out_edx);
    if ((uint8_t)t70 == 0u)
    {
        eax = t70;
        edx = t71;
        goto L_1012b864;
    }
    edx = t71;
    E_1012b7a8: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = edx;
    t72 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t73 = CTkMenuCtrlData_IsOnButton(XI_CAST(unsigned char *, t72), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (pnx_sp0_src - 0x20u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t74 = (*out_ecx);
    t75 = (*out_edx);
    if ((int16_t)t73 <= 0)
    {
        eax = t73;
        edx = t75;
        goto L_1012b864;
    }
    eax = t73;
    ecx = t74;
    edx = t75;
    edi = t73;
    E_1012b7c2: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x8bu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3eu)); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t76 = CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x28u), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t77 = (*out_ecx);
    t78 = (*out_edx);
    if ((uint8_t)t76 == 0u)
    {
        eax = t76;
        ecx = t77;
        edx = t78;
    E_1012b7e3: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x8bu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3eu));
        *out_ebx = 0x42700000u;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3eu)); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t79 = CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x28u), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
        t80 = (*out_ecx);
        t81 = (*out_edx);
        if ((uint8_t)t79 == 0u)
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
    E_1012b7fa: ;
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
            arg_0x4 = (uint32_t)(int16_t)t86;
            d88 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) - (double)(int32_t)arg_0x4);
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (float)((float)d88));
            eax = t86;
            ecx = (uint32_t)(int16_t)t86;
            edx = t87;
        }
    }
    else
    {
        eax = t76;
        ecx = t77;
        edx = t78;
    E_1012b7de: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0x42700000u));
    }
    E_1012b815: ;
    d89 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    if (!(d89 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d89, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1012b86b;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d89, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_1012b825: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x8bu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3eu));
    *out_ebx = 0x42700000u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3eu)); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t90 = CTkInputCtrl_fn_10123a70(5u, eax, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x28u), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t91 = (*out_ecx);
    t92 = (*out_edx);
    if ((uint8_t)t90 != 0u)
    {
        eax = t90;
        edx = t92;
        goto L_1012b86b;
    }
    ecx = t91;
    E_1012b83c: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1036f248u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)edi * 2u + 0x1au)) * 0xcu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1036f248u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)edi * 2u + 0x1au)) * 0xcu));
        edx = (uint32_t)(int16_t)edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1036f248u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)edi * 2u + 0x1au)) * 0xcu));
        edx = (uint32_t)(int16_t)edi;
    E_1012b852: ;
        *out_eax = eax;
        *out_edx = edx;
        t93 = pnx_gcall_at((pnx_sp0_src - 0x14u), eax, 0x12u, 0u, ecx, 0u, 0u);
        t94 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint8_t)(1u));
        eax = t93;
        edx = t94;
    }
    E_1012b858: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0x42700000u));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_1012b577: ;
    E_1012b577: ;
    if ((xi_ld8(XI_PTR(unsigned char *, ebp + 0x1d0u)) & 2u) == 0u) goto L_1012b5a8;
    E_1012b580: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t19 = (XiActor_CXiActor_IsFlag1d0Clear(XI_CAST(uint32_t *, ebp), &pnx_callee_eax), pnx_callee_eax); }
    t20 = (*out_edx);
    if ((uint8_t)t19 != 0u)
    {
        edx = t20;
        goto L_1012b5a8;
    }
    edx = t20;
    E_1012b58b: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, ebp + 0x1d0u)) >> 8u & 1u)) goto L_1012b5a4;
    E_1012b596: ;
    XI_GLOBAL(uint8_t, 0x10578174u) = (uint8_t)(0u);
    ecx = 7u;
    edi = 0u;
    goto L_1012b5fd;
L_1012b5a4: ;
    E_1012b5a4: ;
    edi = 0u;
    goto L_1012b5ad;
L_1012b5a8: ;
    E_1012b5a8: ;
    edi = 1u;
    goto L_1012b5ad;
L_1012b5e0: ;
    E_1012b5e0: ;
    XI_GLOBAL(uint8_t, 0x10578174u) = (uint8_t)(0u);
    eax = 1u;
    ecx = edi * 2u + 1u;
    goto L_1012b5ff;
L_1012b5f2: ;
    E_1012b5f2: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint16_t)(1u));
    ecx = 6u;
    goto L_1012b5fd;
L_1012b624: ;
    E_1012b624: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(6u));
    loc_1c = 6u;
    goto L_1012b62e;
L_1012b62a: ;
    E_1012b62a: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    loc_1c = 7u;
    goto L_1012b62e;
L_1012b6bf: ;
    E_1012b6bf: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint8_t)(1u));
    goto L_1012b6c3;
L_1012b864: ;
    E_1012b864: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0x42700000u));
L_1012b86b: ;
    E_1012b86b: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
