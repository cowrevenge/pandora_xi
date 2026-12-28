/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10113410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSendReportX_10113410.h"
#include "BuildReportAttrLine_10113a70.h"
#include "FDtHistAttrIter_IsDone_1010f600.h"
#include "FDtHistAttrIter_Next_1010f7a0.h"
#include "FDtHistAttrIter_dtor_1010f680.h"
#include "FDtSendReportX_reset_member_helper_1010f5f0.h"
#include "FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_101139c0.h"
#include "FDtXi_fn_10114b40_10114b40.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void FDtSendReportX(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x23cu;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_208;
    uint32_t loc_218;
    uint32_t loc_21c;
    uint32_t loc_220;
    uint32_t loc_224;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10113428u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-548)); in_esi = xi_ld32(pnx_sp0 + (-544)); in_ebp = xi_ld32(pnx_sp0 + (-540)); in_ebx = xi_ld32(pnx_sp0 + (-536)); *out_ebp = xi_ld32(pnx_sp0 + (-540)); *out_ebx = xi_ld32(pnx_sp0 + (-536)); *out_edi = xi_ld32(pnx_sp0 + (-548)); *out_esi = xi_ld32(pnx_sp0 + (-544)); goto E_10113428;
    case 0x1011343du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-548)); in_esi = xi_ld32(pnx_sp0 + (-544)); in_ebp = xi_ld32(pnx_sp0 + (-540)); in_ebx = xi_ld32(pnx_sp0 + (-536)); *out_ebp = xi_ld32(pnx_sp0 + (-540)); *out_ebx = xi_ld32(pnx_sp0 + (-536)); *out_edi = xi_ld32(pnx_sp0 + (-548)); *out_esi = xi_ld32(pnx_sp0 + (-544)); goto E_1011343d;
    case 0x10113453u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-548)); in_esi = xi_ld32(pnx_sp0 + (-544)); in_ebp = xi_ld32(pnx_sp0 + (-540)); in_ebx = xi_ld32(pnx_sp0 + (-536)); *out_ebp = xi_ld32(pnx_sp0 + (-540)); *out_ebx = xi_ld32(pnx_sp0 + (-536)); *out_edi = xi_ld32(pnx_sp0 + (-548)); *out_esi = xi_ld32(pnx_sp0 + (-544)); goto E_10113453;
    case 0x1011345au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-548)); in_esi = xi_ld32(pnx_sp0 + (-544)); in_ebp = xi_ld32(pnx_sp0 + (-540)); in_ebx = xi_ld32(pnx_sp0 + (-536)); *out_ebp = xi_ld32(pnx_sp0 + (-540)); *out_ebx = xi_ld32(pnx_sp0 + (-536)); *out_edi = xi_ld32(pnx_sp0 + (-548)); *out_esi = xi_ld32(pnx_sp0 + (-544)); goto E_1011345a;
    case 0x10113489u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113489;
    case 0x101134bau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101134ba;
    case 0x101134c4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101134c4;
    case 0x101134ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101134cc;
    case 0x101134f9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101134f9;
    case 0x10113506u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113506;
    case 0x1011351au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1011351a;
    case 0x10113533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113533;
    case 0x10113547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113547;
    case 0x10113555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113555;
    case 0x1011356au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1011356a;
    case 0x1011358du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1011358d;
    case 0x101135a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101135a8;
    case 0x101135adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101135ad;
    case 0x101135bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101135bf;
    case 0x101135d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101135d0;
    case 0x101135e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101135e6;
    case 0x101135efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101135ef;
    case 0x101135f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101135f7;
    case 0x10113626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113626;
    case 0x10113632u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113632;
    case 0x1011363au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1011363a;
    case 0x10113648u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113648;
    case 0x10113652u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113652;
    case 0x1011365au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1011365a;
    case 0x10113663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113663;
    case 0x1011366bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1011366b;
    case 0x1011367fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1011367f;
    case 0x1011368cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1011368c;
    case 0x10113698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113698;
    case 0x101136b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101136b6;
    case 0x101136c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101136c6;
    case 0x101136ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101136dd;
    case 0x101136e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101136e7;
    case 0x101136ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101136ec;
    case 0x101136f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101136f4;
    case 0x10113712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113712;
    case 0x10113716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113716;
    case 0x10113734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113734;
    case 0x1011373bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1011373b;
    case 0x10113742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113742;
    case 0x10113750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113750;
    case 0x1011375eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1011375e;
    case 0x10113763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113763;
    case 0x10113765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113765;
    case 0x10113774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113774;
    case 0x10113779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113779;
    case 0x1011377bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1011377b;
    case 0x101137a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101137a8;
    case 0x101137b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101137b1;
    case 0x101137b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101137b6;
    case 0x101137bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101137bf;
    case 0x101137c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101137c4;
    case 0x101137ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101137cc;
    case 0x101137dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101137db;
    case 0x101137e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101137e9;
    case 0x10113807u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113807;
    case 0x10113819u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113819;
    case 0x1011382eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1011382e;
    case 0x1011383bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1011383b;
    case 0x10113859u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113859;
    case 0x10113865u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113865;
    case 0x1011387bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1011387b;
    case 0x1011389au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1011389a;
    case 0x101138a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101138a5;
    case 0x101138a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101138a7;
    case 0x101138acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101138ac;
    case 0x101138e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101138e1;
    case 0x10113906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113906;
    case 0x1011390au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1011390a;
    case 0x10113926u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10113926;
    case 0x10113929u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_224 = xi_ld32(pnx_sp0 + (-548)); loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_218 = xi_ld32(pnx_sp0 + (-536)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10113929;
    default: break;
    }
