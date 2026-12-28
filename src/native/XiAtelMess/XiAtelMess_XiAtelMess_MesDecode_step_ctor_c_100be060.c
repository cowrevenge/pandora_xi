/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100be060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_c_100be060.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "DmsgTextSubI_wraps_dtor_10258be0.h"
#include "DmsgText_GetCellCol0_10257970.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_do_GetRowInfo_101c8150.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "KaBuffData_ctor_wrapper_f_10258c20.h"
#include "TargetMenuSubE_wraps_FreeStrings_10155500.h"
#include "TargetMenu_GetField8_10155600.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"
#include "TargetMenu_IndexOf_wrapper_10154a40.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_10155550.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiAtelMess_MesDecode_step_ctor_c_step_ctor_wrapper_f_10227330.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_a_101c8200.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_b_100be680.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_c_100bdbe0.h"
#include "XiAtelMess_XiAtelMess_convert_text_by_language_100c2bf0.h"
#include "XiAtelMess_do_GetRowInfo_10157050.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "file_buffer_release_data_10257b40.h"
#include "forward_to_XiString_c_str_stub_c_10258c50.h"
#include "game_compute_indirect_100be690.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_c(uint32_t pnx_entry, struct XiAtelMess *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x70u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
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
;
    switch (pnx_entry)
    {
    case 0x100be071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be071;
    case 0x100be09fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be09f;
    case 0x100be0aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be0ae;
    case 0x100be0c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be0c5;
    case 0x100be0d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be0d2;
    case 0x100be0d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be0d7;
    case 0x100be0e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be0e0;
    case 0x100be0efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be0ef;
    case 0x100be0f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be0f4;
    case 0x100be10bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be10b;
    case 0x100be118u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be118;
    case 0x100be11du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be11d;
    case 0x100be12au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be12a;
    case 0x100be12fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be12f;
    case 0x100be135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be135;
    case 0x100be138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be138;
    case 0x100be13bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be13b;
    case 0x100be14au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be14a;
    case 0x100be15eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be15e;
    case 0x100be16du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be16d;
    case 0x100be181u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be181;
    case 0x100be190u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be190;
    case 0x100be19au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be19a;
    case 0x100be19eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_100be19e;
    case 0x100be1a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_100be1a6;
    case 0x100be1b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be1b2;
    case 0x100be1b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be1b6;
    case 0x100be1bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be1bf;
    case 0x100be1cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be1ca;
    case 0x100be1d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be1d1;
    case 0x100be1dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be1db;
    case 0x100be1e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be1e7;
    case 0x100be1fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be1fc;
    case 0x100be203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be203;
    case 0x100be20du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be20d;
    case 0x100be217u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be217;
    case 0x100be22cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be22c;
    case 0x100be231u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be231;
    case 0x100be237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be237;
    case 0x100be23au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be23a;
    case 0x100be23du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be23d;
    case 0x100be24cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be24c;
    case 0x100be260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be260;
    case 0x100be26fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be26f;
    case 0x100be283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be283;
    case 0x100be292u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be292;
    case 0x100be29cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be29c;
    case 0x100be2a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_100be2a0;
    case 0x100be2a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_100be2a8;
    case 0x100be2b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be2b1;
    case 0x100be2bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be2bc;
    case 0x100be2c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be2c3;
    case 0x100be2c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be2c7;
    case 0x100be2d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be2d0;
    case 0x100be2d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be2d9;
    case 0x100be2e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be2e4;
    case 0x100be2f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be2f0;
    case 0x100be305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be305;
    case 0x100be30eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be30e;
    case 0x100be315u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be315;
    case 0x100be31fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be31f;
    case 0x100be329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be329;
    case 0x100be33eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be33e;
    case 0x100be347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be347;
    case 0x100be34cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be34c;
    case 0x100be35cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be35c;
    case 0x100be368u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be368;
    case 0x100be389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be389;
    case 0x100be391u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_100be391;
    case 0x100be396u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be396;
    case 0x100be39fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be39f;
    case 0x100be3aau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be3aa;
    case 0x100be3afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be3af;
    case 0x100be3b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be3b9;
    case 0x100be3c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be3c2;
    case 0x100be3c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be3c7;
    case 0x100be3d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be3d7;
    case 0x100be3f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be3f5;
    case 0x100be3ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be3ff;
    case 0x100be404u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be404;
    case 0x100be414u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be414;
    case 0x100be432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be432;
    case 0x100be43cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be43c;
    case 0x100be441u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be441;
    case 0x100be451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be451;
    case 0x100be45eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be45e;
    case 0x100be46bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be46b;
    case 0x100be470u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be470;
    case 0x100be480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be480;
    case 0x100be497u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be497;
    case 0x100be4a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be4a4;
    case 0x100be4a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be4a9;
    case 0x100be4b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be4b9;
    case 0x100be4c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be4c1;
    case 0x100be4c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be4c4;
    case 0x100be4c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be4c7;
    case 0x100be4d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be4d8;
    case 0x100be4e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be4e9;
    case 0x100be4f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be4f0;
    case 0x100be4f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be4f4;
    case 0x100be505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be505;
    case 0x100be509u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be509;
    case 0x100be512u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be512;
    case 0x100be51du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be51d;
    case 0x100be524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be524;
    case 0x100be52eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be52e;
    case 0x100be53au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be53a;
    case 0x100be54fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be54f;
    case 0x100be556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be556;
    case 0x100be560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be560;
    case 0x100be56au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be56a;
    case 0x100be57fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be57f;
    case 0x100be581u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100be581;
    case 0x100be591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be591;
    case 0x100be5aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be5ae;
    case 0x100be5b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be5b2;
    case 0x100be5bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be5bb;
    case 0x100be5c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be5c6;
    case 0x100be5d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be5d7;
    case 0x100be5deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be5de;
    case 0x100be5e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be5e8;
    case 0x100be5f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_100be5f1;
    case 0x100be5feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be5fe;
    case 0x100be60bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelMess *, machine_esi); edi = machine_edi; goto E_100be60b;
    case 0x100be620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100be620;
    default: break;
    }
