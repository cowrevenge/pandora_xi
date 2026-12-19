/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102afed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserProcessFile_102afed0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103129b8_103129b8.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqParserCommandFailed_102b0510.h"
#include "sqParserError_102b04b0.h"
#include "sqParserLoad_102b0330.h"
#include "sqParserProcessFile_inner_step_102b0440.h"
#include "sqParserProcessFile_shared_step_102b05e0.h"
#include "sqParserProcessFile_step_sqScript_TokenEquals_102b0580.h"
#include "sqParserPushToken_102b03c0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqParserProcessFile(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[3204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 3164;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c08;
    uint32_t loc_c20;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102afefbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); in_edi = xi_ld32(pnx_sp0 + (-3100)); in_esi = xi_ld32(pnx_sp0 + (-3096)); in_ebp = xi_ld32(pnx_sp0 + (-3092)); in_ebx = xi_ld32(pnx_sp0 + (-3088)); loc_c08 = xi_ld32(pnx_sp0 + (-3080)); *out_ebp = xi_ld32(pnx_sp0 + (-3092)); *out_ebx = xi_ld32(pnx_sp0 + (-3088)); *out_edi = xi_ld32(pnx_sp0 + (-3100)); *out_esi = xi_ld32(pnx_sp0 + (-3096)); goto E_102afefb;
    case 0x102aff2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); in_edi = xi_ld32(pnx_sp0 + (-3100)); in_esi = xi_ld32(pnx_sp0 + (-3096)); in_ebp = xi_ld32(pnx_sp0 + (-3092)); in_ebx = xi_ld32(pnx_sp0 + (-3088)); loc_c08 = xi_ld32(pnx_sp0 + (-3080)); *out_ebp = xi_ld32(pnx_sp0 + (-3092)); *out_ebx = xi_ld32(pnx_sp0 + (-3088)); *out_edi = xi_ld32(pnx_sp0 + (-3100)); *out_esi = xi_ld32(pnx_sp0 + (-3096)); goto E_102aff2a;
    case 0x102aff61u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); in_edi = xi_ld32(pnx_sp0 + (-3100)); in_esi = xi_ld32(pnx_sp0 + (-3096)); in_ebp = xi_ld32(pnx_sp0 + (-3092)); in_ebx = xi_ld32(pnx_sp0 + (-3088)); loc_c08 = xi_ld32(pnx_sp0 + (-3080)); *out_ebp = xi_ld32(pnx_sp0 + (-3092)); *out_ebx = xi_ld32(pnx_sp0 + (-3088)); *out_edi = xi_ld32(pnx_sp0 + (-3100)); *out_esi = xi_ld32(pnx_sp0 + (-3096)); goto E_102aff61;
    case 0x102aff6bu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); in_edi = xi_ld32(pnx_sp0 + (-3100)); in_esi = xi_ld32(pnx_sp0 + (-3096)); in_ebp = xi_ld32(pnx_sp0 + (-3092)); in_ebx = xi_ld32(pnx_sp0 + (-3088)); loc_c08 = xi_ld32(pnx_sp0 + (-3080)); *out_ebp = xi_ld32(pnx_sp0 + (-3092)); *out_ebx = xi_ld32(pnx_sp0 + (-3088)); *out_edi = xi_ld32(pnx_sp0 + (-3100)); *out_esi = xi_ld32(pnx_sp0 + (-3096)); goto E_102aff6b;
    case 0x102aff82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102aff82;
    case 0x102aff95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102aff95;
    case 0x102aff97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102aff97;
    case 0x102affaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102affae;
    case 0x102affc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102affc5;
    case 0x102affc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102affc7;
    case 0x102affd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102affd7;
    case 0x102affeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102affea;
    case 0x102afff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102afff6;
    case 0x102b0000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0000;
    case 0x102b0009u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0009;
    case 0x102b000du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b000d;
    case 0x102b001eu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b001e;
    case 0x102b0031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0031;
    case 0x102b0044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0044;
    case 0x102b004bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b004b;
    case 0x102b0061u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0061;
    case 0x102b006eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b006e;
    case 0x102b0080u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0080;
    case 0x102b008cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b008c;
    case 0x102b00b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b00b6;
    case 0x102b00ccu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b00cc;
    case 0x102b00e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b00e4;
    case 0x102b00fau: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b00fa;
    case 0x102b011du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b011d;
    case 0x102b013eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b013e;
    case 0x102b0154u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0154;
    case 0x102b016fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b016f;
    case 0x102b0189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0189;
    case 0x102b01b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b01b7;
    case 0x102b01c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b01c8;
    case 0x102b01dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b01da;
    case 0x102b01dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b01dc;
    case 0x102b01f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b01f7;
    case 0x102b01fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b01fd;
    case 0x102b01ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b01ff;
    case 0x102b020fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b020f;
    case 0x102b0218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0218;
    case 0x102b023au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b023a;
    case 0x102b023bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b023b;
    case 0x102b0250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0250;
    case 0x102b026bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b026b;
    case 0x102b0286u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0286;
    case 0x102b02a1u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b02a1;
    case 0x102b02a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b02a8;
    case 0x102b02edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b02ed;
    case 0x102b0307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c20 = xi_ld32(pnx_sp0 + (-3104)); goto E_102b0307;
    default: break;
    }