E_10113410:
    xi_st32(pnx_sp0 + (-536), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0xd3u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xd3u, 1u, 1u, (*out_ecx), edi, edx, edx, 0xd3u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10113428:
    xi_st32(pnx_sp0 + (-520), (uint32_t)(2u));
    if (eax == 0u)
    {
        loc_218 = in_ebx;
        loc_21c = in_ebp;
        loc_220 = in_esi;
        loc_224 = in_edi;
    }
    else
    {
        ebp = eax;
E_1011343d:
        xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
        t4 = (XI_GLOBAL(uint8_t, 0x104e1b64u));
        XI_GLOBAL(uint8_t, 0x104e1b64u) = (uint8_t)((uint8_t)(t4 + 1u));
;
        if ((uint8_t)(t4 + 1u) == 0u)
        {
E_10113453:
            XI_GLOBAL(uint8_t, 0x104e1b64u) = (uint8_t)(1u);
;
        }
E_1011345a:
        xi_st16(XI_PTR(unsigned char *, pnx_sp0_src) + (-532), (uint16_t)((uint32_t)(XI_GLOBAL(uint8_t, 0x104e1b64u)) << 8u ^ (arg2 & 0xfu)));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(ebp + 8u));
        xi_st32(pnx_sp0 + (-556), (uint32_t)(ebp));
        *out_eax = ebp + 8u;
        *out_ecx = 0u;
        *out_edx = arg2 & 0xfu;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
        t5 = pnx_gcall_at(pnx_esp, 0x10113940u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebp + 8u));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
