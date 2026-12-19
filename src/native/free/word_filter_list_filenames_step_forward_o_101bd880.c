/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bd880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "word_filter_list_filenames_step_forward_o_101bd880.h"
#include "CTkMsgWinData_AddErrorString_10129eb0.h"
#include "XiFileManager_XiFileManager_forward_b_101c47c0.h"
#include "XiFileManager_XiFileManager_forward_j_101c4b50.h"
#include "XiFileManager_XiFileManager_forward_o_101c4c80.h"
#include "XiFileManager_XiFileManager_read_members_101c4c60.h"
#include "fn_10312bee_10312bee.h"
#include "word_filter_list_filenames_step_forward_o_inner_step_101be140.h"
#include "word_filter_list_filenames_step_forward_o_inner_step_a_101be130.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_101be0b0.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_a_101be030.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_b_101be240.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_c_101be220.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_d_101be200.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_e_101be1e0.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_f_101be1c0.h"

uint32_t word_filter_list_filenames_step_forward_o(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[16252];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 16212;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_3ef4;
    uint32_t loc_3ef8;
    uint32_t loc_3f00;
    uint32_t loc_3f04;
    uint32_t loc_3f08;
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
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101bd88au: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; goto E_101bd88a;
    case 0x101bd8a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_101bd8a3;
    case 0x101bd8b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_101bd8b2;
    case 0x101bd8b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_101bd8b7;
    case 0x101bd8bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bd8bb;
    case 0x101bd8cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_101bd8cb;
    case 0x101bd8d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_101bd8d2;
    case 0x101bd8e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_101bd8e9;
    case 0x101bd8efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_101bd8ef;
    case 0x101bd8fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bd8fc;
    case 0x101bd90au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bd90a;
    case 0x101bd917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bd917;
    case 0x101bd933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bd933;
    case 0x101bd93eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f04 = xi_ld32(pnx_sp0 + (-16132)); goto E_101bd93e;
    case 0x101bd946u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f04 = xi_ld32(pnx_sp0 + (-16132)); goto E_101bd946;
    case 0x101bd968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; goto E_101bd968;
    case 0x101bd98eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bd98e;
    case 0x101bd9a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bd9a0;
    case 0x101bd9aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bd9aa;
    case 0x101bd9b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bd9b6;
    case 0x101bd9d7u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bd9d7;
    case 0x101bd9e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bd9e2;
    case 0x101bd9f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bd9f0;
    case 0x101bd9f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bd9f6;
    case 0x101bd9fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bd9fc;
    case 0x101bda01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda01;
    case 0x101bda07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda07;
    case 0x101bda0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda0c;
    case 0x101bda12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda12;
    case 0x101bda15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda15;
    case 0x101bda1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda1e;
    case 0x101bda22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda22;
    case 0x101bda2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda2d;
    case 0x101bda3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda3c;
    case 0x101bda4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda4a;
    case 0x101bda4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda4c;
    case 0x101bda52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda52;
    case 0x101bda5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda5d;
    case 0x101bda68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); goto E_101bda68;
    case 0x101bda70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bda70;
    case 0x101bda79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bda79;
    case 0x101bda87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bda87;
    case 0x101bda92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bda92;
    case 0x101bdaa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdaa0;
    case 0x101bdaa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdaa6;
    case 0x101bdaacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdaac;
    case 0x101bdab2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdab2;
    case 0x101bdab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdab8;
    case 0x101bdabeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdabe;
    case 0x101bdac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdac4;
    case 0x101bdad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdad4;
    case 0x101bdae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdae7;
    case 0x101bdaeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdaee;
    case 0x101bdaf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdaf5;
    case 0x101bdafcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdafc;
    case 0x101bdb03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdb03;
    case 0x101bdb0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdb0a;
    case 0x101bdb1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdb1c;
    case 0x101bdb28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdb28;
    case 0x101bdb4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdb4a;
    case 0x101bdb52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdb52;
    case 0x101bdb72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); goto E_101bdb72;
    case 0x101bdb81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); goto E_101bdb81;
    case 0x101bdb96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdb96;
    case 0x101bdbacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdbac;
    case 0x101bdbb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdbb0;
    case 0x101bdbc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdbc8;
    case 0x101bdbd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdbd2;
    case 0x101bdbd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdbd7;
    case 0x101bdbd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdbd9;
    case 0x101bdbdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdbdf;
    case 0x101bdbf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdbf4;
    case 0x101bdc0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdc0e;
    case 0x101bdc16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdc16;
    case 0x101bdc22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdc22;
    case 0x101bdc2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdc2e;
    case 0x101bdc36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdc36;
    case 0x101bdc45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdc45;
    case 0x101bdc68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdc68;
    case 0x101bdc6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdc6c;
    case 0x101bdc81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdc81;
    case 0x101bdc9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdc9c;
    case 0x101bdca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdca4;
    case 0x101bdcb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdcb9;
    case 0x101bdccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdccf;
    case 0x101bdcd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdcd7;
    case 0x101bdce5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdce5;
    case 0x101bdcedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdced;
    case 0x101bdcfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdcfc;
    case 0x101bdd07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdd07;
    case 0x101bdd23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdd23;
    case 0x101bdd31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdd31;
    case 0x101bdd3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdd3c;
    case 0x101bdd58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdd58;
    case 0x101bdd64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdd64;
    case 0x101bdd6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdd6c;
    case 0x101bdd85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdd85;
    case 0x101bdd9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdd9b;
    case 0x101bdd9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdd9f;
    case 0x101bdda9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdda9;
    case 0x101bddadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bddad;
    case 0x101bddb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bddb8;
    case 0x101bddc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bddc3;
    case 0x101bddceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bddce;
    case 0x101bdde7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdde7;
    case 0x101bddebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bddeb;
    case 0x101bddf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bddf8;
    case 0x101bddffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bddff;
    case 0x101bde0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bde0f;
    case 0x101bde21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bde21;
    case 0x101bde28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bde28;
    case 0x101bde45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bde45;
    case 0x101bde4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bde4a;
    case 0x101bde60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bde60;
    case 0x101bde64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bde64;
    case 0x101bde88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bde88;
    case 0x101bde8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bde8a;
    case 0x101bdea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdea4;
    case 0x101bdeb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdeb1;
    case 0x101bdec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdec2;
    case 0x101bded3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bded3;
    case 0x101bdedfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdedf;
    case 0x101bdeebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdeeb;
    case 0x101bdef8u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdef8;
    case 0x101bdf07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf07;
    case 0x101bdf15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf15;
    case 0x101bdf1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf1b;
    case 0x101bdf1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf1d;
    case 0x101bdf23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf23;
    case 0x101bdf34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf34;
    case 0x101bdf39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf39;
    case 0x101bdf49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf49;
    case 0x101bdf54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf54;
    case 0x101bdf5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf5d;
    case 0x101bdf5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf5f;
    case 0x101bdf69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf69;
    case 0x101bdf6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf6e;
    case 0x101bdf70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf70;
    case 0x101bdf78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf78;
    case 0x101bdf7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf7f;
    case 0x101bdf85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf85;
    case 0x101bdf8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf8c;
    case 0x101bdf92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf92;
    case 0x101bdf99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf99;
    case 0x101bdf9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdf9f;
    case 0x101bdfa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdfa6;
    case 0x101bdfacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdfac;
    case 0x101bdfb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdfb3;
    case 0x101bdfb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdfb9;
    case 0x101bdfbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdfbe;
    case 0x101bdfc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdfc7;
    case 0x101bdfd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3f08 = xi_ld32(pnx_sp0 + (-16136)); loc_3f00 = xi_ld32(pnx_sp0 + (-16128)); loc_3ef8 = xi_ld32(pnx_sp0 + (-16120)); loc_3ef4 = xi_ld32(pnx_sp0 + (-16116)); goto E_101bdfd2;
    case 0x101bdfe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_101bdfe4;
    case 0x101bdfe9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_101bdfe9;
    case 0x101bdff7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101bdff7;
    case 0x101be005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101be005;
    case 0x101be00du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101be00d;
    case 0x101be018u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101be018;
    default: break;
    }
