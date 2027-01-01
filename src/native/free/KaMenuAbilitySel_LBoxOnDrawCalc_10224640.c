/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10224640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_LBoxOnDrawCalc_10224640.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CheckUse_i_shared_step_10101d00.h"
#include "KaComDataBuf_Exec_1021eb10.h"
#include "KaMenuAbilitySel_make_ability_index_10223c90.h"
#include "KaMenuAbilitySel_wraps_GetEntryPtr_10223b80.h"
#include "MenuPanels_ComputeCount_10225120.h"
#include "MenuPanels_ComputeDelta_10225220.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "menu_abisortw_fn_10224120_10224120.h"
#include "menu_abisortw_fn_10224160_10224160.h"
#include "menu_abisortw_fn_102245f0_102245f0.h"

uint32_t KaMenuAbilitySel_LBoxOnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_8;
    uint32_t loc_c;
    int64_t q13;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10224662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10224662;
    case 0x10224670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10224670;
    case 0x10224678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10224678;
    case 0x10224679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10224679;
    case 0x10224685u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10224685;
    case 0x10224690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10224690;
    case 0x1022469eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022469e;
    case 0x102246b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102246b6;
    case 0x102246bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102246bd;
    case 0x102246cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102246cb;
    case 0x102246d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102246d7;
    case 0x102246e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102246e8;
    case 0x102246fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102246fb;
    case 0x10224723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10224723;
    case 0x10224757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10224757;
    case 0x1022476bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022476b;
    case 0x1022477du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1022477d;
    case 0x10224785u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10224785;
    case 0x102247aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102247ae;
    case 0x102247d1u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102247d1;
    case 0x102247d6u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102247d6;
    case 0x102247dfu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102247df;
    case 0x102247e7u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102247e7;
    case 0x102247edu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102247ed;
    case 0x10224802u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10224802;
    case 0x1022480au: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1022480a;
    case 0x10224812u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10224812;
    case 0x1022481eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1022481e;
    case 0x10224826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10224826;
    case 0x10224843u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10224843;
    case 0x1022484bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1022484b;
    case 0x10224855u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10224855;
    case 0x10224861u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10224861;
    case 0x10224869u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10224869;
    case 0x10224871u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10224871;
    case 0x10224877u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10224877;
    case 0x10224887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10224887;
    case 0x102248afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102248af;
    case 0x102248b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102248b8;
    case 0x102248c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102248c6;
    case 0x102248cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102248cf;
    case 0x102248e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102248e8;
    case 0x102248f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102248f6;
    case 0x10224900u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10224900;
    case 0x10224908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10224908;
    case 0x1022490bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022490b;
    case 0x1022490eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022490e;
    case 0x10224912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10224912;
    case 0x10224930u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10224930;
    case 0x10224936u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10224936;
    case 0x10224945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10224945;
    case 0x10224960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10224960;
    case 0x1022496du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022496d;
    case 0x1022497cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1022497c;
    case 0x1022498du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1022498d;
    case 0x1022499bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1022499b;
    case 0x102249b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_102249b2;
    case 0x102249bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102249bc;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = KaComDataBuf_Exec(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667154u))), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x10667150u));
    { pnx_callee_eax = (*out_eax); t4 = KaMenuAbilitySel_make_ability_index(0u, XI_CAST(unsigned char *, t3), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = t4;
        edx = t6;
    E_10224662: ;
        if (xi_ld8(XI_PTR(unsigned char *, 0x10386159u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) * 3u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10386159u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) * 3u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    E_10224678: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
            loc_18 = ecx;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10386159u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) * 3u));
    E_10224670: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint8_t)eax));
            loc_18 = (uint8_t)eax;
            eax = (uint8_t)eax;
        }
    E_10224679: ;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); menu_abisortw_fn_102245f0(0u, XI_CAST(struct menu_abisortw *, (uint32_t)(uintptr_t)(self)), loc_18, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
        ecx = t7;
        edx = t8;
    }
    E_10224685: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102249bc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    E_10224690: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd2u)) == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102248b8;
    }
    E_1022469e: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x1038615au + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) * 3u)) - 2u > 7u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102248b8;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, 0x1038615au + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) * 3u)) - 2u;
    ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    E_102246b6: ;
    switch (eax)
    {
    case 7: goto L_102246bd;
    case 0: case 3: goto L_102246fb;
    case 1: goto L_10224723;
    case 2: goto L_1022476b;
    case 4: goto L_10224785;
    case 6: goto L_102247ae;
    case 5: ebp = in_ebp; loc_c = in_ebx; loc_10 = in_esi; loc_14 = in_edi; goto L_102248b8;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_102246bd: ;
    E_102246bd: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t45 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x1cu), 0u, out_ecx, out_edx);
    t46 = (*out_edx);
    if (t45 == 0u)
    {
        eax = t45;
        edx = t46;
    }
    else
    {
        eax = t45;
        edx = t46;
    E_102246cb: ;
        t47 = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u)) + 0x20u), (uint32_t)(t47));
        eax = t47;
    }
    E_102246d7: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t48 = (menu_abisortw_fn_10224160(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if (t48 == 0u)
    {
        ecx = t49;
        edx = t50;
        ebp = in_ebp;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        eax = t48;
        ecx = t49;
    E_102246e8: ;
        t51 = xi_ld16(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u)) + 0x2cu), (uint32_t)(t51));
        edx = t51;
        ebp = in_ebp;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