E_10113489:
        t8 = xi_ld32(pnx_sp0 + (-530));
        t9 = xi_ld8(pnx_sp0 + (-530));
        xi_st16(pnx_sp0 + (-530), (uint16_t)((uint16_t)((t8 & 0xff00u) + 0x100u ^ t9)));
        if (arg1 == 0u)
        {
            ebx = eax;
            esi = (t8 & 0xff00u) + 0x100u ^ t9;
        }
        else
        {
            ebx = eax;
            esi = (t8 & 0xff00u) + 0x100u ^ t9;
E_101134ba:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2288)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2288));
E_101134c4:
                xi_st32(pnx_sp0 + (-552), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-556), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-560), (uint32_t)(arg1));
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
                t10 = FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor(0u, arg1, ebp, ebx, ebx, ebx, (pnx_esp - 0x10u), ebx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
E_101134cc:
                t12 = xi_ld8(pnx_sp0 + (-530));
                t13 = xi_ld32(pnx_sp0 + (-530));
                xi_st16(pnx_sp0 + (-530), (uint16_t)((uint16_t)((t13 & 0xff00u) + 0x100u ^ t12)));
                edx = t12;
                ebx = eax;
                esi = (t13 & 0xff00u) + 0x100u ^ t12;
            }
        }
E_101134f9:
        if ((XI_GLOBAL(uint32_t, 0x104e1708u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104e1708u));
            loc_208 = xi_ld32(pnx_sp0 + (-520));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104e1708u));
E_10113506:
            t14 = xi_ld8(XI_PTR(unsigned char *, eax) + (98)) - xi_ld8(XI_PTR(unsigned char *, eax) + (96)) & 7u;
            if ((uint16_t)t14 == 0u)
            {
                edx = t14;
                loc_208 = xi_ld32(pnx_sp0 + (-520));
            }
            else
            {
                edi = t14;
E_1011351a:
                if (ebx + (uint16_t)edi * 8u - ebp + 4u < 0x104u)
                {
                    loc_208 = xi_ld32(pnx_sp0 + (-520));
                    goto L_1011358d;
                }
                edx = ebx + (uint16_t)edi * 8u - ebp + 4u;
E_10113533:
                xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-556), (uint32_t)(ebx - ebp));
                xi_st32(pnx_sp0 + (-560), (uint32_t)(ebp));
                t15 = xi_ld32(pnx_sp0 + (-532));
                xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(t15));
                *out_eax = t15;
                *out_ecx = ebx - ebp;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
                t16 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-560))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-556))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-552))));
                t17 = (*out_ecx);
                t18 = (*out_edx);
                eax = t16;
                ecx = t17;
                edx = t18;
E_10113547:
                xi_st32(pnx_sp0 + (-564), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-568), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-572), (uint32_t)(0xd3u));
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x230u;
                t19 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xd3u, 2u, 2u, (*out_ecx), edi, edx, edx, 0xd3u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t20 = (*out_edx);
                eax = t19;
                edx = t20;
E_10113555:
                xi_st32(pnx_sp0 + (-520), (uint32_t)(3u));
                if (eax == 0u)
                {
                    ebp = eax;
                    loc_208 = 3u;
                    goto L_10113626;
                }
                ebp = eax;
E_1011356a:
                t21 = (XI_GLOBAL(uint32_t, 0x104e1708u));
                xi_st16(pnx_sp0 + (-530), (uint16_t)(((xi_ld32(pnx_sp0 + (-530)) + 1u ^ xi_ld8(pnx_sp0 + (-530))) & 0x7fu) ^ xi_ld8(pnx_sp0 + (-530))));
                eax = t21;
                ebx = ebp + 8u;
                loc_208 = 3u;
L_1011358d: ;
E_1011358d:
                xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
                xi_st8(pnx_sp0 + (-524), (uint8_t)(2u));
                ecx = 6u - ebp;
                edx = ebx;
                ebx = ebx + 4u;
L_101135ad: ;
E_101135ad:
                if (ebx + ecx + 2u >= 0x104u) goto L_101135f7;
                esi = ebx + ecx + 2u;
                edi = edi + 0xffffu;
E_101135bf:
                if (eax + (edi + ((esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (96))) & 7u) * 8u + 0x20u == 0u)
                {
E_101135e6:
                    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(0u));
                }
                else
                {
                    t22 = eax;
                    eax = t22 + (edi + ((esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t22) + (96))) & 7u) * 8u + 0x20u;
                    esi = edi + ((esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t22) + (96))) & 7u;