E_100be060:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (KaBuffData_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_100be071:
    t3 = arg_0x4;
    xi_st8(pnx_sp0 + (-80), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-79), (uint8_t)(0u));
    t4 = xi_ld8(XI_PTR(unsigned char *, t3) + (0));
    xi_st8(pnx_sp0 + (-78), (uint8_t)(0u));
    arg_0x4 = (uint32_t)((uint8_t)t4);
    if ((uint8_t)arg_0x4 - 0xau > 0x15u)
    {
        loc_54 = in_ebx;
        loc_58 = in_esi;
        loc_5c = in_edi;
        goto L_100be5f1;
    }
    eax = t3;
    ecx = (uint8_t)arg_0x4 - 0xau;
    edi = (uint8_t)arg_0x4;
E_100be09f:
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x100be62cu + xi_ld8(XI_PTR(unsigned char *, 0x100be65cu + ecx)) * 4u));
    switch (t5 - XI_RD)
    {
    case 0x100be0aeu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100be65cu + ecx)); goto L_100be0ae;
    case 0x100be0f4u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100be65cu + ecx)); goto L_100be0f4;
    case 0x100be12fu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100be65cu + ecx)); goto L_100be12f;
    case 0x100be231u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100be65cu + ecx)); goto L_100be231;
    case 0x100be34cu: goto L_100be34c;
    case 0x100be3c7u: goto L_100be3c7;
    case 0x100be404u: goto L_100be404;
    case 0x100be441u: goto L_100be441;
    case 0x100be470u: goto L_100be470;
    case 0x100be4a9u: goto L_100be4a9;
    case 0x100be581u: goto L_100be581;
    case 0x100be5f1u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100be65cu + ecx)); loc_54 = in_ebx; loc_58 = in_esi; loc_5c = in_edi; goto L_100be5f1;
    default: XI_TRAP(0x100be0a7u, "switch");
    }
    return 0;
L_100be0ae: ;
E_100be0ae:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (self->field_0x4)) + (3070)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (self->field_0x4)) + (3070)) * 4u));
        goto L_100be0d7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (self->field_0x4)) + (3070)) * 4u));
E_100be0c5:
    t117 = ((uint32_t)(uintptr_t)self->field_0x10);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t117));
    *out_edx = t117;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), in_cf, in_df, in_ebp, 0u, edi, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t118 = (*out_edx);
    edx = t118;
E_100be0d2:
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
L_100be5f1: ;
E_100be5f1:
    t122 = (self->field_0xc);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t122));
    *out_eax = t122;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t123 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-76))), out_eax), (*out_eax));
    t124 = (*out_edx);
    eax = t123;
    edx = t124;