E_102afed0:
    xi_st32(pnx_sp0 + (-3088), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-3092), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-3096), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-3100), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x1036bf68u));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-3136), xi_ld32(pnx_sp0 + (-3100)));
    t1 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0x1036bf68u, af, cf, in_df, eax, edi, of, pf, sf, zf, edi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-3080), (uint32_t)(t1));
    if (t1 != 0u)
    {
        ecx = t2;
        edi = t1;
        loc_c08 = t1;
        goto L_102aff2a;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102afefb:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x10eu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(0x103bf65cu));
    xi_st32(pnx_sp0 + (-3112), (uint32_t)(0x103b379cu));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3100), xi_ld32(pnx_sp0 + (-3104)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-3116), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-3120), (uint32_t)(0x103bf70cu));
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (3104), xi_ld32(pnx_sp0 + (-3112)));
    t7 = sq_debug_printf(0x103bf70cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t7 & 0xffffff00u;
L_102aff2a: ;
E_102aff2a:
    XI_GLOBAL(uint32_t, 0x109aebd4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x109aebd0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x109aebccu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x109aebd9u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x109aebd8u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x103bf638u) = (uint32_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x109aebc8u) = (uint32_t)(0u);
;
    eax = arg1;
L_102aff61: ;
E_102aff61:
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, 0x109aeac8u + eax - arg1), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t8;
        goto L_102aff61;
    }
    ecx = (ecx & 0xffffff00u) | t8;
E_102aff6b:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-3112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (3112), xi_ld32(pnx_sp0 + (-3092)));
    t9 = sqParserLoad(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), edi, arg1, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), edi, 0x109aeac8u - arg1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_102b023a;
    }
    eax = t9;
    edx = t11;
L_102aff82: ;
E_102aff82:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x23u));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3088)));
    t12 = sqParserProcessFile_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), 0u);
    t13 = (*out_ecx);
    if (t12 == 0u)
    {
        eax = t12;
        ecx = t13;
    }
    else
    {
        eax = t12;
        ecx = t13;
E_102aff95:
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    }
E_102aff97:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x7bu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072));
    xi_st32(pnx_sp0 + (3088), xi_ld32(pnx_sp0 + (-3100)));
    t14 = sqParserProcessFile_inner_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), 0x7bu, esi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 != 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_102b0250;
    }
    ecx = t15;
    edx = t16;
E_102affae:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x7du));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3100), xi_ld32(pnx_sp0 + (-3100)));
    t17 = sqParserProcessFile_inner_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), 0x7du, esi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((uint8_t)t17 != 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_102b026b;
    }
    ecx = t18;
    edx = t19;