E_101135d0:
                    t23 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                    xi_st16(XI_PTR(unsigned char *, ebx) + (0), (uint16_t)((uint16_t)t23));
                    xi_st16(XI_PTR(unsigned char *, ebx) + (2), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (2))));
                    t24 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(t24));
                }
E_101135ef:
                if ((uint16_t)edi != 0u)
                {
                    ebx = ebx + 8u;
                    goto L_101135a8;
                }
                ebx = ebx + 8u;
                loc_208 = xi_ld32(pnx_sp0 + (-520));
L_101135f7: ;
E_101135f7:
                t25 = xi_ld32(pnx_sp0 + (-530));
                xi_st8(pnx_sp0 + (-523), (uint8_t)((uint8_t)((uint8_t)ebx - (uint8_t)edx)));
                t26 = xi_ld32(pnx_sp0 + (-524));
                t27 = xi_ld8(pnx_sp0 + (-530));
                xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t26));
                xi_st16(pnx_sp0 + (-530), (uint16_t)((uint16_t)((t25 & 0xff00u) + 0x100u ^ t27)));
                esi = (t25 & 0xff00u) + 0x100u ^ t27;
                loc_208 = xi_ld32(pnx_sp0 + (-520));
L_10113626: ;
E_10113626:
                eax = (XI_GLOBAL(uint32_t, 0x104e1708u));
            }
        }
E_10113632:
        if (arg1 != 0u)
        {
E_1011363a:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2288)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2288));
E_10113648:
                xi_st32(pnx_sp0 + (-552), (uint32_t)(ecx));
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
                t28 = (FDtHistAttrIter_IsDone(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-516))), XI_CAST(uint32_t *, ecx)), 0u);
                t29 = (*out_edx);
                eax = t28;
                edx = t29;
E_10113652:
                if (ebp == 0u)
                {
                    loc_208 = xi_ld32(pnx_sp0 + (-520));
                    goto L_101137b6;
                }
L_1011365a: ;
E_1011365a:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
                t30 = FDtHistAttrIter_dtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-516))));
                t31 = (*out_ecx);
                t32 = (*out_edx);
                eax = t30;
                ecx = t31;
                edx = t32;
E_10113663:
                if ((uint8_t)eax != 0u)
                {
                    loc_208 = xi_ld32(pnx_sp0 + (-520));
                    goto L_101137b6;
                }
E_1011366b:
                xi_st32(pnx_sp0 + (-552), (uint32_t)(0xf4u));
                xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-480))));
                xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-516))));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-516));
                *out_ecx = ecx;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-480));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
                t33 = BuildReportAttrLine(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-516)), (uint32_t)(pnx_sp0_src + (uint32_t)(-480)), 0xf4u, ebx, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x10u), 0xf4u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t34 = (*out_ecx);
                t35 = (*out_edx);
                eax = t33;
                ecx = t34;
                edx = t35;
E_1011367f:
                if ((uint16_t)eax < 2u) goto L_101137a8;
E_1011368c:
                if ((xi_ld32(pnx_sp0 + (-530)) & 0xff00u) == 0u)
                {
                    edi = xi_ld32(pnx_sp0 + (-530));
                    loc_208 = xi_ld32(pnx_sp0 + (-520));
                    goto L_10113716;
                }
E_10113698:
                edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-480));
                eax = 0u;
                ecx = 0xffffffffu;
                cf = ebx < ebp;
                pf = PARITY((uint8_t)(ebx - ebp));
                af = (ebx ^ ebp ^ ebx - ebp) >> 4u & 1u;
                zf = ebx == ebp;
                sf = (int32_t)(ebx - ebp) < 0;
                of = ((ebx ^ ebp) & (ebx ^ ebx - ebp)) >> 0x1fu;
                while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                if (ebx + ~ecx - ebp + 7u <= 0x104u)
                {
                    edx = ebx - ebp;
                    loc_208 = xi_ld32(pnx_sp0 + (-520));
                    goto L_10113712;
                }
                ecx = ebx + ~ecx - ebp + 7u;
                edx = ebx - ebp;