E_100be5fe:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
    t125 = ((uint32_t)(uintptr_t)self->field_0x704);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t125));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;
    t126 = XiAtelMess_XiAtelMess_convert_text_by_language(XI_CAST(struct XiAtelMess *, t125), t125, eax, xi_ld32(pnx_sp0 + (-96)), (*out_edx), (pnx_esp - 0x28u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t127 = (*out_edx);
    eax = t126;
    edx = t127;
E_100be60b:
    self->field_0x704 = (void *)(uintptr_t)(eax);
;
    self->field_0xc = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t128 = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t128;
E_100be620:
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return (eax & 0xffffff00u) | 1u;
L_100be0d7: ;
E_100be0d7:
    t119 = xi_ld16(XI_PTR(unsigned char *, eax) + (528));
    if ((uint16_t)t119 == 0u)
    {
E_100be11d:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax + 0x7cu));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), in_cf, in_df, in_ebp, 0u, edi, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t121 = (*out_edx);
        edx = t121;
E_100be12a:
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
    }
    else
    {
E_100be0e0:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax + 0x214u));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), in_cf, in_df, in_ebp, 0u, edi, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t120 = (*out_edx);
        edx = t120;
E_100be0ef:
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
    }
    goto L_100be5f1;
L_100be0f4: ;
E_100be0f4:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (self->field_0x4)) + (3072)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (self->field_0x4)) + (3072)) * 4u));
        goto L_100be0d7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (self->field_0x4)) + (3072)) * 4u));
E_100be10b:
    t115 = ((uint32_t)(uintptr_t)self->field_0x14);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t115));
    *out_edx = t115;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), in_cf, in_df, in_ebp, 0u, edi, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t116 = (*out_edx);
    edx = t116;
E_100be118:
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    goto L_100be5f1;
L_100be12f: ;
E_100be12f:
    if (edi == 0x12u)
    {
        eax = eax + 1u;
E_100be181:
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
        t97 = (*out_edx);
        edx = t97;
E_100be190:
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
    }
    else
    {
        eax = eax + 1u;
        edi = edi - 0x12u;
E_100be135:
        if (edi == 1u)
        {
E_100be15e:
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t *)(uintptr_t)(out_edx));
E_100be16d:
            eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) * 4u + 0xc64u));
            edx = (self->field_0x4);
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
        }
        else
        {
            edi = edi - 1u;
E_100be138:
            if (edi != 1u)
            {
E_100be19a:
                eax = arg_0x4;
                loc_54 = in_ebx;
                loc_58 = in_esi;
                loc_5c = in_edi;
            }
            else
            {
E_100be13b:
                xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
                t96 = (*out_edx);
                edx = t96;
E_100be14a:
                eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) * 4u + 0xc50u));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
            }
        }
    }
E_100be19e:
    if (eax == 0u) goto L_100be5f1;
E_100be1a6:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t98 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t99 = (*out_edx);
    eax = t98;
    edx = t99;
E_100be1b2:
    if (eax != 0u) goto L_100be1ca;
E_100be1b6:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t100 = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t100;
E_100be1bf:
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return eax & 0xffffff00u;
L_100be1ca: ;
E_100be1ca:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t101 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t102 = (*out_ecx);
    t103 = (*out_edx);
    eax = t101;
    ecx = t102;
    edx = t103;
