/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10128ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_AddLogString_10128ce0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkDrawMessageWindow_AddLine_10162560.h"
#include "CTkMsgWinData_AddLogModeCnt_101281f0.h"
#include "CTkMsgWinData_AddLogString_get_member_helper_10163080.h"
#include "CTkMsgWinData_CTkMsgWinData_filter_line_10129980.h"
#include "CTkMsgWinData_CTkMsgWinData_recreate_buffered_log_10128740.h"
#include "CTkMsgWinData_MallocLine_10128680.h"
#include "CTkMsgWinData_copy_line_with_wrap_1012a4f0.h"
#include "CTkMsgWinData_fn_10127280_10127280.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "CTkMsgWinData_fn_10128830_10128830.h"
#include "CTkMsgWinData_fn_10128950_10128950.h"
#include "CTkMsgWinData_get_line_count_1012a4e0.h"
#include "NetCellFont_ClearBuffers_1012a3b0.h"
#include "NetCellFont_GetByte9_1012a410.h"
#include "NetCellFont_InitTextLayout_1012a360.h"
#include "NetCellFont_MapCode1BTo54_10129f80.h"
#include "NetCellFont_SetString_1012a420.h"
#include "YkGetTimeString_101c8fd0.h"
#include "fn_10312031_10312031.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "operator_delete_10311bf0.h"