E_101136b6:
                xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-556), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-560), (uint32_t)(ebp));
                t36 = xi_ld32(pnx_sp0 + (-532));
                xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(t36));
                *out_ecx = ecx;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
                pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-560))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-556))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-552))));
                t37 = (*out_ecx);
                t38 = (*out_edx);
                ecx = t37;
                edx = t38;
E_101136c6:
                t39 = xi_ld32(pnx_sp0 + (-520));
                xi_st32(pnx_sp0 + (-564), (uint32_t)((uint16_t)t39));
                xi_st32(pnx_sp0 + (-568), (uint32_t)((uint16_t)t39));
                xi_st32(pnx_sp0 + (-572), (uint32_t)(0xd3u));
                *out_eax = (uint16_t)t39;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x230u;
                t40 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xd3u, (uint16_t)t39, (uint16_t)t39, (*out_ecx), edi, edx, edx, 0xd3u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t41 = (*out_edx);
                eax = t40;
                edx = t41;
                edi = t39;
E_101136dd:
                if ((uint16_t)edi == 0u)
                {
                    ebp = eax;
                    loc_208 = xi_ld32(pnx_sp0 + (-520));
                }
                else
                {
                    ebp = eax;
E_101136e7:
                    xi_st32(pnx_sp0 + (-520), (uint32_t)(edi + 1u));
                    loc_208 = edi + 1u;
                }
E_101136ec:
                if (ebp == 0u) goto L_101137b6;
E_101136f4:
                t42 = xi_ld8(pnx_sp0 + (-530));
                xi_st16(pnx_sp0 + (-530), (uint16_t)((uint16_t)(((xi_ld32(pnx_sp0 + (-530)) + 1u ^ t42) & 0x7fu) ^ t42)));
                eax = (eax & 0xffffff00u) | t42;
                ebx = ebp + 8u;
L_10113712: ;
E_10113712:
                edi = xi_ld32(pnx_sp0 + (-530));
L_10113716: ;
E_10113716:
                xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
                t43 = xi_ld8(pnx_sp0 + (-480));
                xi_st8(pnx_sp0 + (-524), (uint8_t)(3u));
                if ((uint8_t)t43 == 0u)
                {
                    ecx = ebx;
                    ebx = ebx + 4u;
                    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-480));
                }
                else
                {
                    ecx = ebx;
                    ebx = ebx + 4u;
E_10113734:
                    eax = ebx - ebp + 4u;
                    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-480));
L_1011373b: ;
E_1011373b:
                    if (eax >= 0x104u) goto L_10113750;
E_10113742:
                    t44 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)((uint8_t)t44));
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
                    {
                        eax = eax + 1u;
                        edx = ((edx | t44) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                        ebx = ebx + 1u;
                        esi = esi + 1u;
                        loc_208 = xi_ld32(pnx_sp0 + (-520));
                        goto L_1011373b;
                    }
                    ebx = ebx + 1u;
                    esi = esi + 1u;
                    loc_208 = xi_ld32(pnx_sp0 + (-520));
                }
L_10113750: ;
E_10113750:
                if ((int32_t)(ebx - ecx & 0x80000003u) >= 0)
                {
                    eax = ebx - ecx;
                    zf = (ebx - ecx & 0x80000003u) == 0u;
                }
                else
                {
                    eax = ebx - ecx;
                    edx = ebx - ecx & 0x80000003u;
E_1011375e:
                    zf = (edx - 1u | 0xfffffffcu) + 1u == 0u;
                }
E_10113763:
                if (zf) goto L_1011377b;