E_100be1d1:
    if (eax == 0u)
    {
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
    }
    else
    {
        edi = eax;
E_100be1db:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t104 = XiAtelMess_MesDecode_step_ctor_shared_step_b(ecx, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 2u, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t105 = (*out_edx);
        eax = t104;
        edx = t105;
E_100be1e7:
        xi_st8(pnx_sp0 + (-78), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t106 = (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), in_cf, in_df, in_ebp, 0u, edi, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        eax = t106;
E_100be1fc:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t107 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t108 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t107) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t109 = (*out_edx);
        eax = t108;
        edx = t109;
E_100be203:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        (TextInputFiles_Append((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), in_cf, in_df, in_ebp, 0u, edi, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t110 = (*out_ecx);
        t111 = (*out_edx);
        ecx = t110;
        edx = t111;
E_100be20d:
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t112 = (game_compute_indirect((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t113 = (*out_edx);
        eax = t112;
        edx = t113;
E_100be217:
        xi_st8(pnx_sp0 + (-78), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        (TextInputFiles_Append((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), in_cf, in_df, in_ebp, 0u, edi, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t114 = (*out_edx);
        edx = t114;
E_100be22c:
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
    }
    goto L_100be5f1;
L_100be231: ;
E_100be231:
    if (edi == 0x15u)
    {
        eax = eax + 1u;
E_100be283:
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t70 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t *)(uintptr_t)(out_edx));
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
E_100be292:
        edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
    }
    else
    {
        eax = eax + 1u;
        edi = edi - 0x15u;
E_100be237:
        if (edi == 1u)
        {
E_100be260:
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
            t69 = (*out_edx);
            edx = t69;
E_100be26f:
            eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
            edi = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) * 4u + 0xc64u));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
        }
        else
        {
            edi = edi - 1u;
E_100be23a:
            if (edi != 1u)
            {
E_100be29c:
                edi = arg_0x4;
                loc_54 = in_ebx;
                loc_58 = in_esi;
                loc_5c = in_edi;
            }
            else
            {
E_100be23d:
                xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t68 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t *)(uintptr_t)(out_edx));
                eax = t68;
E_100be24c:
                edx = (self->field_0x4);
                edi = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) * 4u + 0xc50u));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
            }
        }
    }
E_100be2a0:
    if (edi == 0u) goto L_100be5f1;