E_101bd880:
E_101bd88a:
    xi_st32(pnx_sp0 + (-16144), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16148), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16124), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16152), (uint32_t)(arg1));
    *out_eax = 0x3f0cu;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16184), xi_ld32(pnx_sp0 + (-16148)));
    t1 = (XiFileManager_XiFileManager_forward_o(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101bd8a3:
    xi_st32(pnx_sp0 + (-16152), (uint32_t)(arg1));
    if ((uint8_t)eax == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
        goto L_101bdfe4;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
E_101bd8b2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16148), xi_ld32(pnx_sp0 + (-16148)));
    t3 = (XiFileManager_XiFileManager_forward_j(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_101bd8b7:
    if (eax != 0u) goto L_101bd8cb;
E_101bd8bb:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-16144));
    *out_edi = xi_ld32(pnx_sp0 + (-16148));
    *out_ebp = in_ebp;
    return 1u;
L_101bd8cb: ;
E_101bd8cb:
    if ((int32_t)eax > 9200) goto L_101bd8ef;
E_101bd8d2:
    xi_st32(pnx_sp0 + (-16152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16156), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9200))));
    xi_st32(pnx_sp0 + (-16164), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9200));
    t6 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (16148), xi_ld32(pnx_sp0 + (-16148)));
    t7 = (XiFileManager_XiFileManager_forward_b(t6, arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9200)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_101bd8e9:
    if (eax != 0u)
    {
        esi = eax;
        goto L_101bd917;
    }
L_101bd8ef: ;
E_101bd8ef:
    xi_st32(pnx_sp0 + (-16152), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16156), (uint32_t)(0x15bu));
    xi_st32(pnx_sp0 + (-16160), (uint32_t)(9u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16148), xi_ld32(pnx_sp0 + (-16152)));
    t71 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x15bu);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    eax = t71;
    ecx = t72;
    edx = t73;
E_101bd8fc:
    xi_st32(pnx_sp0 + (-16156), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16112))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16112));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16152), xi_ld32(pnx_sp0 + (-16140)));
    t74 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16112))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16144))));
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_101bd90a:
    xi_st32(pnx_sp0 + (-16152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16112))));
L_101be00d: ;
E_101be00d:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16140), xi_ld32(pnx_sp0 + (-16148)));
    t82 = CTkMsgWinData_AddErrorString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16112)), 0u, cf, 0u, eax, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax));
    eax = t82;