uint32_t CTkMsgWinData_AddLogString(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x6bcu;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_648;
    uint32_t loc_658;
    uint32_t loc_660;
    uint32_t loc_668;
    uint32_t loc_66c;
    uint32_t loc_670;
    uint32_t loc_674;
    uint32_t loc_678;
    uint32_t loc_67c;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10128d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1660)); in_esi = xi_ld32(pnx_sp0 + (-1656)); in_ebp = xi_ld32(pnx_sp0 + (-1652)); in_ebx = xi_ld32(pnx_sp0 + (-1648)); *out_ebp = xi_ld32(pnx_sp0 + (-1652)); *out_ebx = xi_ld32(pnx_sp0 + (-1648)); *out_edi = xi_ld32(pnx_sp0 + (-1660)); *out_esi = xi_ld32(pnx_sp0 + (-1656)); goto E_10128d0a;
    case 0x10128d14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1660)); in_esi = xi_ld32(pnx_sp0 + (-1656)); in_ebp = xi_ld32(pnx_sp0 + (-1652)); in_ebx = xi_ld32(pnx_sp0 + (-1648)); *out_ebp = xi_ld32(pnx_sp0 + (-1652)); *out_ebx = xi_ld32(pnx_sp0 + (-1648)); *out_edi = xi_ld32(pnx_sp0 + (-1660)); *out_esi = xi_ld32(pnx_sp0 + (-1656)); goto E_10128d14;
    case 0x10128d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1660)); in_esi = xi_ld32(pnx_sp0 + (-1656)); in_ebp = xi_ld32(pnx_sp0 + (-1652)); in_ebx = xi_ld32(pnx_sp0 + (-1648)); *out_ebp = xi_ld32(pnx_sp0 + (-1652)); *out_ebx = xi_ld32(pnx_sp0 + (-1648)); *out_edi = xi_ld32(pnx_sp0 + (-1660)); *out_esi = xi_ld32(pnx_sp0 + (-1656)); goto E_10128d26;
    case 0x10128d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128d41;
    case 0x10128d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_658 = xi_ld32(pnx_sp0 + (-1624)); goto E_10128d4c;
    case 0x10128d58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128d58;
    case 0x10128d99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128d99;
    case 0x10128db1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128db1;
    case 0x10128db6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1660)); in_esi = xi_ld32(pnx_sp0 + (-1656)); in_ebp = xi_ld32(pnx_sp0 + (-1652)); in_ebx = xi_ld32(pnx_sp0 + (-1648)); *out_ebp = xi_ld32(pnx_sp0 + (-1652)); *out_ebx = xi_ld32(pnx_sp0 + (-1648)); *out_edi = xi_ld32(pnx_sp0 + (-1660)); *out_esi = xi_ld32(pnx_sp0 + (-1656)); goto E_10128db6;
    case 0x10128dbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_674 = xi_ld32(pnx_sp0 + (-1652)); loc_670 = xi_ld32(pnx_sp0 + (-1648)); loc_658 = xi_ld32(pnx_sp0 + (-1624)); goto E_10128dbd;
    case 0x10128dd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128dd4;
    case 0x10128df5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128df5;
    case 0x10128e00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128e00;
    case 0x10128e15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_668 = xi_ld32(pnx_sp0 + (-1640)); loc_648 = xi_ld32(pnx_sp0 + (-1608)); goto E_10128e15;
    case 0x10128e22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128e22;
    case 0x10128e29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_668 = xi_ld32(pnx_sp0 + (-1640)); loc_648 = xi_ld32(pnx_sp0 + (-1608)); goto E_10128e29;
    case 0x10128e35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128e35;
    case 0x10128e50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128e50;
    case 0x10128e6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128e6c;
    case 0x10128e75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128e75;
    case 0x10128e79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128e79;
    case 0x10128ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128ea0;
    case 0x10128eaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128eae;
    case 0x10128eb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128eb7;
    case 0x10128ebfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128ebf;
    case 0x10128ec8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128ec8;
    case 0x10128eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128ecc;
    case 0x10128ed3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128ed3;
    case 0x10128edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128eda;
    case 0x10128efau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128efa;
    case 0x10128f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128f0a;
    case 0x10128f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_660 = xi_ld32(pnx_sp0 + (-1632)); goto E_10128f14;
    case 0x10128f1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_660 = xi_ld32(pnx_sp0 + (-1632)); goto E_10128f1b;
    case 0x10128f25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128f25;
    case 0x10128f3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128f3b;
    case 0x10128f3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128f3f;
    case 0x10128f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128f5e;
    case 0x10128f62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128f62;
    case 0x10128f6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128f6a;
    case 0x10128f89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128f89;
    case 0x10128f9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128f9a;
    case 0x10128f9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128f9e;
    case 0x10128fbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128fba;
    case 0x10128fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10128fc9;
    case 0x1012900au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1012900a;
    case 0x10129026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10129026;
    case 0x10129041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_660 = xi_ld32(pnx_sp0 + (-1632)); goto E_10129041;
    case 0x1012904bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1012904b;
    case 0x10129055u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10129055;
    case 0x1012905fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1012905f;
    case 0x10129069u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10129069;
    case 0x10129075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10129075;
    default: break;
    }
E_10128ce0:
    xi_st32(pnx_sp0 + (-1648), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1652), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1656), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1624), (uint32_t)(0u));
    t1 = arg_0x4;
    xi_st8(pnx_sp0 + (-1634), (uint8_t)(0x1eu));
    xi_st8(pnx_sp0 + (-1633), (uint8_t)(1u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t2 = CTkMsgWinData_AddLogString_get_member_helper(XI_CAST(unsigned char *, t1));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10128d0a:
    if (eax == 0u) goto L_10128db6;
    esi = eax;
E_10128d14:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (56)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (56));
        goto L_10128db6;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (56));
