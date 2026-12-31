/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fsInitFileSystem_10015cb0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiFileManager_ctor_101c4530.h"
#include "XiFileManager_fileSystemInit_101c4590.h"
#include "XiFileManager_fn_101c4c50_101c4c50.h"
#include "fn_10312031_10312031.h"
#include "operator_delete_10311bf0.h"

uint32_t fsInitFileSystem(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1230u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_1220;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10015cbau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015cba;
    case 0x10015ccfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-4636)); in_esi = xi_ld32(pnx_sp0 + (-4632)); in_ebx = xi_ld32(pnx_sp0 + (-4628)); *out_ebx = xi_ld32(pnx_sp0 + (-4628)); *out_edi = xi_ld32(pnx_sp0 + (-4636)); *out_esi = xi_ld32(pnx_sp0 + (-4632)); goto E_10015ccf;
    case 0x10015cd6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-4636)); in_esi = xi_ld32(pnx_sp0 + (-4632)); in_ebx = xi_ld32(pnx_sp0 + (-4628)); *out_ebx = xi_ld32(pnx_sp0 + (-4628)); *out_edi = xi_ld32(pnx_sp0 + (-4636)); *out_esi = xi_ld32(pnx_sp0 + (-4632)); goto E_10015cd6;
    case 0x10015ce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015ce0;
    case 0x10015ce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015ce7;
    case 0x10015cf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015cf2;
    case 0x10015cf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015cf9;
    case 0x10015d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015d03;
    case 0x10015d0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015d0f;
    case 0x10015d17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015d17;
    case 0x10015d20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015d20;
    case 0x10015d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015d31;
    case 0x10015d35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015d35;
    case 0x10015d3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015d3d;
    case 0x10015d43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015d43;
    case 0x10015d52u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-4636)); in_esi = xi_ld32(pnx_sp0 + (-4632)); in_ebx = xi_ld32(pnx_sp0 + (-4628)); *out_ebx = xi_ld32(pnx_sp0 + (-4628)); *out_edi = xi_ld32(pnx_sp0 + (-4636)); *out_esi = xi_ld32(pnx_sp0 + (-4632)); goto E_10015d52;
    case 0x10015d5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015d5c;
    case 0x10015d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015d63;
    case 0x10015d6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015d6e;
    case 0x10015d75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015d75;
    case 0x10015d7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015d7f;
    case 0x10015d8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015d8b;
    case 0x10015d93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015d93;
    case 0x10015d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015d9c;
    case 0x10015dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015dad;
    case 0x10015db1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015db1;
    case 0x10015db5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015db5;
    case 0x10015dbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015dbb;
    case 0x10015dbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015dbe;
    case 0x10015dceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015dce;
    case 0x10015ddau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-4636)); in_esi = xi_ld32(pnx_sp0 + (-4632)); in_ebx = xi_ld32(pnx_sp0 + (-4628)); *out_ebx = xi_ld32(pnx_sp0 + (-4628)); *out_edi = xi_ld32(pnx_sp0 + (-4636)); *out_esi = xi_ld32(pnx_sp0 + (-4632)); goto E_10015dda;
    case 0x10015de4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015de4;
    case 0x10015debu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015deb;
    case 0x10015df6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015df6;
    case 0x10015df8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015df8;
    case 0x10015dfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015dfa;
    case 0x10015e10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015e10;
    case 0x10015e18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015e18;
    case 0x10015e1au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-4636)); in_esi = xi_ld32(pnx_sp0 + (-4632)); in_ebx = xi_ld32(pnx_sp0 + (-4628)); *out_ebx = xi_ld32(pnx_sp0 + (-4628)); *out_edi = xi_ld32(pnx_sp0 + (-4636)); *out_esi = xi_ld32(pnx_sp0 + (-4632)); goto E_10015e1a;
    case 0x10015e50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015e50;
    case 0x10015e57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015e57;
    case 0x10015e66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015e66;
    case 0x10015e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015e6b;
    case 0x10015e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015e83;
    case 0x10015e86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015e86;
    case 0x10015ebeu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015ebe;
    case 0x10015ed4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015ed4;
    case 0x10015ee3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015ee3;
    case 0x10015eedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015eed;
    case 0x10015ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015ef5;
    case 0x10015f00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015f00;
    case 0x10015f02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10015f02;
    case 0x10015f04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015f04;
    case 0x10015f1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015f1d;
    case 0x10015f25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1220 = xi_ld32(pnx_sp0 + (-4640)); goto E_10015f25;
    default: break;
    }
E_10015cb0:
E_10015cba:
    xi_st32(pnx_sp0 + (-4628), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4632), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4636), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (32)) - 1u > 3u) goto L_10015e1a;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (32)) - 1u;