E_102affc5:
    eax = 0u;
L_102affc7: ;
E_102affc7:
    t20 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))), (uint8_t)((uint8_t)t20));
    if ((uint8_t)t20 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t20;
        goto L_102affc7;
    }
    eax = eax + 1u;
E_102affd7:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x3bu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3100), xi_ld32(pnx_sp0 + (-3088)));
    t21 = sqParserProcessFile_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0u)
    {
        eax = t21;
        ecx = t22;
E_102b0009:
        xi_st8(pnx_sp0 + (-3081), (uint8_t)(0u));
    }
    else
    {
        eax = t21;
        edx = t23;
E_102affea:
        ecx = eax + 1u;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)) - (eax + 1u);
L_102afff6: ;
E_102afff6:
        t24 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx + esi), (uint8_t)((uint8_t)t24));
        if ((uint8_t)t24 != 0u)
        {
            ecx = ecx + 1u;
            edx = (edx & 0xffffff00u) | t24;
            goto L_102afff6;
        }
        ecx = ecx + 1u;
E_102b0000:
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-3081), (uint8_t)(0xffu));
    }
E_102b000d:
    if ((XI_GLOBAL(uint8_t, 0x109aebd9u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x109aebd9u));
        goto L_102b00cc;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x109aebd9u));
E_102b001e:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x7bu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072));
    xi_st32(pnx_sp0 + (3088), xi_ld32(pnx_sp0 + (-3088)));
    t25 = sqParserProcessFile_shared_step(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 != 0u)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        goto L_102b0286;
    }
    ecx = t26;
    edx = t27;
E_102b0031:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x7du));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3088), xi_ld32(pnx_sp0 + (-3088)));
    t28 = sqParserProcessFile_shared_step(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), 0u);
    t29 = (*out_edx);
    if (t28 == 0u)
    {
        eax = t28;
        edx = t29;
    }
    else
    {
        eax = t28;
        edx = t29;
E_102b0044:
        XI_GLOBAL(uint8_t, 0x109aebd8u) = (uint8_t)(0xffu);
;
    }
E_102b004b:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x103bf63cu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    *out_ebx = 0u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3088), xi_ld32(pnx_sp0 + (-3092)));
    t30 = fn_103129b8(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), 0x103bf63cu, ebp, 0u, edi, edx, esi, 0x103bf63cu, (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (t30 == 0u)
    {
        ecx = t31;
        edx = t32;
        goto L_102b0080;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
L_102b0061: ;
E_102b0061:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3100)));
    t33 = (sqParserPushToken(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        goto L_102b00b6;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
E_102b006e:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x103bf63cu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3100), xi_ld32(pnx_sp0 + (-3092)));
    t36 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0x103bf63cu, ebp, 0u, edi, edx, esi, 0x103bf63cu, (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (t36 != 0u)
    {
        eax = t36;
        ecx = t37;
        edx = t38;
        goto L_102b0061;
    }
    ecx = t37;
    edx = t38;
L_102b0080: ;
E_102b0080:
    if ((XI_GLOBAL(uint8_t, 0x109aebd8u)) == 0u) goto L_102b01f7;
E_102b008c:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(0u));
    t39 = arg2 + (XI_GLOBAL(uint32_t, 0x109aebd4u)) * 8u;
    xi_st32(pnx_sp0 + (-3112), (uint32_t)(t39));
    *out_ebx = 0u;
    *out_eax = t39;
    *out_ecx = arg3;
    t40 = (XI_GLOBAL(uint32_t, 0x109aebd4u));
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3092)));
    t41 = sqParserCommandFailed(t39, 0u, arg3, 0u, t40, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if ((uint8_t)t41 != 0u)
    {
        ecx = t42;
        edx = t43;
        goto L_102b01f7;
    }
    eax = t41;
    ecx = t42;
    edx = t43;
L_102b00b6: ;
E_102b00b6:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(edi));
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3092)));
    t44 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-3088));
    *out_esi = xi_ld32(pnx_sp0 + (-3096));
    *out_edi = xi_ld32(pnx_sp0 + (-3100));
    *out_ebp = xi_ld32(pnx_sp0 + (-3092));
    return t44 & 0xffffff00u;