E_101be018:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-16144));
    *out_edi = xi_ld32(pnx_sp0 + (-16148));
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101bd917: ;
E_101bd917:
    xi_st32(pnx_sp0 + (-16152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16160), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-16164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9200))));
    xi_st32(pnx_sp0 + (-16168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16172), (uint32_t)(0xfde9u));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9200));
    t10 = (XI_GLOBAL(uint32_t, 0x10329144u));
    xi_st32(pnx_sp0 + (16148), xi_ld32(pnx_sp0 + (-16148)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(t10), 0x10u, 0u, 0u, 0u, 6u, 0xfde9u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9200))), (uint32_t)(uintptr_t)(esi), 0u, 0u);   /* kernel32.dll!MultiByteToWideChar */
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    edi = t10;
E_101bd933:
    xi_st32(pnx_sp0 + (-16132), (uint32_t)(eax));
    if ((int32_t)eax <= 3200)
    {
        loc_3f04 = eax;
    }
    else
    {
E_101bd93e:
        xi_st32(pnx_sp0 + (-16132), (uint32_t)(0xc80u));
        loc_3f04 = 0xc80u;
    }
E_101bd946:
    xi_st32(pnx_sp0 + (-16152), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16156), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16160), (uint32_t)(loc_3f04));
    xi_st32(pnx_sp0 + (-16164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600))));
    xi_st32(pnx_sp0 + (-16168), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-16172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9200))));
    xi_st32(pnx_sp0 + (-16176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16180), (uint32_t)(0xfde9u));
    xi_st32(pnx_sp0 + (16148), xi_ld32(pnx_sp0 + (-16156)));
    pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-9200))), 0xfde9u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-9200))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-15600))), (uint32_t)(uintptr_t)(loc_3f04));
    t13 = (*out_ecx);
    ecx = t13;
    ebx = loc_3f04;
E_101bd968:
    xi_st32(pnx_sp0 + (-16136), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-16137), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-16120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16128), (uint32_t)(0u));
    if ((int32_t)ebx <= 0)
    {
        esi = 0u;
        goto L_101bdf49;
    }
    ebp = 0u;
    esi = 0u;
    loc_3f08 = 0u;
    loc_3ef8 = 0u;
    loc_3ef4 = 0u;
    loc_3f00 = 0u;
L_101bd98e: ;
E_101bd98e:
    if (xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600)))) == 0xdu) goto L_101bded3;
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600))));
E_101bd9a0:
    if ((uint16_t)ecx == 0xau) goto L_101bded3;
E_101bd9aa:
    if (loc_3f08 != 0u)
    {
        eax = loc_3f08;
        goto L_101bda70;
    }
    eax = loc_3f08;
E_101bd9b6:
    xi_st8(pnx_sp0 + (-16137), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-16120), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + 0x42u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-16116), (uint32_t)(0u));
    if ((uint16_t)ecx != 0x28u)
    {
        eax = esi * 5u;
        goto L_101bda4c;
    }
    edi = arg2 + esi * 0x64u;
E_101bd9d7:
    if ((int32_t)(ebp + 1u) >= (int32_t)xi_ld32(pnx_sp0 + (-16132)))
    {
        ecx = ebp + 1u;
        goto L_101bda1e;
    }
    eax = xi_ld32(pnx_sp0 + (-16132));
    ecx = ebp + 1u;
    edx = 0u;
L_101bd9e2: ;
E_101bd9e2:
    if (xi_ld16(XI_PTR(unsigned char *, ecx * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600)))) == 0xdu) goto L_101bda1e;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600))));
E_101bd9f0:
    if ((uint16_t)eax == 0xau) goto L_101bda1e;
E_101bd9f6:
    if ((uint16_t)eax != 0x69u) goto L_101bda01;
E_101bd9fc:
    edx = edx | 4u;
L_101bda15: ;
E_101bda15:
    if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-16132)))
    {
        eax = xi_ld32(pnx_sp0 + (-16132));
        ecx = ecx + 1u;
        goto L_101bd9e2;
    }
    ecx = ecx + 1u;
L_101bda1e: ;
E_101bda1e:
    edx = 0u;
L_101bda3c: ;
E_101bda3c:
    t14 = xi_ld32(pnx_sp0 + (-16132));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(edx));
    if ((int32_t)ebp >= (int32_t)t14) goto L_101bdf34;
    eax = t14;
E_101bda4a:
    loc_3ef8 = 0u;
    loc_3ef4 = 0u;
L_101bda79: ;
E_101bda79:
    if (xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600)))) != 0x5cu)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600))));
        goto L_101bdae7;
    }
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600))));
E_101bda87:
    if ((int32_t)(ebp + 1u) >= (int32_t)xi_ld32(pnx_sp0 + (-16132)))
    {
        eax = xi_ld32(pnx_sp0 + (-16132));
        goto L_101bdae7;
    }
    eax = xi_ld32(pnx_sp0 + (-16132));
E_101bda92:
    if (xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15598)))) == 0x28u) goto L_101bdac4;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15598))));
E_101bdaa0:
    if ((uint16_t)eax == 0x29u) goto L_101bdac4;
E_101bdaa6:
    if ((uint16_t)eax == 0x5bu) goto L_101bdac4;
E_101bdaac:
    if ((uint16_t)eax == 0x5du) goto L_101bdac4;
