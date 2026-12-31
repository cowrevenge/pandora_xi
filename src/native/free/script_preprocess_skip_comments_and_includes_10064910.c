/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_preprocess_skip_comments_and_includes_10064910.h"
#include "fn_1006b650_1006b650.h"
#include "fn_1006b6b0_1006b6b0.h"
#include "fn_10313cef_10313cef.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_shared_step_a_10067e70.h"
#include "gcPMsgDbg_do_fgets_1006b850.h"
#include "script_do_script_define_get_float_10065a10.h"
#include "script_file_stack_pop_10064870.h"
#include "script_file_stack_push_100647c0.h"
#include "script_line_buffer_clear_1006b4e0.h"
#include "script_line_buffer_set_1006b520.h"
#include "script_preprocess_file_noop_helper_1006b4f0.h"
#include "script_preprocess_skip_comments_and_includes_10064910.h"

uint32_t script_preprocess_skip_comments_and_includes(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x128u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t loc_110;
    uint32_t loc_114;
    uint32_t loc_118;
    uint32_t loc_11c;
    uint32_t loc_120;
    uint32_t loc_124;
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
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10064930u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_10064930;
    case 0x1006493fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1006493f;
    case 0x1006494bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006494b;
    case 0x10064960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10064960;
    case 0x1006496eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006496e;
    case 0x10064987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10064987;
    case 0x10064997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10064997;
    case 0x1006499fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_1006499f;
    case 0x100649a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_100649a1;
    case 0x100649a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_100649a9;
    case 0x100649bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100649ba;
    case 0x100649c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100649c8;
    case 0x100649d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100649d6;
    case 0x100649dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100649df;
    case 0x100649e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100649e4;
    case 0x100649eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100649ea;
    case 0x100649f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100649f2;
    case 0x100649f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100649f4;
    case 0x100649f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_100649f7;
    case 0x100649fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_100649fd;
    case 0x10064a0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_10064a0a;
    case 0x10064a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_10064a25;
    case 0x10064a2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_10064a2a;
    case 0x10064a30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_10064a30;
    case 0x10064a33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_10064a33;
    case 0x10064a4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064a4f;
    case 0x10064a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_10064a65;
    case 0x10064a7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064a7c;
    case 0x10064a84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_110 = xi_ld32(pnx_sp0 + (-272)); goto E_10064a84;
    case 0x10064a8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_110 = xi_ld32(pnx_sp0 + (-272)); goto E_10064a8d;
    case 0x10064a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_110 = xi_ld32(pnx_sp0 + (-272)); goto E_10064a90;
    case 0x10064aa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064aa5;
    case 0x10064aafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064aaf;
    case 0x10064ab1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_110 = xi_ld32(pnx_sp0 + (-272)); goto E_10064ab1;
    case 0x10064abeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064abe;
    case 0x10064accu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064acc;
    case 0x10064adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064adb;
    case 0x10064addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064add;
    case 0x10064ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_110 = xi_ld32(pnx_sp0 + (-272)); goto E_10064ae7;
    case 0x10064af4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064af4;
    case 0x10064b02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064b02;
    case 0x10064b11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064b11;
    case 0x10064b13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064b13;
    case 0x10064b1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10064b1b;
    case 0x10064b28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10064b28;
    case 0x10064b35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_10064b35;
    case 0x10064b51u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064b51;
    case 0x10064b6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064b6a;
    case 0x10064b77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064b77;
    case 0x10064b85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064b85;
    case 0x10064bb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064bb6;
    case 0x10064bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064bcc;
    case 0x10064bdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064bdc;
    case 0x10064bfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064bfb;
    case 0x10064c16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10064c16;
    default: break;
    }
E_10064910:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    if (xi_ld32(self + (556)) == 0u)
    {
        eax = xi_ld32(self + (556));
        edx = in_edx;
        loc_114 = in_ebx;
        loc_118 = in_ebp;
        loc_11c = in_esi;
        loc_120 = in_edi;
        goto L_10064960;
    }
    eax = xi_ld32(self + (556));
    edx = in_edx;
    loc_114 = in_ebx;
    loc_118 = in_ebp;
    loc_11c = in_esi;
    loc_120 = in_edi;
    loc_10c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10064930: ;