L_102248b8: ;
    E_102248b8: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10386158u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) * 3u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10386158u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) * 3u));
        goto L_102248e8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10386158u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) * 3u));
    E_102248c6: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t52 = CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (t52 != 0u)
    {
        eax = t52;
        ecx = t53;
        edx = t54;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_102248e8;
    }
    eax = t52;
    E_102248cf: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t55 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t55));
    *out_edx = t55;
    t56 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t55, 1u, eax, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
    t57 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = ebp;
    *out_edx = t57;
    return t56;
L_102246fb: ;
    E_102246fb: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t39));
    *out_eax = t39;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t40 = (menu_abisortw_fn_10224120(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t39, &pnx_callee_eax), pnx_callee_eax); }
    t41 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t40));
    *out_edx = t41;
    t42 = MenuPanels_ComputeCount(XI_CAST(unsigned char *, 0x10666ec0u), t40, 0u, (pnx_sp0_src - 0x24u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t43 = (*out_edx);
    t44 = (XI_GLOBAL(uint32_t, 0x10578474u));
    xi_st32(XI_PTR(unsigned char *, t44 + 0x24u), (uint32_t)(t42));
    ecx = t44;
    edx = t43;
    ebp = in_ebp;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_102248b8;
L_10224723: ;
    E_10224723: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t29));
    *out_eax = t29;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t30 = (menu_abisortw_fn_10224120(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t29, &pnx_callee_eax), pnx_callee_eax); }
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t30));
    t32 = MenuPanels_ComputeCount(XI_CAST(unsigned char *, 0x10666ec0u), t30, 0u, (pnx_sp0_src - 0x24u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
    t33 = (XI_GLOBAL(uint32_t, 0x10578474u));
    xi_st32(XI_PTR(unsigned char *, t33 + 0x24u), (uint32_t)(t32));
    *out_edx = t33;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t34 = (menu_abisortw_fn_10224160(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 == 0u)
    {
        ecx = t35;
        edx = t36;
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = t34;
    E_10224757: ;
        t37 = xi_ld16(XI_PTR(unsigned char *, eax + 0xcu));
        t38 = (XI_GLOBAL(uint32_t, 0x10578474u));
        xi_st32(XI_PTR(unsigned char *, t38 + 0x20u), (uint32_t)(t37));
        ecx = t37;
        edx = t38;
        ebp = in_ebp;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    goto L_102248b8;
L_1022476b: ;
    E_1022476b: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t25 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x1cu), 0u, out_ecx, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 == 0u)
    {
        ecx = t26;
        edx = t27;
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102248b8;
    }
    eax = t25;
    edx = t27;
    E_1022477d: ;
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
    ebp = in_ebp;
L_102248af: ;
    E_102248af: ;
    t28 = (XI_GLOBAL(uint32_t, 0x10578474u));
    xi_st32(XI_PTR(unsigned char *, t28 + 0x20u), (uint32_t)(eax));
    ecx = t28;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_102248b8;
L_10224785: ;
    E_10224785: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t19 = (menu_abisortw_fn_10224160(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10485a30u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x63u));
    t22 = (t21 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t19 + 6u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t22));
    *out_edx = t22;
    t23 = CheckUse_i_shared_step(0x10485a30u, t22, 0x63u, 0u, (pnx_sp0_src - 0x28u), out_ecx);
    t24 = (*out_edx);
    eax = (uint16_t)t23;
    edx = t24;
    ebp = in_ebp;
    goto L_102248af;
L_102247ae: ;
    E_102247ae: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
    *out_eax = eax;
    *out_edx = t10;
    { pnx_callee_eax = (*out_eax); t11 = (menu_abisortw_fn_10224120(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t10, &pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
    if (ebx == 9u)
    {
        ecx = t11;
        edx = t12;
        loc_8 = t11;
    E_10224855: ;
        if ((XI_GLOBAL(uint8_t, 0x10485640u)) != 0x11u)
        {
            edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
            goto L_10224869;
        }
        edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
    E_10224861: ;
        ebx = (ebx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485641u));
L_10224877: ;
    E_10224877: ;
        eax = 0x11u;
        ebp = 0x78u;
        edi = (-((uint8_t)ebx < 0x28u) & 0xfffffffeu) + 2u;
    }
    else
    {
        ecx = t11;
        edx = t12;
        loc_8 = t11;
    E_102247d1: ;
        if (ebx == 0xfu)
        {
    E_10224812: ;
            if ((XI_GLOBAL(uint8_t, 0x10485640u)) != 0x14u)
            {
                edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
                goto L_10224843;
            }
    E_1022481e: ;
            edx = (XI_GLOBAL(uint8_t, 0x10485641u));
L_10224826: ;
    E_10224826: ;
            q13 = (int64_t)cow_muls(0x66666667u, edx - 0xau);
            t14 = (uint32_t)((int32_t)cow_qhi(q13) >> 3u);
            eax = t14 >> 0x1fu;
            edx = t14;
            ebp = 0xf0u;
            edi = t14 + (t14 >> 0x1fu) + 1u;
        }
        else
        {
    E_102247d6: ;
            if (ebx != 0x12u)
            {
                eax = 9u;
                ebp = 0u;
                edi = 0u;
            }
            else
            {
    E_102247df: ;
                if ((XI_GLOBAL(uint8_t, 0x10485640u)) != 9u) goto L_10224802;
    E_102247e7: ;
                ebx = (ebx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485641u));
L_102247ed: ;
    E_102247ed: ;
                eax = 9u;
                ebp = 0x5au;
                edi = (-((uint8_t)ebx < 0x19u) & 0xfffffffdu) + 3u;
            }
        }
    }
L_10224887: ;
    E_10224887: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    *out_eax = eax;
    t15 = MenuPanels_ComputeCount(XI_CAST(unsigned char *, 0x10666ec0u), ecx, edi, (pnx_sp0_src - 0x28u), ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    t16 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u)) + 0x24u), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
    *out_edx = t16;
    t17 = MenuPanels_ComputeDelta(XI_CAST(unsigned char *, 0x10666ec0u), t16, edi, (pnx_sp0_src - 0x28u), ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    ebp = xi_ld32(pnx_sp0 + (-24));
    goto L_102248af;
L_10224802: ;
    E_10224802: ;
    if ((XI_GLOBAL(uint8_t, 0x10485642u)) != 9u)
    {
        eax = 9u;
        ebp = 0u;
        edi = 0u;
        goto L_10224887;
    }
    E_1022480a: ;
    ebx = (ebx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485643u));
    goto L_102247ed;