E_101bdab2:
    if ((uint16_t)eax == 0x5eu) goto L_101bdac4;
E_101bdab8:
    if ((uint16_t)eax == 0x2du) goto L_101bdac4;
E_101bdabe:
    if ((uint16_t)eax != 0x2eu) goto L_101bdae7;
L_101bdac4: ;
E_101bdac4:
    if ((int32_t)(loc_3f08 + 1u) >= 31)
    {
        ecx = loc_3f08;
    }
    else
    {
        ecx = loc_3f08;
E_101bdad4:
        xi_st8(XI_PTR(unsigned char *, arg2 + ecx + esi * 0x64u + 0x43u), (uint8_t)(1u));
    }
L_101bdf23: ;
E_101bdf23:
    xi_st32(pnx_sp0 + (-16128), (uint32_t)(ebp + 1u));
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-16132)))
    {
        loc_3f00 = ebp + 1u;
        ebp = ebp + 1u;
        goto L_101bd98e;
    }
L_101bdf34: ;
E_101bdf34:
    if ((int32_t)esi < 100) goto L_101bdf49;
L_101bdf39: ;
E_101bdf39:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0x64u));
L_101bdf54: ;
E_101bdf54:
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
E_101bdf5d:
        esi = arg2;
        edi = 0u;
L_101bdf5f: ;
E_101bdf5f:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (66)) == 1u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (66));
            ecx = esi + 4u;
E_101bdf69:
            if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 4u) != 0u)
            {
E_101bdf6e:
                edx = 0u;
L_101bdf70: ;
E_101bdf70:
                if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_101bdfc7;
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
E_101bdf78:
                if (xi_ld8(XI_PTR(unsigned char *, edx + esi + 0x43u)) == 1u) goto L_101bdfc7;
E_101bdf7f:
                if ((uint16_t)eax != 0xff3bu)
                {
E_101bdf8c:
                    if ((uint16_t)eax != 0xff3du)
                    {
E_101bdf99:
                        if ((uint16_t)eax != 0xff3eu)
                        {
E_101bdfa6:
                            if ((uint16_t)eax != 0xff0du)
                            {
E_101bdfb3:
                                if ((uint16_t)eax == 0xff0eu)
                                {
E_101bdfb9:
                                    xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)(0x2eu));
                                }
                            }
                            else
                            {
E_101bdfac:
                                xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)(0x2du));
                            }
                        }
                        else
                        {
E_101bdf9f:
                            xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)(0x5eu));
                        }
                    }
                    else
                    {
E_101bdf92:
                        xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)(0x5du));
                    }
                }
                else
                {
E_101bdf85:
                    xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)(0x5bu));
                }
E_101bdfbe:
                if ((int32_t)(edx + 1u) < 31)
                {
                    ecx = ecx + 2u;
                    edx = edx + 1u;
                    goto L_101bdf70;
                }
            }
        }
L_101bdfc7: ;
E_101bdfc7:
        if (edi + 1u < xi_ld32(XI_PTR(unsigned char *, arg3) + (0)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
            esi = esi + 0x64u;
            edi = edi + 1u;
            goto L_101bdf5f;
        }
    }
E_101bdfd2:
    *out_ebx = xi_ld32(pnx_sp0 + (-16152));
    *out_esi = xi_ld32(pnx_sp0 + (-16144));
    *out_edi = xi_ld32(pnx_sp0 + (-16148));
    *out_ebp = xi_ld32(pnx_sp0 + (-16156));
    return 1u;
L_101bda01: ;
E_101bda01:
    if ((uint16_t)eax != 0x73u) goto L_101bda0c;
E_101bda07:
    edx = edx | 2u;
    goto L_101bda15;
L_101bda0c: ;
E_101bda0c:
    if ((uint16_t)eax != 0x6eu) goto L_101bda22;
E_101bda12:
    edx = edx | 8u;
    goto L_101bda15;
L_101bda22: ;
E_101bda22:
    if (xi_ld16(XI_PTR(unsigned char *, ecx * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600)))) != 0x29u) goto L_101bda1e;
E_101bda2d:
    xi_st32(pnx_sp0 + (-16128), (uint32_t)(ecx + 1u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16124))) + (4), (uint8_t)(1u));
    ebp = ecx + 1u;
    loc_3f00 = ecx + 1u;
    goto L_101bda3c;
L_101bda4c: ;
E_101bda4c:
    if ((uint16_t)ecx != 0x5cu)
    {
        loc_3ef8 = 0u;
        loc_3ef4 = 0u;
    }
    else
    {
E_101bda52:
        if ((int32_t)(ebp + 1u) >= (int32_t)xi_ld32(pnx_sp0 + (-16132)))
        {
            eax = ebp + 1u;
            ecx = xi_ld32(pnx_sp0 + (-16132));
            loc_3ef8 = 0u;
            loc_3ef4 = 0u;
        }
        else
        {
            eax = ebp + 1u;
            ecx = xi_ld32(pnx_sp0 + (-16132));
E_101bda5d:
            if (xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15598)))) != 0x28u)
            {
                loc_3ef8 = 0u;
                loc_3ef4 = 0u;
            }
            else
            {
E_101bda68:
                xi_st32(pnx_sp0 + (-16128), (uint32_t)(eax));
                ebp = eax;
                loc_3ef8 = 0u;
                loc_3ef4 = 0u;
                loc_3f00 = eax;
            }
        }
    }
    goto L_101bda79;