E_10064930:
    t1 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x22cu));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t1));
    if (xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x22cu)) == 0u) goto L_10064960;
    esi = t1;
    loc_104 = t1;
E_1006493f:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t2 = (gcPMsgDbg_do_fgets(XI_CAST(uint32_t *, esi), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        edx = t3;
        goto L_1006496e;
    }
    eax = t2;
    edx = t3;
E_1006494b:
    *out_ebx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    *out_eax = (uint32_t)(uintptr_t)((script_file_stack_pop((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    if (xi_ld32(self + (556)) != 0u)
    {
        eax = xi_ld32(self + (556));
        edx = t4;
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        goto L_10064930;
    }
    eax = xi_ld32(self + (556));
    edx = t4;
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
L_10064960: ;
E_10064960:
    *out_ebx = loc_114;
    *out_esi = loc_11c;
    *out_edi = loc_120;
    *out_ebp = loc_118;
    *out_edx = edx;
    return 0xffffffffu;
L_1006496e: ;
E_1006496e:
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t5));
    *out_eax = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t6 = (uint32_t)(uintptr_t)(gcPMsgDbg_ScanMessageCB_shared_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x330u), t5, in_df, ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u)));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t6));
    if (t6 != 0u)
    {
        eax = t6;
        edx = t7;
        loc_108 = t6;
        goto L_10064997;
    }
    edx = t7;
L_10064987: ;
E_10064987:
    *out_ebx = xi_ld32(pnx_sp0 + (-276));
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_ebp = xi_ld32(pnx_sp0 + (-280));
    *out_edx = edx;
    return 1u;
L_10064997: ;
E_10064997:
    if ((int32_t)eax <= 0) goto L_10064c16;
E_1006499f:
    ebx = 0u;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x330u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
L_100649a9: ;
E_100649a9:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t8 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t9 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t8) + (0)) != 0x2fu)
    {
        eax = t8;
        edx = t9;
        goto L_10064a4f;
    }
    eax = t8;
    edx = t9;
E_100649ba:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t10 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t11 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t10) + (1)) == 0x2fu)
    {
        edx = t11;
        goto L_10064987;
    }
    eax = t10;
    edx = t11;
E_100649c8:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t12 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t12) + (1)) != 0x2au)
    {
        eax = t12;
        edx = t14;
        goto L_10064a4f;
    }
    ecx = t13;
    edx = t14;
E_100649d6:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (0));
        goto L_100649f7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (0));
L_100649df: ;
E_100649df:
    if ((uint8_t)ecx != 0x2fu) goto L_100649ea;
E_100649e4:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0x2au) goto L_100649f4;
L_100649ea: ;
E_100649ea:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        goto L_100649df;
    }
    eax = eax + 1u;
E_100649f2:
L_100649fd: ;
E_100649fd:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t15 = (gcPMsgDbg_do_fgets(XI_CAST(uint32_t *, esi), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (t15 != 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_100649f7;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
E_10064a0a:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x10353b54u));
    *out_ebx = ebx;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t18 = fn_10313cef(XI_CAST(unsigned char *, ecx), 0x10353b54u, ebx, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-276));
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_ebp = xi_ld32(pnx_sp0 + (-280));
    *out_edx = t19;
    return 0xffffffffu;
L_100649a1: ;
E_100649a1:
    esi = xi_ld32(pnx_sp0 + (-260));
    edi = xi_ld32(pnx_sp0 + (-268));
    goto L_100649a9;
L_100649f4: ;
E_100649f4:
    eax = eax + 2u;
L_100649f7: ;
E_100649f7:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_10064a25;
    }
    goto L_100649fd;
L_10064a25: ;
E_10064a25:
    if ((uint8_t)ecx != 0x2au) goto L_10064a30;
E_10064a2a:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0x2fu) goto L_10064a33;
L_10064a30: ;
E_10064a30:
    eax = eax + 1u;
    goto L_100649f7;