E_10128d26:
    t5 = arg_0x8;
    edi = t5;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t6 = ~ecx + 0x3fu;
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(t6));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t7 = Allocator_Generic(t6, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    ebp = t5;
E_10128d41:
    xi_st32(pnx_sp0 + (-1624), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_658 = eax;
        loc_670 = xi_ld32(pnx_sp0 + (-1648));
        loc_674 = xi_ld32(pnx_sp0 + (-1652));
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
        loc_67c = xi_ld32(pnx_sp0 + (-1660));
    }
    else
    {
        loc_658 = eax;
E_10128d4c:
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(0x31u));
        xi_st8(pnx_sp0 + (-1644), (uint8_t)(0x1eu));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

        t10 = NetCellFont_MapCode1BTo54(0x31u);
        eax = t10;
E_10128d58:
        xi_st8(pnx_sp0 + (-1643), (uint8_t)((uint8_t)eax));
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-1668), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1640))));
        t11 = (esi != 1u) * 8u + 8u;
        xi_st32(pnx_sp0 + (-1672), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (56));
        xi_st32(pnx_sp0 + (-1676), (uint32_t)(t12));
        t13 = arg_0xc;
        xi_st8(pnx_sp0 + (-1642), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-1640), (uint8_t)(0x1eu));
        xi_st8(pnx_sp0 + (-1639), (uint8_t)(1u));
        xi_st8(pnx_sp0 + (-1638), (uint8_t)(0u));
        *out_edi = edi;
        *out_eax = t13;
        *out_ecx = t12;
        pnx_esp = pnx_sp0_src - 0x684u;

        t14 = YkGetTimeString(t12, t11, ebp, 0u, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t15 = (*out_ecx);
        eax = t14;
        ecx = t15;
E_10128d99:
        xi_st32(pnx_sp0 + (-1672), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-1676), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1644))));
        xi_st32(pnx_sp0 + (-1680), (uint32_t)(0x1036f194u));
        t16 = xi_ld32(pnx_sp0 + (-1624));
        xi_st32(pnx_sp0 + (-1684), (uint32_t)(t16));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_ecx = ecx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1644));
        pnx_esp = pnx_sp0_src - 0x684u;

        *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), t16, 0x1036f194u, ebp, edx, esi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
        ebp = t16;
E_10128db1:
        loc_658 = xi_ld32(pnx_sp0 + (-1624));
        loc_670 = xi_ld32(pnx_sp0 + (-1648));
        loc_674 = xi_ld32(pnx_sp0 + (-1652));
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
        loc_67c = xi_ld32(pnx_sp0 + (-1660));
    }
L_10128dbd: ;
E_10128dbd:
    edi = ebp;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-1664), (uint32_t)((uint16_t)~ecx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t19 = Allocator_Generic((uint16_t)~ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t19;
E_10128dd4:
    xi_st32(pnx_sp0 + (-1600), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-1672), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1632))));
    xi_st32(pnx_sp0 + (-1676), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1628))));
    t20 = arg_0x10;
    xi_st8(pnx_sp0 + (-1620), (uint8_t)((uint8_t)t20));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1632));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1628));
    pnx_esp = pnx_sp0_src - 0x680u;

    *out_eax = CTkMsgWinData_fn_10128830(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1628)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1632)), ebp, (eax & 0xffffff00u) | t20, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ecx = t21;
    edx = t22;
E_10128df5:
    t23 = xi_ld32(pnx_sp0 + (-1632)) + 1u;
    xi_st32(pnx_sp0 + (-1680), (uint32_t)(t23));
    *out_eax = t23;
    pnx_esp = pnx_sp0_src - 0x68cu;

    t24 = Allocator_Generic(t23, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_10128e00:
    xi_st32(pnx_sp0 + (-1608), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(0u));
    if (xi_ld32(pnx_sp0 + (-1628)) == 0u)
    {
        edi = eax;
        loc_648 = eax;
        eax = xi_ld32(pnx_sp0 + (-1628));
        loc_668 = 0u;
    }
    else
    {
        edi = eax;
        loc_648 = eax;
        eax = xi_ld32(pnx_sp0 + (-1628));
E_10128e15:
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(eax * 8u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

        t27 = Allocator_Generic(eax * 8u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t28 = (*out_ecx);
        eax = t27;
        ecx = t28;
E_10128e22:
        xi_st32(pnx_sp0 + (-1640), (uint32_t)(eax));
        loc_648 = xi_ld32(pnx_sp0 + (-1608));
        loc_668 = eax;
    }
E_10128e29:
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-1672), (uint32_t)(loc_668));
    *out_edx = loc_668;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    *out_eax = (CTkMsgWinData_fn_10128950(0u, XI_CAST(struct CTkMsgWinData *, ecx), loc_668, edi, ebp, in_ebx, edi, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), loc_668, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t29 = (*out_edx);
    edx = t29;
E_10128e35:
    t30 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (50));
    xi_st32(pnx_sp0 + (-1632), (uint32_t)(t30));
    *out_eax = t30;
    t31 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t32 = NetCellFont_InitTextLayout(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1596))), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t32;
    edi = t31;