E_100be2a8:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t72 = (TargetMenu_LoadMessageSetByState_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_100be2b1:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t74 = (CTkSocial_fn_10153ff0((pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_100be2bc:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t76 = TargetMenu_IndexOf_wrapper(0u, XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-100)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t77 = (*out_ecx);
    t78 = (*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
E_100be2c3:
    if ((uint8_t)eax != 0u) goto L_100be2e4;
E_100be2c7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t79 = (TargetMenuSubE_wraps_FreeStrings(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
E_100be2d0:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t81 = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t81;
E_100be2d9:
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return eax & 0xffffff00u;
L_100be2e4: ;
E_100be2e4:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    XiAtelMess_MesDecode_step_ctor_shared_step_b(ecx, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 3u, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t82 = (*out_edx);
    edx = t82;
E_100be2f0:
    xi_st8(pnx_sp0 + (-78), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t83 = (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, in_ebp, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t84 = (*out_edx);
    eax = t83;
    edx = t84;
E_100be305:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t85 = (TargetMenu_GetField8((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t85;
E_100be30e:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t86 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t87 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t86) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t88 = (*out_edx);
    eax = t87;
    edx = t88;
E_100be315:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (TextInputFiles_Append((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, in_ebp, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t89 = (*out_ecx);
    t90 = (*out_edx);
    ecx = t89;
    edx = t90;
E_100be31f:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t91 = (game_compute_indirect((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
E_100be329:
    xi_st8(pnx_sp0 + (-78), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t93 = (TextInputFiles_Append((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, in_ebp, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t94 = (*out_edx);
    eax = t93;
    edx = t94;
E_100be33e:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (TargetMenuSubE_wraps_FreeStrings(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t95 = (*out_edx);
    edx = t95;
E_100be347:
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    goto L_100be5f1;
L_100be34c: ;
E_100be34c:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t54 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), eax + 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t *)(uintptr_t)(out_edx));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_100be35c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (KaBuffData_ctor_wrapper_f((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_100be368:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    t56 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = (self->field_0x4);
    t57 = (self->field_0x4);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t58 = XiAtelMess_do_GetRowInfo(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578768u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), t56, 0u, in_ebp, in_ebx, edi, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_100be389:
    if (eax != 0u) goto L_100be3aa;
E_100be391:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t60 = (DmsgTextSubI_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_100be396:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t62 = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t62;
E_100be39f:
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return eax & 0xffffff00u;
L_100be3aa: ;
E_100be3aa:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t63 = (forward_to_XiString_c_str_stub_c(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
E_100be3af:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t65 = (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, in_ebp, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_100be3b9:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (DmsgTextSubI_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t67 = (*out_edx);
    edx = t67;
E_100be3c2:
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    goto L_100be5f1;
L_100be3c7: ;
E_100be3c7:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), eax + 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), eax + 1u, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
E_100be3d7:
    t49 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t49));
    t50 = xi_ld16(pnx_sp0 + (-32));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t51 = (XiAtelMess_MesDecode_step_ctor_c_step_ctor_wrapper_f(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b4u))), t49, t49, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_100be3f5:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, in_ebp, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t53 = (*out_edx);
    edx = t53;
E_100be3ff:
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    goto L_100be5f1;
L_100be404: ;
E_100be404:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), eax + 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), eax + 1u, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_edx);
    edx = t44;
E_100be414:
    t45 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t45));
    *out_eax = t45;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t46 = (DmsgText_GetCellCol0((XI_GLOBAL(uint32_t, 0x10621950u)), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_100be432:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, in_ebp, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t48 = (*out_edx);
    edx = t48;
E_100be43c:
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    goto L_100be5f1;
L_100be441: ;
E_100be441:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t38 = XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), eax + 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_100be451:
    t40 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x14u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x68u;
    t41 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x14u, (uint32_t)(uintptr_t)(t40));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_100be45e:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, in_ebp, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t43 = (*out_edx);
    edx = t43;
E_100be46b:
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    goto L_100be5f1;
L_100be470: ;
E_100be470:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), eax + 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t *)(uintptr_t)(out_edx));
E_100be480:
    t33 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x14u));
    *out_eax = t33;
    *out_edx = (self->field_0x4);
    t34 = (self->field_0x4);
    pnx_esp = pnx_sp0_src - 0x68u;
    t35 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x14u, (uint32_t)(uintptr_t)(t33));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_100be497:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, in_ebp, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t37 = (*out_edx);
    edx = t37;
E_100be4a4:
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    goto L_100be5f1;
L_100be4a9: ;
E_100be4a9:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), eax + 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), eax + 1u, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    edx = t18;
E_100be4b9:
    if (edi == 0x1du)
    {
E_100be4e9:
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
    }
    else
    {
        edi = edi - 0x1du;
E_100be4c1:
        if (edi == 1u)
        {
E_100be4d8:
            eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) * 4u + 0xc64u));
            edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
        }
        else
        {
            edi = edi - 1u;
E_100be4c4:
            if (edi != 1u)
            {
E_100be4f0:
                eax = arg_0x4;
            }
            else
            {
E_100be4c7:
                eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) * 4u + 0xc50u));
            }
        }
    }
E_100be4f4:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax + 0xe000u));
    *out_eax = eax + 0xe000u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t19 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax + 0xe000u, eax, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100be505:
    if (eax != 0u) goto L_100be51d;
E_100be509:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t21 = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t21;
E_100be512:
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return eax & 0xffffff00u;
L_100be51d: ;
E_100be51d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t22 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_100be524:
    if (eax == 0u)
    {
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
    }
    else
    {
        edi = eax;
E_100be52e:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t24 = XiAtelMess_MesDecode_step_ctor_shared_step_b((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        eax = t24;
E_100be53a:
        xi_st8(pnx_sp0 + (-78), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t25 = (*out_edx);
        edx = t25;
E_100be54f:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        t26 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
E_100be556:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t29 = (TextInputFiles_Append((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
E_100be560:
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t31 = (game_compute_indirect((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        eax = t31;
E_100be56a:
        xi_st8(pnx_sp0 + (-78), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        (TextInputFiles_Append((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t32 = (*out_edx);
        edx = t32;
E_100be57f:
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
    }
    goto L_100be5f1;
L_100be581: ;
E_100be581:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), eax + 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), eax + 1u, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    edx = t6;
E_100be591:
    t7 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x4) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t7));
    *out_eax = t7;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t8 = DmsgText_do_GetRowInfo(0u, XI_CAST(unsigned char *, 0x10489948u), t7, in_ebx, edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), t7, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_100be5ae:
    if (eax != 0u) goto L_100be5c6;
E_100be5b2:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t10 = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t10;
E_100be5bb:
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return eax & 0xffffff00u;
L_100be5c6: ;
E_100be5c6:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
    pnx_esp = pnx_sp0_src - 0x64u;
    t11 = (XiAtelMess_MesDecode_step_ctor_shared_step_a(XI_CAST(uint32_t *, 0x10489948u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)))), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100be5d7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t13 = (DmsgText_GetEntryPtr_method(xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_100be5de:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t15 = (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_100be5e8:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (file_buffer_release_data((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t17 = (*out_edx);
    edx = t17;
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    goto L_100be5f1;
    return eax;
}