L_10064a33: ;
E_10064a33:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(eax + 2u));
    *out_eax = eax + 2u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t20 = gcPMsgDbg_ScanMessageCB_shared_step_a(XI_CAST(unsigned char *, edi + 0x330u), eax + 2u, in_df, ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u));
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t20));
    edx = t21;
    ebx = 0u;
    ebp = edi + 0x330u;
    loc_108 = t20;
    loc_110 = xi_ld32(pnx_sp0 + (-272));
L_10064b1b: ;
E_10064b1b:
    if ((int32_t)(ebx + 1u) < (int32_t)loc_108)
    {
        eax = loc_108;
        ebx = ebx + 1u;
        goto L_100649a1;
    }
E_10064b28:
    *out_ebx = xi_ld32(pnx_sp0 + (-276));
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_ebp = xi_ld32(pnx_sp0 + (-280));
    *out_edx = edx;
    return 0u;
L_10064a4f: ;
E_10064a4f:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t22 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
    if (xi_ld8(XI_PTR(unsigned char *, t22) + (0)) == 0x23u)
    {
        eax = t22;
        ecx = ebp;
        edx = t24;
        loc_124 = ebx;
        goto L_10064b35;
    }
    eax = t22;
    ecx = ebp;
    edx = t24;
    loc_124 = ebx;
E_10064a65:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t25 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ecx, loc_124, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t26 = (*out_edx);
    esi = t25;
    edi = 0x10353b4cu;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = t26;
        loc_110 = xi_ld32(pnx_sp0 + (-272));
    }
    else
    {
        edx = t26;
E_10064a7c:
        xi_st32(pnx_sp0 + (-272), (uint32_t)(1u));
        loc_110 = 1u;
    }
E_10064a84:
    if (loc_110 == 1u)
    {
        eax = loc_110 - 1u;
        ecx = ebp;
E_10064ae7:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        t39 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ecx, ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t40 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, t39) + (0)) == 0u)
        {
            edx = t40;
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            goto L_10064b1b;
        }
        eax = t39;
        edx = t40;
        esi = 0u;
L_10064af4: ;
E_10064af4:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        t41 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t42 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, esi + t41)) == 0x7bu)
        {
            edx = t42;
            goto L_10064b13;
        }
        eax = t41;
        edx = t42;
E_10064b02:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        t43 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t44 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, esi + t43 + 1u)) != 0u)
        {
            eax = t43;
            edx = t44;
            esi = esi + 1u;
            goto L_10064af4;
        }
        edx = t44;
E_10064b11:
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
    }
    else
    {
        eax = loc_110 - 1u;
        ecx = ebp;
E_10064a8d:
        if (eax == 1u)
        {
            eax = eax - 1u;
E_10064ab1:
            xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            t33 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ecx, ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t34 = (*out_edx);
            if (xi_ld8(XI_PTR(unsigned char *, t33) + (0)) == 0u)
            {
                edx = t34;
                loc_108 = xi_ld32(pnx_sp0 + (-264));
                loc_110 = xi_ld32(pnx_sp0 + (-272));
                goto L_10064b1b;
            }
            eax = t33;
            edx = t34;
            esi = 0u;
L_10064abe: ;
E_10064abe:
            xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            t35 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t36 = (*out_edx);
            if (xi_ld8(XI_PTR(unsigned char *, esi + t35)) == 0x7du)
            {
                edx = t36;
                goto L_10064add;
            }
            eax = t35;
            edx = t36;
E_10064acc:
            xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            t37 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t38 = (*out_edx);
            if (xi_ld8(XI_PTR(unsigned char *, esi + t37 + 1u)) != 0u)
            {
                eax = t37;
                edx = t38;
                esi = esi + 1u;
                goto L_10064abe;
            }
            edx = t38;
E_10064adb:
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
        }
        else
        {
            eax = eax - 1u;
E_10064a90:
            xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            t27 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ecx, 0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t28 = (*out_edx);
            xi_st32(pnx_sp0 + (-292), (uint32_t)(t27));
            *out_ebx = ebx;
            t29 = xi_ld32(pnx_sp0 + (-268));
            t30 = script_do_script_define_get_float(XI_CAST(unsigned char *, t29), t27, ebp, esi, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t31 = (*out_ecx);
            eax = t30;
            ecx = t31;
            edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
L_10064aa5: ;
E_10064aa5:
            t32 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t32));
            if ((uint8_t)t32 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t32;
                edx = edx + 1u;
                goto L_10064aa5;
            }
            edx = edx + 1u;
E_10064aaf:
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
        }
    }
    goto L_10064b1b;