E_10015ccf:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10015f34u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10015cd6u: goto L_10015cd6;
    case 0x10015d52u: goto L_10015d52;
    case 0x10015ddau: goto L_10015dda;
    default: XI_TRAP(0x10015ccfu, "switch");
    }
    return 0;
L_10015cd6: ;
E_10015cd6:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(0x90u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1214u);
    t27 = Allocator_Generic(0x90u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_10015ce0:
    if (eax == 0u)
    {
E_10015cf9:
        XI_GLOBAL(uint32_t, 0x10662dccu) = (uint32_t)(0u);
;
    }
    else
    {
E_10015ce7:
        xi_st32(pnx_sp0 + (-4640), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-4644), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x121cu;
        t30 = (XiFileManager_ctor(XI_CAST(uint32_t *, eax), 1u, 0u), 0u);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
E_10015cf2:
        XI_GLOBAL(uint32_t, 0x10662dccu) = (uint32_t)(eax);
;
    }
E_10015d03:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4644), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t33 = (XI_GLOBAL(uint32_t, 0x10329118u));
    pnx_esp = pnx_sp0_src - 0x121cu;
    t34 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t33), 0x10u, 0u, 0u, 0u, 2u, 0u, 0u);   /* kernel32.dll!GetCurrentDirectoryA */
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
    ebx = t33;
E_10015d0f:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1214u);
    t37 = Allocator_Generic(eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    ecx = t38;
    edx = t39;
    edi = eax;
    eax = t37;
E_10015d17:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-4644), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x121cu;
    t40 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax));
    t41 = (*out_edx);
    edx = t41;
    esi = eax;
    eax = t40;
E_10015d20:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-4644), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    t42 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0x121cu;
    t43 = XiFileManager_fileSystemInit(0u, XI_CAST(unsigned char *, t42), esi, 0x100u, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    eax = t43;
    ecx = t44;
    edx = t45;
E_10015d31:
    if ((int32_t)eax >= 0) goto L_10015db1;
L_10015d35: ;
E_10015d35:
    if (esi == 0u)
    {
        ebp = in_ebp;
        goto L_10015f25;
    }
E_10015d3d:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x121cu;
    t46 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    eax = t46;
E_10015d43:
    *out_ebx = xi_ld32(pnx_sp0 + (-4628));
    *out_esi = xi_ld32(pnx_sp0 + (-4632));
    *out_edi = xi_ld32(pnx_sp0 + (-4636));
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_10015d52: ;
E_10015d52:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(0x90u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1214u);
    t8 = Allocator_Generic(0x90u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_10015d5c:
    if (eax == 0u)
    {
E_10015d75:
        XI_GLOBAL(uint32_t, 0x10662dccu) = (uint32_t)(0u);
;
    }
    else
    {
E_10015d63:
        xi_st32(pnx_sp0 + (-4640), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-4644), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x121cu;
        t11 = (XiFileManager_ctor(XI_CAST(uint32_t *, eax), 1u, 4u), 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
E_10015d6e:
        XI_GLOBAL(uint32_t, 0x10662dccu) = (uint32_t)(eax);
;
    }
E_10015d7f:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4644), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = (XI_GLOBAL(uint32_t, 0x10329118u));
    pnx_esp = pnx_sp0_src - 0x121cu;
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t14), 0x10u, 0u, 0u, 0u, 2u, 0u, 0u);   /* kernel32.dll!GetCurrentDirectoryA */
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    ebx = t14;
E_10015d8b:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1214u);
    t18 = Allocator_Generic(eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    ecx = t19;
    edx = t20;
    edi = eax;
    eax = t18;
E_10015d93:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-4644), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x121cu;
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax));
    t22 = (*out_edx);
    edx = t22;
    esi = eax;
    eax = t21;