L_102b00cc: ;
E_102b00cc:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x103bf63cu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    *out_ebx = 0u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3092)));
    t46 = fn_103129b8(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), 0x103bf63cu, ebp, 0u, edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), esi, 0x103bf63cu, (uint32_t *)(uintptr_t)(out_edx));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (t46 == 0u)
    {
        ecx = t47;
        edx = t48;
        goto L_102b01f7;
    }
    edx = t48;
    ebp = t46;
E_102b00e4:
    esi = ebp;
    edi = 0x103bf704u;
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf) goto L_102b02a1;
E_102b00fa:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0xffu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3076))));
    xi_st32(pnx_sp0 + (-3112), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-3116), (uint32_t)(arg2));
    *out_ebx = 0u;
    *out_eax = 0u;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3076));
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3080)));
    t49 = sqParserProcessFile_step_sqScript_TokenEquals(arg2, ebp, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3076)), 0xffu, (*out_eax), 0u, edx, &pnx_callee_ebx);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if ((uint8_t)t49 == 0u)
    {
        eax = t49;
        ecx = t50;
        edx = t51;
        goto L_102b02a8;
    }
    ecx = t50;
E_102b011d:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x7bu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    *out_edx = xi_ld32(pnx_sp0 + (-3076));
    t52 = xi_ld32(pnx_sp0 + (-3076));
    xi_st32(pnx_sp0 + (3080), xi_ld32(pnx_sp0 + (-3088)));
    t53 = sqParserProcessFile_shared_step(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), 0u);
    t54 = (*out_edx);
    if (t53 == 0u)
    {
        eax = t53;
        edx = t54;
        esi = arg2 + t52 * 8u;
        goto L_102b01dc;
    }
    eax = t53;
    edx = t54;
    esi = arg2 + t52 * 8u;
E_102b013e:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x7du));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3088), xi_ld32(pnx_sp0 + (-3088)));
    t55 = sqParserProcessFile_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), 0u);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (t55 == 0u)
    {
        ecx = t56;
        edx = t57;
        goto L_102b0189;
    }
    eax = t55;
    ecx = t56;
E_102b0154:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3112), (uint32_t)(esi));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (3088), xi_ld32(pnx_sp0 + (-3092)));
    t58 = sqParserCommandFailed(esi, 1u, arg3, 0u, arg3, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    if ((uint8_t)t58 != 0u)
    {
        ecx = t59;
        edx = t60;
        goto L_102b01f7;
    }
    eax = t58;
    edx = t60;
E_102b016f:
    t61 = xi_ld32(pnx_sp0 + (-3080));
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(t61));
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3092)));
    t62 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t61, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-3088));
    *out_esi = xi_ld32(pnx_sp0 + (-3096));
    *out_edi = xi_ld32(pnx_sp0 + (-3100));
    *out_ebp = xi_ld32(pnx_sp0 + (-3092));
    return t62 & 0xffffff00u;
L_102b0189: ;
E_102b0189:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x103bf63cu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(0u));
    t63 = xi_ld32(pnx_sp0 + (-3076));
    XI_GLOBAL(uint8_t, 0x109aebd9u) = (uint8_t)(0xffu);
;
    XI_GLOBAL(uint32_t, 0x109aebd4u) = (uint32_t)(t63);
;
    XI_GLOBAL(uint32_t, 0x109aebd0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x109aebccu) = (uint32_t)(0u);