L_10064add: ;
E_10064add:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_110 = 0u;
    goto L_10064b1b;
L_10064b13: ;
E_10064b13:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(2u));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_110 = 2u;
    goto L_10064b1b;
L_10064b35: ;
E_10064b35:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t45 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ecx, loc_124, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    esi = t45 + 1u;
    edi = 0x10353b44u;
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = 0u;
        goto L_10064987;
    }
    eax = t45;
E_10064b51:
    *out_eax = eax;
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t46 = (script_line_buffer_clear(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)))), 0u);
    t47 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx + 1u));
    *out_edx = t47;
    t48 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, ebx + 1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t49 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t48) + (0)) == 0x2fu)
    {
        eax = t48;
        edx = t49;
        esi = ebx + 1u;
        goto L_10064bb6;
    }
    eax = t48;
    edx = t49;
    esi = ebx + 1u;
E_10064b6a:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t50 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t51 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t50) + (0)) == 0x5cu)
    {
        eax = t50;
        edx = t51;
        goto L_10064bb6;
    }
    eax = t50;
    edx = t51;
E_10064b77:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t52 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t53 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t52) + (1)) == 0x3au)
    {
        eax = t52;
        edx = t53;
        goto L_10064bb6;
    }
    edx = t53;
E_10064b85:
    t54 = xi_ld32(pnx_sp0 + (-268)) + 0x12cu;
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t54));
    *out_eax = t54;
    t55 = xi_ld32(pnx_sp0 + (-268));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t56 = (script_line_buffer_set(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-256))), t54, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t57 = (*out_edx);
    *out_edx = t57;
    t58 = (fn_1006b650((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t59 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
    *out_edx = t59;
    t60 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t61 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t60));
    *out_edx = t61;
    t62 = (fn_1006b6b0((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t60, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
    edi = t55;
L_10064bcc: ;
E_10064bcc:
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ebx = ebx;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t68 = script_file_stack_push(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if ((uint8_t)t68 == 0u)
    {
        eax = t68;
        ecx = t69;
        goto L_10064bfb;
    }
    eax = t68;
    edx = t70;
E_10064bdc:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t71 = script_preprocess_skip_comments_and_includes(0u, XI_CAST(unsigned char *, edi), af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t72 = (*out_edx);
    *out_edx = t72;
    *out_eax = (script_preprocess_file_noop_helper(), 0u);
    t73 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-276));
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_ebp = xi_ld32(pnx_sp0 + (-280));
    *out_edx = t73;
    return t71;
L_10064bb6: ;
E_10064bb6:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t64 = (gcPMsgDbg_ScanMessageCB_read_members_helper(ebp, esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t65 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t64));
    t66 = (script_line_buffer_set(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-256))), t64, t65, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
    edi = xi_ld32(pnx_sp0 + (-268));
    goto L_10064bcc;
L_10064bfb: ;
E_10064bfb:
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x10353b28u));
    *out_ebx = ebx;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t74 = fn_10313cef(XI_CAST(unsigned char *, ecx), 0x10353b28u, ebx, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t75 = (*out_edx);
    *out_edx = t75;
    *out_eax = (script_preprocess_file_noop_helper(), 0u);
    t76 = (*out_edx);
    edx = t76;
L_10064c16: ;
E_10064c16:
    *out_ebx = xi_ld32(pnx_sp0 + (-276));
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_ebp = xi_ld32(pnx_sp0 + (-280));
    *out_edx = edx;
    return 0u;
    return eax;
}