E_10015d9c:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-4644), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    t23 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0x121cu;
    t24 = XiFileManager_fileSystemInit(0u, XI_CAST(unsigned char *, t23), esi, 0x100u, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_10015dad:
    if ((int32_t)eax < 0) goto L_10015d35;
L_10015db1: ;
E_10015db1:
    if (esi == 0u)
    {
        ebp = in_ebp;
    }
    else
    {
E_10015db5:
        xi_st32(pnx_sp0 + (-4640), (uint32_t)(esi));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x121cu;
        t47 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t48 = (*out_edx);
        eax = t47;
        edx = t48;
E_10015dbb:
        ebp = in_ebp;
    }
L_10015dbe: ;
E_10015dbe:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(0x10456ae0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x121cu;
    t63 = (XiFileManager_fn_101c4c50(eax, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t63;
E_10015dce:
    *out_ebx = xi_ld32(pnx_sp0 + (-4628));
    *out_esi = xi_ld32(pnx_sp0 + (-4632));
    *out_edi = xi_ld32(pnx_sp0 + (-4636));
    *out_ebp = ebp;
    return (eax & 0xffffff00u) | 1u;
L_10015dda: ;
E_10015dda:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(0x90u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1214u);
    t2 = Allocator_Generic(0x90u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10015de4:
    if (eax == 0u)
    {
E_10015df8:
        eax = 0u;
    }
    else
    {
E_10015deb:
        xi_st32(pnx_sp0 + (-4640), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-4644), (uint32_t)(2u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x121cu;
        t4 = (XiFileManager_ctor(XI_CAST(uint32_t *, eax), 2u, 2u), 0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
E_10015df6: ;
    }
E_10015dfa:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-4644), (uint32_t)(0x103d3c84u));
    XI_GLOBAL(uint32_t, 0x10662dccu) = (uint32_t)(eax);
;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x121cu;
    t6 = XiFileManager_fileSystemInit(0u, XI_CAST(unsigned char *, eax), 0x103d3c84u, 0x100u, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10015e10:
    if ((int32_t)eax < 0)
    {
        ebp = in_ebp;
        goto L_10015f25;
    }
E_10015e18:
    ebp = in_ebp;
    goto L_10015dbe;
L_10015e1a: ;
E_10015e1a:
    esi = 0x10350680u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-4360));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-4334));
    eax = 0u;
    ecx = 0x3au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st8(pnx_sp0 + (-4096), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(in_ebp));
    edx = in_edx;
    ebx = 0x10350560u;
    loc_1220 = in_ebp;
L_10015e50: ;
E_10015e50:
    t49 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (0));
    if ((uint8_t)t49 != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
E_10015e6b:
        xi_st32(pnx_sp0 + (-4644), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-4648), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4360))));
        xi_st32(pnx_sp0 + (-4652), (uint32_t)(0x10350670u));
        xi_st32(pnx_sp0 + (-4656), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4624))));
        *out_ebx = ebx;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x121cu;
        *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4624)), 0x10350670u, ebp, edx, esi, esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t51 = (*out_ecx);
        ecx = t51;
E_10015e83: ;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
E_10015e57:
        xi_st32(pnx_sp0 + (-4644), (uint32_t)(0x10350678u));
        xi_st32(pnx_sp0 + (-4648), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4624))));
        *out_ebx = ebx;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4624));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1214u);
        *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4624)), 0x10350678u, ebp, edx, esi, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t50 = (*out_ecx);
        ecx = t50;
E_10015e66: ;
    }
E_10015e86:
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-4624));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t52 = edi - ~ecx;
    t53 = ecx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-4096));
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t54 = edi;
    esi = t52;
    edi = t54 - 1u;
    ecx = ~t53 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t53 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if (ebx != 0x10350594u)
    {
E_10015ebe:
        t55 = ecx;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-4096));
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t56 = (XI_GLOBAL(uint16_t, 0x1034f2b8u));
        xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((uint16_t)t56));
        eax = (eax & 0xffff0000u) | t56;
    }
E_10015ed4:
    if ((int32_t)(ebx + 4u) < (int32_t)0x10350598u)
    {
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4096));
        ebx = ebx + 4u;
        loc_1220 = xi_ld32(pnx_sp0 + (-4640));
        goto L_10015e50;
    }
E_10015ee3:
    xi_st32(pnx_sp0 + (-4644), (uint32_t)(0x90u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x1218u;
    t57 = Allocator_Generic(0x90u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_10015eed:
    if (eax == 0u)
    {
        ebp = xi_ld32(pnx_sp0 + (-4640));
E_10015f02:
        eax = 0u;
    }
    else
    {
        ebp = xi_ld32(pnx_sp0 + (-4640));
E_10015ef5:
        xi_st32(pnx_sp0 + (-4640), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-4644), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x121cu;
        t59 = (XiFileManager_ctor(XI_CAST(uint32_t *, eax), 0u, 0u), 0u);
        t60 = (*out_edx);
        eax = t59;
        edx = t60;
E_10015f00: ;
    }
E_10015f04:
    xi_st32(pnx_sp0 + (-4640), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-4644), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
    XI_GLOBAL(uint32_t, 0x10662dccu) = (uint32_t)(eax);
;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x121cu;
    t61 = XiFileManager_fileSystemInit(0u, XI_CAST(unsigned char *, eax), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), 0x100u, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
E_10015f1d:
    if ((int32_t)eax >= 0) goto L_10015dbe;
L_10015f25: ;
E_10015f25:
    *out_ebx = xi_ld32(pnx_sp0 + (-4628));
    *out_esi = xi_ld32(pnx_sp0 + (-4632));
    *out_edi = xi_ld32(pnx_sp0 + (-4636));
    *out_ebp = ebp;
    return eax & 0xffffff00u;
    return eax;
}