;
    *out_ebx = 0u;
    *out_eax = t63;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3092)));
    t64 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0x103bf63cu, ebp, 0u, edi, edx, esi, 0x103bf63cu, (uint32_t *)(uintptr_t)(out_edx));
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if (t64 == 0u)
    {
        ecx = t65;
        edx = t66;
        goto L_102b01f7;
    }
    eax = t64;
    ecx = t65;
    edx = t66;
L_102b01b7: ;
E_102b01b7:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3100)));
    t67 = (sqParserPushToken(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    if ((uint8_t)t67 == 0u)
    {
        eax = t67;
        ecx = t68;
        goto L_102b02ed;
    }
    eax = t67;
    ecx = t68;
    edx = t69;
E_102b01c8:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x103bf63cu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3100), xi_ld32(pnx_sp0 + (-3092)));
    t70 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0x103bf63cu, ebp, 0u, edi, edx, esi, 0x103bf63cu, (uint32_t *)(uintptr_t)(out_edx));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    if (t70 != 0u)
    {
        eax = t70;
        ecx = t71;
        edx = t72;
        goto L_102b01b7;
    }
    ecx = t71;
    edx = t72;
E_102b01da:
L_102b01f7: ;
E_102b01f7:
    if (xi_ld8(pnx_sp0 + (-3081)) == 0u) goto L_102b0218;
E_102b01fd:
    eax = 0u;
L_102b01ff: ;
E_102b01ff:
    t88 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))), (uint8_t)((uint8_t)t88));
    if ((uint8_t)t88 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t88;
        goto L_102b01ff;
    }
    eax = eax + 1u;
E_102b020f:
    edi = xi_ld32(pnx_sp0 + (-3080));
    goto L_102aff82;
L_102b01dc: ;
E_102b01dc:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3112), (uint32_t)(esi));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = arg3;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3092)));
    t75 = sqParserCommandFailed(esi, 1u, arg3, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t76 = (*out_ecx);
    t77 = (*out_edx);
    if ((uint8_t)t75 == 0u)
    {
        ecx = t76;
        edx = t77;
        goto L_102b0307;
    }
    ecx = t76;
    edx = t77;
    goto L_102b01f7;
L_102b0218: ;
E_102b0218:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(arg1));
    t89 = xi_ld32(pnx_sp0 + (-3080));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(t89));
    xi_st32(pnx_sp0 + (-3112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3092)));
    t90 = sqParserLoad(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), t89, arg1, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072)), edi, arg1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t91 = (*out_ecx);
    t92 = (*out_edx);
    if ((uint8_t)t90 != 0u)
    {
        eax = t90;
        edx = t92;
        edi = t89;
        goto L_102aff82;
    }
    eax = t90;
    ecx = t91;
    edx = t92;
    edi = t89;
L_102b023a: ;
E_102b023a:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(edi));
    loc_c20 = edi;
L_102b023b: ;
E_102b023b:
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3092)));
    t95 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), loc_c20, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-3088));
    *out_esi = xi_ld32(pnx_sp0 + (-3096));
    *out_edi = xi_ld32(pnx_sp0 + (-3100));
    *out_ebp = xi_ld32(pnx_sp0 + (-3092));
    return (t95 & 0xffffff00u) | (uint8_t)(t95 | 0xffu);
L_102b0250: ;
E_102b0250:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x103bf6f0u));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(edi));
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3100)));
    t94 = (sqParserError(edi, 0x103bf6f0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-3088));
    *out_esi = xi_ld32(pnx_sp0 + (-3096));
    *out_edi = xi_ld32(pnx_sp0 + (-3100));
    *out_ebp = xi_ld32(pnx_sp0 + (-3092));
    return t94 & 0xffffff00u;
L_102b026b: ;
E_102b026b:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x103bf6dcu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(edi));
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3100), xi_ld32(pnx_sp0 + (-3100)));
    t93 = (sqParserError(edi, 0x103bf6dcu, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-3088));
    *out_esi = xi_ld32(pnx_sp0 + (-3096));
    *out_edi = xi_ld32(pnx_sp0 + (-3100));
    *out_ebp = xi_ld32(pnx_sp0 + (-3092));
    return t93 & 0xffffff00u;