L_101bda70: ;
E_101bda70:
    if ((int32_t)eax >= 31) goto L_101bdf23;
    goto L_101bda79;
L_101bdae7: ;
E_101bdae7:
    if ((uint16_t)ecx == 0xff3bu) goto L_101bdb0a;
E_101bdaee:
    if ((uint16_t)ecx == 0xff3du) goto L_101bdb0a;
E_101bdaf5:
    if ((uint16_t)ecx == 0xff3eu) goto L_101bdb0a;
E_101bdafc:
    if ((uint16_t)ecx == 0xff0du) goto L_101bdb0a;
E_101bdb03:
    if ((uint16_t)ecx != 0xff0eu) goto L_101bdb1c;
L_101bdb0a: ;
E_101bdb0a:
    xi_st8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + loc_3f08 + 0x43u), (uint8_t)(1u));
    eax = loc_3f08;
L_101bdb1c: ;
E_101bdb1c:
    if (xi_ld8(pnx_sp0 + (-16137)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-16137));
E_101bdde7:
        if ((uint8_t)eax == 1u)
        {
E_101bddeb:
            xi_st8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + 0x42u), (uint8_t)(0u));
            ecx = esi * 0x19u;
        }
    }
    else
    {
E_101bdb28:
        t15 = (loc_3f08 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + loc_3f08 + 0x43u));
        xi_st32(pnx_sp0 + (-16160), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-16164), (uint32_t)(ecx));
        *out_eax = t15;
        *out_ecx = xi_ld32(pnx_sp0 + (-16124));
        *out_edx = esi * 0x64u + loc_3f08;
        t16 = xi_ld32(pnx_sp0 + (-16124));
        xi_st32(pnx_sp0 + (16156), xi_ld32(pnx_sp0 + (-16156)));
        t17 = word_filter_list_filenames_step_forward_o_shared_step_f(ecx, t15, eax, eax);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
        ebp = arg2 + esi * 0x64u + loc_3f08;
        edi = esi * 0x64u;
E_101bdb4a:
        if ((uint8_t)eax == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-16128));
E_101bdb96:
            t22 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (67));
            xi_st32(pnx_sp0 + (-16160), (uint32_t)(t22));
            t23 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600))));
            xi_st32(pnx_sp0 + (-16164), (uint32_t)(t23));
            *out_eax = eax;
            *out_ecx = xi_ld32(pnx_sp0 + (-16124));
            *out_edx = t22;
            t24 = xi_ld32(pnx_sp0 + (-16124));
            xi_st32(pnx_sp0 + (16156), xi_ld32(pnx_sp0 + (-16156)));
            t25 = word_filter_list_filenames_step_forward_o_shared_step_e(t23, t22, eax);
            t26 = (*out_ecx);
            t27 = (*out_edx);
            eax = t25;
            ecx = t26;
            edx = t27;
E_101bdbac:
            if ((uint8_t)eax == 0u)
            {
E_101bdbf4:
                t30 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (67));
                xi_st32(pnx_sp0 + (-16160), (uint32_t)(t30));
                t31 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-16128)) * 2u - 0x3cf0u));
                xi_st32(pnx_sp0 + (-16164), (uint32_t)(t31));
                *out_eax = t30;
                *out_edx = edx;
                t32 = xi_ld32(pnx_sp0 + (-16128));
                xi_st32(pnx_sp0 + (16156), xi_ld32(pnx_sp0 + (-16156)));
                t33 = word_filter_list_filenames_step_forward_o_shared_step_d(t31, t30, t30);
                t34 = (*out_edx);
                eax = t33;
                edx = t34;
                edi = t32;
E_101bdc0e:
                if ((uint8_t)eax == 0u) goto L_101bdcb9;
E_101bdc16:
                if ((int32_t)xi_ld32(pnx_sp0 + (-16136)) <= 0) goto L_101bddce;
                ecx = xi_ld32(pnx_sp0 + (-16136));
E_101bdc22:
                if ((int32_t)(ecx + 1u) >= 31) goto L_101bddce;
E_101bdc2e:
                if ((int32_t)edi <= 0) goto L_101bddce;
E_101bdc36:
                if ((int32_t)(edi + 1u) >= (int32_t)xi_ld32(pnx_sp0 + (-16132))) goto L_101bddce;
                edx = xi_ld32(pnx_sp0 + (-16132));
E_101bdc45:
                t35 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (66));
                xi_st32(pnx_sp0 + (-16160), (uint32_t)(t35));
                t36 = (t35 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + ecx * 2u + esi * 0x64u + 2u));
                xi_st32(pnx_sp0 + (-16164), (uint32_t)(t36));
                *out_eax = esi * 0x19u;
                *out_edx = t36;
                t37 = xi_ld32(pnx_sp0 + (-16124));
                xi_st32(pnx_sp0 + (16156), xi_ld32(pnx_sp0 + (-16156)));
                t38 = word_filter_list_filenames_step_forward_o_inner_step(t36, t35, edx, (uint32_t *)(uintptr_t)(out_edx));
                t39 = (*out_ecx);
                t40 = (*out_edx);
                eax = t38;
                ecx = t39;
                edx = t40;