L_10113765: ;
E_10113765:
                xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0u));
                if ((int32_t)(eax + 1u & 0x80000003u) >= 0)
                {
                    ebx = ebx + 1u;
                    zf = (eax + 1u & 0x80000003u) == 0u;
                    eax = eax + 1u;
                }
                else
                {
                    edx = eax + 1u & 0x80000003u;
                    eax = eax + 1u;
                    ebx = ebx + 1u;
E_10113774:
                    zf = (edx - 1u | 0xfffffffcu) + 1u == 0u;
                }
E_10113779:
                if (!zf)
                {
                    loc_208 = xi_ld32(pnx_sp0 + (-520));
                    goto L_10113765;
                }
                loc_208 = xi_ld32(pnx_sp0 + (-520));
L_1011377b: ;
E_1011377b:
                xi_st8(pnx_sp0 + (-523), (uint8_t)((uint8_t)((uint8_t)ebx - (uint8_t)ecx)));
                t45 = xi_ld32(pnx_sp0 + (-524));
                t46 = xi_ld8(pnx_sp0 + (-530));
                xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t45));
                xi_st16(pnx_sp0 + (-530), (uint16_t)((uint16_t)((edi & 0xff00u) + 0x100u ^ t46)));
                eax = t46;
                edx = t45;
                esi = (esi & 0xffff0000u) | (uint16_t)((edi & 0xff00u) + 0x100u ^ t46);
L_101137a8: ;
E_101137a8:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
                t47 = FDtHistAttrIter_Next(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-516))), eax, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-516)), edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                t48 = (*out_edx);
                eax = t47;
                edx = t48;
E_101137b1:
                goto L_1011365a;
            }
        }
L_101137c4: ;
E_101137c4:
        if (eax == 0u) goto L_10113906;
E_101137cc:
        xi_st32(pnx_sp0 + (-552), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-224))));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
        t50 = FDtXi_fn_10114b40((uint32_t)(pnx_sp0_src + (uint32_t)(-224)), 8u, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax));
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
E_101137db:
        if ((uint16_t)eax == 0u) goto L_10113906;
        edi = eax;
E_101137e9:
        if (ebx + (uint16_t)eax * 0x1cu - ebp + 4u < 0x104u) goto L_10113859;
        edx = (uint16_t)eax * 0x1cu - ebp;
        eax = ebx + (uint16_t)eax * 0x1cu - ebp + 4u;
E_10113807:
        xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-556), (uint32_t)(ebx - ebp));
        xi_st32(pnx_sp0 + (-560), (uint32_t)(ebp));
        t52 = xi_ld32(pnx_sp0 + (-532));
        xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(t52));
        *out_ecx = t52;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
        pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-560))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-556))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-552))));
        t53 = (*out_ecx);
        t54 = (*out_edx);
        ecx = t53;
        edx = t54;
E_10113819:
        t55 = (uint16_t)xi_ld32(pnx_sp0 + (-520));
        xi_st32(pnx_sp0 + (-564), (uint32_t)(t55));
        xi_st32(pnx_sp0 + (-568), (uint32_t)(t55));
        xi_st32(pnx_sp0 + (-572), (uint32_t)(0xd3u));
        *out_eax = t55;
        pnx_esp = pnx_sp0_src - 0x230u;
        t56 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xd3u, t55, t55, (*out_ecx), edi, edx, edx, 0xd3u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t56;
E_1011382e:
        if (eax == 0u)
        {
            loc_218 = xi_ld32(pnx_sp0 + (-536));
            loc_21c = xi_ld32(pnx_sp0 + (-540));
            loc_220 = xi_ld32(pnx_sp0 + (-544));
            loc_224 = xi_ld32(pnx_sp0 + (-548));
            goto L_10113929;
        }
        ebp = eax;
E_1011383b:
        xi_st16(pnx_sp0 + (-530), (uint16_t)(((xi_ld32(pnx_sp0 + (-530)) + 1u ^ xi_ld8(pnx_sp0 + (-530))) & 0x7fu) ^ xi_ld8(pnx_sp0 + (-530))));
        ebx = ebp + 8u;