L_10224843: ;
    E_10224843: ;
    if ((XI_GLOBAL(uint8_t, 0x10485642u)) != 0x14u)
    {
        eax = 0x14u;
        ebp = 0u;
        edi = 0u;
        goto L_10224887;
    }
    E_1022484b: ;
    edx = (XI_GLOBAL(uint8_t, 0x10485643u));
    goto L_10224826;
L_10224869: ;
    E_10224869: ;
    if ((XI_GLOBAL(uint8_t, 0x10485642u)) != 0x11u)
    {
        eax = 0x11u;
        ebp = 0u;
        edi = 0u;
        goto L_10224887;
    }
    E_10224871: ;
    ebx = (ebx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485643u));
    goto L_10224877;
L_102248e8: ;
    E_102248e8: ;
    if ((uint8_t)arg_0x4 != 1u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg_0x4;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg_0x4;
        ebx = (ebx & 0xffffff00u) | 1u;
    E_102248f6: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u));
        }
        else
        {
    E_10224900: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) == 0u)
            {
    E_10224936: ;
                t62 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t62));
                *out_eax = t62;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t63 = (menu_abisortw_fn_10224120(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t62, &pnx_callee_eax), pnx_callee_eax); }
                t64 = (*out_ecx);
                t65 = (*out_edx);
                if ((int32_t)t63 < 0)
                {
                    eax = t63;
                    edx = t65;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
                else
                {
                    eax = t63;
                    ecx = t64;
                    edx = t65;
    E_10224945: ;
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                    { xi_st32(pnx_sp0 + (-24), (uint32_t)(eax)); pnx_callee_eax = eax; *out_ecx = ecx; *out_edx = edx; t66 = (XiAtelMess_fn_10223930((pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t67 = (*out_edx);
                    *out_edx = t67;
                    { pnx_callee_eax = (*out_eax); t68 = (KaMenuAbilitySel_wraps_GetEntryPtr(t66, xi_ld32(pnx_sp0 + (-24)), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t69 = (*out_edx);
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t68));
                    *out_edx = t69;
                    { *out_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); t70 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x20u), t68, 2u, out_ecx, out_edx); }
                    t71 = (*out_edx);
                    eax = t70;
                    edx = t71;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    E_10224908: ;
                if (eax == 1u)
                {
                    eax = eax - 1u;
                    goto L_10224930;
                }
                eax = eax - 1u;
    E_1022490b: ;
                if (eax != 1u)
                {
                    eax = eax - 1u;
                    goto L_10224960;
                }
                eax = eax - 1u;
    E_1022490e: ;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0xbu));
                loc_1c = 0xbu;
L_10224912: ;
    E_10224912: ;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0xeu));
                *out_eax = eax;
                *out_edx = edx;
                t58 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), loc_1c, (*out_edx), (pnx_sp0_src - 0x24u), 0xeu, loc_1c, &pnx_callee_eax, out_ecx, out_edx);
                t59 = (*out_edx);
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t58));
                *out_edx = t59;
                { *out_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); t60 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x20u), t58, 2u, out_ecx, out_edx); }
                t61 = (*out_edx);
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u), (uint8_t)((uint8_t)ebx));
                eax = t60;
                edx = t61;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
L_10224960: ;
    E_10224960: ;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u)) + 8u)) != 0u)
        {
    E_1022496d: ;
            *out_edx = edx;
            { pnx_callee_eax = eax; t72 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t73 = (*out_edx);
            if ((uint8_t)t72 == 0u)
            {
                eax = t72;
                edx = t73;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
    E_1022497c: ;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    E_1022498d: ;
                    t74 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t74));
                    t75 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t75));
                    eax = t75;
                }
    E_1022499b: ;
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_eax = eax;
                *out_edx = (XI_GLOBAL(uint32_t, 0x10667144u));
                t76 = (XI_GLOBAL(uint32_t, 0x10667144u));
                t77 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t76 + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t78 = (*out_edx);
                if ((uint8_t)t77 == 0u)
                {
                    eax = t77;
                    edx = t78;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
                else
                {
                    edx = t78;
    E_102249b2: ;
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    *out_edx = edx;
                    t79 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t80 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t79 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, 0u);
                    t81 = (*out_edx);
                    eax = t80;
                    edx = t81;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
            }
        }
    }
L_102249bc: ;
    E_102249bc: ;
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10224930: ;
    E_10224930: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xau));
    loc_1c = 0xau;
    goto L_10224912;
    return 0u;
}