E_101bdc68:
                if ((uint8_t)eax == 0u)
                {
E_101bdc81:
                    t41 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15598))));
                    xi_st32(pnx_sp0 + (-16160), (uint32_t)(t41));
                    t42 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15602))));
                    xi_st32(pnx_sp0 + (-16164), (uint32_t)(t42));
                    *out_ecx = xi_ld32(pnx_sp0 + (-16124));
                    t43 = xi_ld32(pnx_sp0 + (-16124));
                    xi_st32(pnx_sp0 + (16156), xi_ld32(pnx_sp0 + (-16156)));
                    t44 = word_filter_list_filenames_step_forward_o_inner_step_a(t42, t41);
                    t45 = (*out_ecx);
                    eax = t44;
                    ecx = t45;
E_101bdc9c:
                    if ((uint8_t)eax != 0u)
                    {
                        loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
                        loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
                        loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
                        loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
                    }
                    else
                    {
E_101bdca4:
                        xi_st8(pnx_sp0 + (-16137), (uint8_t)(1u));
                        xi_st8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + 0x42u), (uint8_t)(0u));
                        ecx = esi * 0x19u;
                        loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
                        loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
                        loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
                        loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
                    }
                }
                else
                {
E_101bdc6c:
                    xi_st8(pnx_sp0 + (-16137), (uint8_t)(1u));
                    xi_st8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + 0x42u), (uint8_t)(0u));
                    ecx = esi * 0x19u;
                    loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
                    loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
                    loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
                    loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
                }
            }
            else
            {
E_101bdbb0:
                t28 = xi_ld32(pnx_sp0 + (-16116)) + 1u;
                t29 = xi_ld32(pnx_sp0 + (-16116));
                xi_st32(pnx_sp0 + (-16116), (uint32_t)(t28));
                if (xi_ld32(pnx_sp0 + (-16120)) != t29 + 1u)
                {
                    ecx = xi_ld32(pnx_sp0 + (-16120));
                    cf = xi_ld32(pnx_sp0 + (-16120)) < t29 + 1u;
                    loc_3ef4 = t28;
                }
                else
                {
                    eax = t28;
                    ecx = xi_ld32(pnx_sp0 + (-16120));
                    loc_3ef4 = t28;
E_101bdbc8:
                    if ((int32_t)(xi_ld32(pnx_sp0 + (-16136)) + 1u) < 31)
                    {
E_101bdbd2:
                        xi_st8(XI_PTR(unsigned char *, arg2 + edi + 0x42u), (uint8_t)(1u));
                    }
E_101bdbd7:
                    cf = ecx < eax;
                }
E_101bdbd9:
                if (!cf)
                {
                    loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
                    loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
                    loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
                }
                else
                {
E_101bdbdf:
                    xi_st8(pnx_sp0 + (-16137), (uint8_t)(1u));
                    xi_st8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + 0x42u), (uint8_t)(0u));
                    ecx = esi * 0x19u;
                    loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
                    loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
                    loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
                }
            }
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-16128));
E_101bdb52:
            t20 = xi_ld32(pnx_sp0 + (-16132));
            xi_st8(XI_PTR(unsigned char *, arg2 + edi + 0x42u), (uint8_t)(0u));
            t21 = xi_ld32(pnx_sp0 + (-16120)) + 1u;
            xi_st32(pnx_sp0 + (-16120), (uint32_t)(t21));
            if ((int32_t)(eax + 1u) >= (int32_t)t20)
            {
                loc_3ef8 = t21;
                goto L_101bdb81;
            }
            ecx = eax + 1u;
            loc_3ef8 = t21;
E_101bdb72:
            if (xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15598)))) != 0x5du)
            {
                loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
                loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
                loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
                goto L_101bddff;
            }
L_101bdb81: ;
E_101bdb81:
            xi_st8(pnx_sp0 + (-16137), (uint8_t)(1u));
            xi_st8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + 0x42u), (uint8_t)(0u));
            ecx = esi * 0x19u;
            loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
            loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
            loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
        }
    }
L_101bddff: ;
E_101bddff:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2 + esi * 0x64u)) & 2u) == 0u)
    {
        eax = (esi * 5u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + esi * 0x64u));
        edi = arg2 + esi * 0x64u;
        goto L_101bde45;
    }
    edx = esi * 0x19u;
    edi = arg2 + esi * 0x64u;
E_101bde0f:
    t60 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_3f00 * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600))));
    xi_st32(pnx_sp0 + (-16160), (uint32_t)(t60));
    *out_eax = loc_3f00;
    xi_st32(pnx_sp0 + (16156), xi_ld32(pnx_sp0 + (-16148)));
    t61 = (fn_10312bee(t60), 0u);
    eax = t61;
E_101bde21:
    if (eax == 0u)
    {
        loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
        loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
        loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
        loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
        goto L_101bde45;
    }
E_101bde28:
    t62 = xi_ld32(pnx_sp0 + (-16136));
    t63 = xi_ld32(pnx_sp0 + (-16128));
    xi_st16(XI_PTR(unsigned char *, arg2 + esi * 0x64u + t62 * 2u + 4u), (uint16_t)(0u));
    ecx = esi * 0x32u + t62;
    ebp = t63;
    loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
    loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
    loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
    goto L_101bdf23;