E_10128e50:
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(0u));
    t33 = arg_0x10;
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(t33));
    t34 = arg_0x14;
    xi_st32(pnx_sp0 + (-1672), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-1676), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = t34;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t35 = NetCellFont_SetString(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1596))), ebp, t34, t33, 0u, edi, edx, esi, edi, esi, (pnx_esp - 0x14u), t33, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_10128e6c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t37 = (CTkMsgWinData_get_line_count(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1596))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
E_10128e75:
    if (eax != 0u)
    {
        esi = 0u;
        goto L_10128ed3;
    }
    esi = 0u;
L_10128e79: ;
E_10128e79:
    t39 = xi_ld32(pnx_sp0 + (-1632));
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(0x7ffu));
    t40 = 0x104e2158u + ((uint32_t)(uint16_t)esi << 0xbu);
    xi_st32(pnx_sp0 + (-1672), (uint32_t)(t40));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = t39;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t41 = CTkMsgWinData_copy_line_with_wrap(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1596))), t40, 0x7ffu, t39, in_df, ebp, in_ebx, edi, edx, esi, of, pf, sf, zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), t40, t39, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    edi = (uint16_t)esi;
E_10128ea0:
    xi_st32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-1200))), (uint32_t)((uint32_t)(int16_t)eax));
    if ((uint32_t)(int16_t)eax == 0u)
    {
        eax = (uint32_t)(int16_t)eax;
    }
    else
    {
        eax = (uint32_t)(int16_t)eax;
E_10128eae:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

        t43 = (NetCellFont_GetByte9(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1596))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
E_10128eb7:
        xi_st8(XI_PTR(unsigned char *, edi + (uint32_t)(pnx_sp0_src + (uint32_t)(-1500))), (uint8_t)((uint8_t)eax));
        esi = esi + 1u;
    }
E_10128ebf:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t45 = (CTkMsgWinData_get_line_count(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1596))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_10128ec8:
    if (eax == 0u) goto L_10128e79;
E_10128ecc:
    edi = arg_0x4;