L_10113859: ;
E_10113859:
        if (ebp == 0u)
        {
            loc_218 = xi_ld32(pnx_sp0 + (-536));
            loc_21c = xi_ld32(pnx_sp0 + (-540));
            loc_220 = xi_ld32(pnx_sp0 + (-544));
            loc_224 = xi_ld32(pnx_sp0 + (-548));
            goto L_10113929;
        }
        esi = xi_ld32(pnx_sp0 + (-530));
E_10113865:
        xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
        xi_st8(pnx_sp0 + (-524), (uint8_t)(4u));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(ebx));
        ecx = ebx;
        loc_208 = ebx;
        ebx = ebx + 4u;
L_1011387b: ;
E_1011387b:
        if (ebx + (uint16_t)edi * 0x1cu - ebp < 0x104u)
        {
            eax = (uint16_t)edi;
            goto L_101138a7;
        }
        eax = (uint16_t)edi;
E_1011389a:
        if ((uint16_t)(edi + 0xffffu) != 0u)
        {
            edi = edi + 0xffffu;
            goto L_1011387b;
        }
E_101138a5:
L_101138e1: ;
E_101138e1:
        xi_st8(pnx_sp0 + (-523), (uint8_t)((uint8_t)((uint8_t)ebx - (uint8_t)ecx)));
        t59 = xi_ld32(pnx_sp0 + (-524));
        t60 = xi_ld8(pnx_sp0 + (-530));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t59));
        eax = t60;
        edx = t59;
        esi = (esi & 0xff00u) + 0x100u ^ t60;
L_10113906: ;
E_10113906:
        if (ebp == 0u)
        {
            loc_218 = xi_ld32(pnx_sp0 + (-536));
            loc_21c = xi_ld32(pnx_sp0 + (-540));
            loc_220 = xi_ld32(pnx_sp0 + (-544));
            loc_224 = xi_ld32(pnx_sp0 + (-548));
        }
        else
        {
E_1011390a:
            xi_st16(pnx_sp0 + (-530), (uint16_t)((uint16_t)(esi | 0x80u)));
            xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-556), (uint32_t)(ebx - ebp));
            xi_st32(pnx_sp0 + (-560), (uint32_t)(ebp));
            t61 = xi_ld32(pnx_sp0 + (-532));
            xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(t61));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
            pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-560))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-556))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-552))));
E_10113926:
            loc_218 = xi_ld32(pnx_sp0 + (-536));
            loc_21c = xi_ld32(pnx_sp0 + (-540));
            loc_220 = xi_ld32(pnx_sp0 + (-544));
            loc_224 = xi_ld32(pnx_sp0 + (-548));
        }
    }
L_10113929: ;
E_10113929:
    *out_ebx = loc_218;
    *out_esi = loc_220;
    *out_edi = loc_224;
    *out_ebp = loc_21c;
    return;
L_101135a8: ;
E_101135a8:
    eax = (XI_GLOBAL(uint32_t, 0x104e1708u));
    loc_208 = xi_ld32(pnx_sp0 + (-520));
    goto L_101135ad;
L_101137b6: ;
E_101137b6:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
    (FDtSendReportX_reset_member_helper(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-516)))), 0u);
    t49 = (*out_edx);
    edx = t49;
E_101137bf:
    eax = (XI_GLOBAL(uint32_t, 0x104e1708u));
    loc_208 = xi_ld32(pnx_sp0 + (-520));
    goto L_101137c4;
L_101138a7: ;
E_101138a7:
    if ((uint16_t)edi != 0u)
    {
E_101138ac:
        t57 = (uint16_t)edi * 0x1cu;
        t58 = edi;
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-224));
        edi = ebx;
        ecx = t57 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t57 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        eax = t57;
        ecx = xi_ld32(pnx_sp0 + (-520));
        ebx = ebx + t57;
        esi = xi_ld32(pnx_sp0 + (-530));
    }
    goto L_101138e1;
}