L_101bdcb9: ;
E_101bdcb9:
    t46 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (67));
    xi_st32(pnx_sp0 + (-16160), (uint32_t)(t46));
    t47 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600))));
    xi_st32(pnx_sp0 + (-16164), (uint32_t)(t47));
    *out_eax = t47;
    *out_ecx = xi_ld32(pnx_sp0 + (-16124));
    *out_edx = t46;
    t48 = xi_ld32(pnx_sp0 + (-16124));
    xi_st32(pnx_sp0 + (16148), xi_ld32(pnx_sp0 + (-16156)));
    t49 = word_filter_list_filenames_step_forward_o_shared_step_c(t47, t46, 0u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_101bdccf:
    if ((uint8_t)eax == 0u) goto L_101bdd85;
E_101bdcd7:
    if ((int32_t)(xi_ld32(pnx_sp0 + (-16136)) + 1u) >= 31) goto L_101bddce;
E_101bdce5:
    if ((int32_t)edi <= 0) goto L_101bddce;
E_101bdced:
    if ((int32_t)(edi + 1u) >= (int32_t)xi_ld32(pnx_sp0 + (-16132))) goto L_101bddce;
    ecx = xi_ld32(pnx_sp0 + (-16132));
    edx = edi + 1u;
E_101bdcfc:
    if (xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15602)))) == 0x5bu) goto L_101bdd23;
E_101bdd07:
    xi_st8(pnx_sp0 + (-16137), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + 0x42u), (uint8_t)(0u));
    ecx = esi * 0x19u;
    loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
    loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
    loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
    loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
    goto L_101bddff;
L_101bdd23: ;
E_101bdd23:
    if (xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15598)))) != 0x5cu)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15598))));
        goto L_101bdd58;
    }
E_101bdd31:
    if ((int32_t)(edi + 2u) <= (int32_t)ecx) goto L_101bddf8;
E_101bdd3c:
    xi_st8(pnx_sp0 + (-16137), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + 0x42u), (uint8_t)(0u));
    ecx = esi * 0x19u;
    loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
    loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
    loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
    loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
    goto L_101bddff;
L_101bdd58: ;
E_101bdd58:
    xi_st32(pnx_sp0 + (-16160), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16164), (uint32_t)(eax));
    *out_eax = eax;
    t52 = xi_ld32(pnx_sp0 + (-16124));
    xi_st32(pnx_sp0 + (16156), xi_ld32(pnx_sp0 + (-16156)));
    t53 = word_filter_list_filenames_step_forward_o_inner_step(eax, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_ecx);
    eax = t53;
    ecx = t54;
E_101bdd64:
    if ((uint8_t)eax == 0u) goto L_101bddf8;
E_101bdd6c:
    xi_st8(pnx_sp0 + (-16137), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + 0x42u), (uint8_t)(0u));
    ecx = esi * 0x19u;
    loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
    loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
    loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
    loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
    goto L_101bddff;
L_101bdd85: ;
E_101bdd85:
    t55 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (67));
    xi_st32(pnx_sp0 + (-16160), (uint32_t)(t55));
    t56 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600))));
    xi_st32(pnx_sp0 + (-16164), (uint32_t)(t56));
    *out_eax = t55;
    *out_ecx = xi_ld32(pnx_sp0 + (-16124));
    t57 = xi_ld32(pnx_sp0 + (-16124));
    xi_st32(pnx_sp0 + (16156), xi_ld32(pnx_sp0 + (-16156)));
    t58 = word_filter_list_filenames_step_forward_o_shared_step_b(t56, t55, t55);
    t59 = (*out_ecx);
    eax = t58;
    ecx = t59;
E_101bdd9b:
    if ((uint8_t)eax == 0u) goto L_101bddf8;
E_101bdd9f:
    if ((int32_t)(xi_ld32(pnx_sp0 + (-16136)) + 1u) >= 31) goto L_101bddce;
E_101bdda9:
    if ((int32_t)edi <= 0) goto L_101bddce;
E_101bddad:
    if ((int32_t)(edi + 1u) >= (int32_t)xi_ld32(pnx_sp0 + (-16132))) goto L_101bddce;
    ecx = xi_ld32(pnx_sp0 + (-16132));
E_101bddb8:
    if (xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15602)))) != 0x5bu) goto L_101bddce;
E_101bddc3:
    if (xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15598)))) == 0x5du) goto L_101bddf8;
L_101bddce: ;
E_101bddce:
    xi_st8(pnx_sp0 + (-16137), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2 + esi * 0x64u + 0x42u), (uint8_t)(0u));
    ecx = esi * 0x19u;
    loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
    loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
    loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
    loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
    goto L_101bddff;
L_101bddf8: ;
E_101bddf8:
    loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
    loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
    loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
    loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
    goto L_101bddff;
L_101bde45: ;
E_101bde45:
    if ((xi_ld8(XI_PTR(unsigned char *, edi) + (0)) & 4u) == 0u) goto L_101bde8a;