L_10128ed3: ;
E_10128ed3:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t47 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t48 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (88))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_10128eda:
    xi_st32(pnx_sp0 + (-1604), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1664), (uint32_t)((uint16_t)esi));
    t51 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0));
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(t51));
    xi_st32(pnx_sp0 + (-1612), (uint32_t)((uint16_t)esi));
    *out_eax = arg_0xc;
    *out_edx = edx;
    t52 = arg_0xc;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t53 = (uint32_t)(uintptr_t)((CTkMsgWinData_AddLogModeCnt((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t51, (uint16_t)esi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
    esi = (uint16_t)esi;
E_10128efa:
    xi_st32(pnx_sp0 + (-1632), (uint32_t)(0u));
    if ((int32_t)esi > 0)
    {
E_10128f0a:
        xi_st32(pnx_sp0 + (-1644), (uint32_t)(0x104e2158u));
        loc_660 = 0u;
        loc_66c = 0x104e2158u;
L_10128f1b: ;
E_10128f1b:
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(loc_66c));
        *out_edx = loc_66c;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

        t56 = CTkMsgWinData_MallocLine(XI_CAST(unsigned char *, (*out_ecx)), loc_66c, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t57 = (*out_edx);
        eax = t56;
        edx = t57;
E_10128f25:
        xi_st32(pnx_sp0 + (-1616), (uint32_t)(eax + 1u));
        xi_st8(pnx_sp0 + (-1628), (uint8_t)(0u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

        t58 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, edi), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t59 = (*out_edx);
        edx = t59;
        ebp = eax + 1u;
        eax = t58;
E_10128f3b:
        if ((uint8_t)eax == 0u) goto L_10128f9a;
E_10128f3f:
        t60 = xi_ld32(pnx_sp0 + (-1604));
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(t60));
        esi = arg_0xc;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1724));
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_eax = t60;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t61 = (uint32_t)(uintptr_t)((CTkMsgWinData_CTkMsgWinData_filter_line((struct CTkMsgWinData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1664))), in_df, edi, edx, esi, (pnx_esp - 0x44u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t62 = (*out_edx);
        eax = t61;
        edx = t62;
E_10128f5e:
        if ((uint8_t)eax == 0u) goto L_10128f9a;
E_10128f62:
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(ebp));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t63 = (uint32_t)(uintptr_t)(CTkMsgWinData_fn_10127280((struct CTkMsgWinData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, (uint32_t *)(uintptr_t)(out_edx)));
        t64 = (*out_edx);
        eax = t63;
        edx = t64;
E_10128f6a:
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1668), (uint32_t)(0u));
        t65 = (uint16_t)xi_ld32(pnx_sp0 + (-1616));
        xi_st32(pnx_sp0 + (-1672), (uint32_t)(t65));
        xi_st32(pnx_sp0 + (-1676), (uint32_t)(eax + 0x3cu));
        t66 = xi_ld32(pnx_sp0 + (-1644));
        xi_st32(pnx_sp0 + (-1680), (uint32_t)(t66));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

        t67 = CTkMsgWinData_fn_101284f0(t66, eax + 0x3cu, t65, 0u, 0u, ebp, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx));
        t68 = (*out_edx);
        edx = t68;
        ebp = eax;
        esi = t65;
        edi = eax + 0x3cu;
        eax = t67;
E_10128f89:
        xi_st16(XI_PTR(unsigned char *, edi + esi * 2u - 2u), (uint16_t)(0u));
        xi_st8(pnx_sp0 + (-1628), (uint8_t)(1u));
L_10128f9e: ;
E_10128f9e:
        esi = arg_0xc;
        edi = ebp;
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (xi_ld32(pnx_sp0 + (-1644)) == 0x104e2158u)
        {
            edi = xi_ld32(pnx_sp0 + (-1644));
        }
        else
        {
            edi = xi_ld32(pnx_sp0 + (-1644));
E_10128fba:
            t69 = xi_ld8(XI_PTR(unsigned char *, ebp) + (21));
            xi_st32(XI_PTR(unsigned char *, ebp) + (56), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, ebp) + (21), (uint8_t)(t69 & 0xb0u));
        }
E_10128fc9:
        t70 = xi_ld16(pnx_sp0 + (-1616));
        t71 = xi_ld32(pnx_sp0 + (-1632));
        xi_st16(XI_PTR(unsigned char *, ebp) + (16), (uint16_t)((uint16_t)t70));
        t72 = xi_ld32(self + (16));
        t73 = xi_ld16(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + t71 * 4u - 0x4b0u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(t72));
        t74 = ((edx | t70) & 0xffff0000u) | t73;
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(t74));
        t75 = xi_ld32(self + (16)) + 1u;
        xi_st32(self + (16), (uint32_t)(t75));
        xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-1633), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + t71 - 0x5dcu))));
        xi_st32(pnx_sp0 + (-1668), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-1672), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1634))));
        t76 = xi_ld32(pnx_sp0 + (-1620));
        xi_st32(pnx_sp0 + (-1676), (uint32_t)(t76));
        xi_st32(pnx_sp0 + (-1680), (uint32_t)(ebp));
        *out_edx = t74;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

        *out_eax = (uint32_t)(uintptr_t)(CTkMsgWinData_CTkMsgWinData_recreate_buffered_log((struct CTkMsgWinData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, t76, (uint32_t)(pnx_sp0_src + (uint32_t)(-1634)), edi, xi_ld32(pnx_sp0 + (-1664)), af, cf, in_df, ebp, 0u, edi, esi, of, pf, sf, zf, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t77 = (*out_edx);
        edx = t77;
        esi = t71;
E_1012900a:
        t78 = xi_ld32(pnx_sp0 + (-1628));
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(t78));
        t79 = arg_0x4;
        t80 = arg_0x14;
        xi_st8(pnx_sp0 + (-1620), (uint8_t)((uint8_t)t80));
        *out_ebx = (uint32_t)(uintptr_t)(self);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

        *out_eax = CTkDrawMessageWindow_AddLine(0u, XI_CAST(unsigned char *, t79), t78, ebp, in_ebx, edi, (edx & 0xffffff00u) | t80, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x8u), t78, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t81 = (*out_ecx);
        t82 = (*out_edx);
        ecx = t81;
        edx = t82;
E_10129026:
        xi_st32(pnx_sp0 + (-1632), (uint32_t)(esi + 1u));
        xi_st32(pnx_sp0 + (-1644), (uint32_t)(edi + 0x800u));
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-1612)))
        {
            eax = xi_ld32(pnx_sp0 + (-1612));
            loc_660 = esi + 1u;
            loc_66c = edi + 0x800u;
            goto L_10128f14;
        }
        eax = xi_ld32(pnx_sp0 + (-1612));
    }