L_102b0286: ;
E_102b0286:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x103bf6b8u));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(edi));
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3100), xi_ld32(pnx_sp0 + (-3100)));
    t45 = (sqParserError(edi, 0x103bf6b8u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-3088));
    *out_esi = xi_ld32(pnx_sp0 + (-3096));
    *out_edi = xi_ld32(pnx_sp0 + (-3100));
    *out_ebp = xi_ld32(pnx_sp0 + (-3092));
    return t45 & 0xffffff00u;
L_102b02a1: ;
E_102b02a1:
    t87 = xi_ld32(pnx_sp0 + (-3080));
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(t87));
    eax = 0u;
    ecx = t87;
    loc_c20 = t87;
    goto L_102b023b;
L_102b02a8: ;
E_102b02a8:
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(0x16bu));
    xi_st32(pnx_sp0 + (-3108), (uint32_t)(0x103bf65cu));
    xi_st32(pnx_sp0 + (-3112), (uint32_t)(0x103b379cu));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (3100), xi_ld32(pnx_sp0 + (-3104)));
    t80 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t81 = (*out_ecx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-3116), (uint32_t)((XI_GLOBAL(uint32_t, 0x109aebc8u))));
    xi_st32(pnx_sp0 + (-3120), (uint32_t)(0x109aeac8u));
    xi_st32(pnx_sp0 + (-3124), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-3128), (uint32_t)(0x103bf68cu));
    *out_ebx = 0u;
    *out_ecx = t81;
    *out_edx = (XI_GLOBAL(uint32_t, 0x109aebc8u));
    t82 = (XI_GLOBAL(uint32_t, 0x109aebc8u));
    xi_st32(pnx_sp0 + (3104), xi_ld32(pnx_sp0 + (-3120)));
    sq_debug_printf(0x103bf68cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t83 = (*out_ecx);
    t84 = (*out_edx);
    t85 = xi_ld32(pnx_sp0 + (-3080));
    xi_st32(pnx_sp0 + (-3132), (uint32_t)(t85));
    *out_edi = edi;
    *out_eax = t85;
    t86 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t85, (*out_eax), (*out_ecx), edi, t84, t84, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-3088));
    *out_esi = xi_ld32(pnx_sp0 + (-3096));
    *out_edi = xi_ld32(pnx_sp0 + (-3100));
    *out_ebp = xi_ld32(pnx_sp0 + (-3092));
    return t86 & 0xffffff00u;
L_102b02ed: ;
E_102b02ed:
    t73 = xi_ld32(pnx_sp0 + (-3080));
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(t73));
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (3120), xi_ld32(pnx_sp0 + (-3092)));
    t74 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t73, (*out_eax), (*out_ecx), edi, t73, t73, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-3088));
    *out_esi = xi_ld32(pnx_sp0 + (-3096));
    *out_edi = xi_ld32(pnx_sp0 + (-3100));
    *out_ebp = xi_ld32(pnx_sp0 + (-3092));
    return t74 & 0xffffff00u;
L_102b0307: ;
E_102b0307:
    t78 = xi_ld32(pnx_sp0 + (-3080));
    xi_st32(pnx_sp0 + (-3104), (uint32_t)(t78));
    *out_edi = edi;
    *out_eax = t78;
    xi_st32(pnx_sp0 + (3092), xi_ld32(pnx_sp0 + (-3092)));
    t79 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t78, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-3088));
    *out_esi = xi_ld32(pnx_sp0 + (-3096));
    *out_edi = xi_ld32(pnx_sp0 + (-3100));
    *out_ebp = xi_ld32(pnx_sp0 + (-3092));
    return t79 & 0xffffff00u;
    return eax;
}