E_101bde4a:
    t64 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_3f00 * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600))));
    xi_st32(pnx_sp0 + (-16160), (uint32_t)(t64));
    xi_st32(pnx_sp0 + (16156), xi_ld32(pnx_sp0 + (-16156)));
    t65 = word_filter_list_filenames_step_forward_o_shared_step_a(t64, t64);
    eax = t65;
E_101bde60:
    if ((uint8_t)eax == 0u)
    {
        loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
        loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
        loc_3f08 = xi_ld32(pnx_sp0 + (-16136));
        loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
        goto L_101bde8a;
    }
E_101bde64:
    t66 = (esi * 5u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-16128)) * 2u - 0x3cf0u));
    xi_st32(pnx_sp0 + (-16160), (uint32_t)(t66));
    *out_eax = t66;
    *out_ecx = xi_ld32(pnx_sp0 + (-16124));
    t67 = xi_ld32(pnx_sp0 + (-16124));
    t68 = xi_ld32(pnx_sp0 + (-16136));
    xi_st32(pnx_sp0 + (16156), xi_ld32(pnx_sp0 + (-16156)));
    t69 = (word_filter_list_filenames_step_forward_o_shared_step(t66, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t70 = (*out_ecx);
    eax = t69;
    ecx = t70;
    ebp = t68;
    edi = esi * 0x32u + t68;
E_101bde88:
    loc_3ef8 = xi_ld32(pnx_sp0 + (-16120));
    loc_3ef4 = xi_ld32(pnx_sp0 + (-16116));
    loc_3f00 = xi_ld32(pnx_sp0 + (-16128));
L_101bdea4: ;
E_101bdea4:
    xi_st16(XI_PTR(unsigned char *, arg2 + edi * 2u + 4u), (uint16_t)((uint16_t)eax));
    if ((int32_t)(ebp + 1u) >= 31)
    {
        eax = ebp + 1u;
E_101bdec2:
        xi_st16(XI_PTR(unsigned char *, arg2 + edi * 2u + 4u), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-16136), (uint32_t)(eax));
        ebp = loc_3f00;
        loc_3f08 = eax;
    }
    else
    {
        eax = ebp + 1u;
E_101bdeb1:
        xi_st16(XI_PTR(unsigned char *, arg2 + edi * 2u + 6u), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-16136), (uint32_t)(eax));
        ebp = loc_3f00;
        loc_3f08 = eax;
    }
    goto L_101bdf23;
L_101bde8a: ;
E_101bde8a:
    eax = (esi * 5u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_3f00 * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15600))));
    ecx = esi * 0x19u;
    ebp = loc_3f08;
    edi = esi * 0x32u + loc_3f08;
    goto L_101bdea4;
L_101bded3: ;
E_101bded3:
    if ((int32_t)loc_3f08 < 31)
    {
        eax = esi * 5u;
        ecx = loc_3f08;
E_101bdeeb:
        xi_st16(XI_PTR(unsigned char *, arg2 + eax * 0x14u + ecx * 2u + 4u), (uint16_t)(0u));
    }
    else
    {
        eax = esi * 5u;
E_101bdedf:
        xi_st16(XI_PTR(unsigned char *, arg2 + eax * 0x14u + 0x40u), (uint16_t)(0u));
    }
E_101bdef8:
    xi_st32(pnx_sp0 + (-16136), (uint32_t)(0u));
    if ((int32_t)(ebp + 1u) >= (int32_t)xi_ld32(pnx_sp0 + (-16132)))
    {
        ecx = xi_ld32(pnx_sp0 + (-16132));
    }
    else
    {
        eax = ebp + 1u;
        ecx = xi_ld32(pnx_sp0 + (-16132));
E_101bdf07:
        if (xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15598)))) == 0xdu)
        {
            ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15598))));
            goto L_101bdf1b;
        }
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-15598))));
E_101bdf15:
        if ((uint16_t)ecx != 0xau) goto L_101bdf1d;
L_101bdf1b: ;
E_101bdf1b:
        ebp = eax;
    }
L_101bdf1d: ;
E_101bdf1d:
    if ((int32_t)(esi + 1u) >= 100) goto L_101bdf39;
    esi = esi + 1u;
    loc_3f08 = 0u;
    goto L_101bdf23;
L_101bdf49: ;
E_101bdf49:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(esi + 1u));
    goto L_101bdf54;
L_101bdfe4: ;
E_101bdfe4:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16156), xi_ld32(pnx_sp0 + (-16152)));
    t76 = (XiFileManager_XiFileManager_read_members(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t77 = (*out_ecx);
    t78 = (*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
E_101bdfe9:
    xi_st32(pnx_sp0 + (-16156), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16160), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16164), (uint32_t)(0x15au));
    xi_st32(pnx_sp0 + (-16168), (uint32_t)(9u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16152), xi_ld32(pnx_sp0 + (-16160)));
    t79 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x15au);
    t80 = (*out_ecx);
    eax = t79;
    ecx = t80;
E_101bdff7:
    xi_st32(pnx_sp0 + (-16164), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16112))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16112));
    xi_st32(pnx_sp0 + (16160), xi_ld32(pnx_sp0 + (-16148)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16112))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16160))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16156))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16152))));
    t81 = (*out_edx);
    edx = t81;
E_101be005:
    xi_st32(pnx_sp0 + (-16152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16112))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16112));
    goto L_101be00d;
    return eax;
}