E_10129041:
    t83 = xi_ld32(pnx_sp0 + (-1608));
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(t83));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t84 = operator_delete(t83, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t85 = (*out_ecx);
    eax = t84;
    ecx = t85;
E_1012904b:
    t86 = xi_ld32(pnx_sp0 + (-1640));
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(t86));
    pnx_esp = pnx_sp0_src - 0x680u;

    *out_eax = operator_delete(t86, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t87 = (*out_ecx);
    t88 = (*out_edx);
    ecx = t87;
    edx = t88;
E_10129055:
    t89 = xi_ld32(pnx_sp0 + (-1600));
    xi_st32(pnx_sp0 + (-1672), (uint32_t)(t89));
    *out_eax = t89;
    pnx_esp = pnx_sp0_src - 0x684u;

    t90 = operator_delete(t89, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t91 = (*out_edx);
    eax = t90;
    edx = t91;
E_1012905f:
    t92 = xi_ld32(pnx_sp0 + (-1624));
    xi_st32(pnx_sp0 + (-1676), (uint32_t)(t92));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x688u;

    t93 = operator_delete(t92, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t94 = (*out_edx);
    eax = t93;
    edx = t94;
E_10129069:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x67cu);

    t95 = (NetCellFont_ClearBuffers(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1596))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t96 = (*out_edx);
    eax = t95;
    edx = t96;
E_10129075:
    *out_ebx = xi_ld32(pnx_sp0 + (-1648));
    *out_esi = xi_ld32(pnx_sp0 + (-1656));
    *out_edi = xi_ld32(pnx_sp0 + (-1660));
    *out_ebp = xi_ld32(pnx_sp0 + (-1652));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10128db6: ;
E_10128db6:
    ebp = arg_0x8;
    loc_658 = xi_ld32(pnx_sp0 + (-1624));
    loc_670 = in_ebx;
    loc_674 = in_ebp;
    loc_678 = in_esi;
    loc_67c = in_edi;
    goto L_10128dbd;
L_10128f14: ;
E_10128f14:
    edi = arg_0x4;
    goto L_10128f1b;
L_10128f9a: ;
E_10128f9a:
    ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-1560));
    goto L_10128f9e;
    return eax;
}
