/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ee160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginChrSelectProc_100ee160.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "gcLoginSetInfoMationString_100f0000.h"
#include "gcPolChrIndexGetByIx_100efda0.h"
#include "gcPolValiHandleGet_100efd20.h"
#include "net_connection_timeout_poll_100edeb0.h"
#include "net_set_session_key_md5_and_encrypt_100e1790.h"
#include "ntTcpDLLCheckError_101163a0.h"
#include "ntTcpDLLEnd_101152e0.h"
#include "ntTcpDLLRequestGetWork_10115970.h"
#include "ntTcpDLLRequestSelectChr_10115690.h"
#include "ntTcpDLLStatus_10115d50.h"
#include "pol_viewer_api_slot_310_103100b2.h"
#include "sqPlayOnlineStoreCharacterListCheck_10310002.h"
#include "sqPlayOnlineStoreCharacterList_1030fff7.h"
#include "sqPlayOnlineStoreHandleNameList_1031000d.h"

uint32_t gcLoginChrSelectProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100ee170u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee170;
    case 0x100ee17au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee17a;
    case 0x100ee184u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee184;
    case 0x100ee18bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee18b;
    case 0x100ee190u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee190;
    case 0x100ee19du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee19d;
    case 0x100ee1a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee1a4;
    case 0x100ee1abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee1ab;
    case 0x100ee1e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee1e9;
    case 0x100ee1ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_100ee1eb;
    case 0x100ee1f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee1f4;
    case 0x100ee21fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee21f;
    case 0x100ee22fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee22f;
    case 0x100ee253u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee253;
    case 0x100ee2c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee2c5;
    case 0x100ee2e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee2e4;
    case 0x100ee2f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee2f3;
    case 0x100ee2f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee2f5;
    case 0x100ee313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee313;
    case 0x100ee317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee317;
    case 0x100ee31bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee31b;
    case 0x100ee31fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee31f;
    case 0x100ee348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee348;
    case 0x100ee35eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee35e;
    case 0x100ee36fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee36f;
    case 0x100ee37au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee37a;
    case 0x100ee388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_100ee388;
    case 0x100ee3adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee3ad;
    case 0x100ee3d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee3d8;
    case 0x100ee3dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee3da;
    case 0x100ee3f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee3f0;
    case 0x100ee3ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee3ff;
    case 0x100ee424u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee424;
    case 0x100ee43eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee43e;
    case 0x100ee449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee449;
    case 0x100ee45fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee45f;
    case 0x100ee474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee474;
    case 0x100ee48au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee48a;
    case 0x100ee4afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee4af;
    case 0x100ee4bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee4bf;
    case 0x100ee4eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee4ea;
    case 0x100ee4f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee4f0;
    case 0x100ee506u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee506;
    case 0x100ee51du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee51d;
    case 0x100ee53du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee53d;
    case 0x100ee54du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee54d;
    case 0x100ee579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee579;
    case 0x100ee57fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee57f;
    case 0x100ee595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee595;
    case 0x100ee5a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee5a1;
    case 0x100ee5c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee5c7;
    case 0x100ee5c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee5c9;
    case 0x100ee5d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee5d7;
    case 0x100ee5e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100ee5e0;
    case 0x100ee605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee605;
    case 0x100ee619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ee619;
    case 0x100ee626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100ee626;
    default: break;
    }
E_100ee160:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100ee17a;
    }
E_100ee170:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100ee17a: ;
E_100ee17a:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_100ee18b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100ee184:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-144), xi_ld32(pnx_sp0 + (-116)));
    (NetCellFont_ResetCounter(), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
L_100ee19d: ;
E_100ee19d:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) > 0x16u)
    {
        loc_6c = in_ebx;
        loc_70 = in_esi;
        loc_74 = in_edi;
        goto L_100ee1eb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100ee1a4:
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x100ee630u + eax * 4u));
    switch (t6 - XI_RD)
    {
    case 0x100ee1abu: goto L_100ee1ab;
    case 0x100ee1f4u: goto L_100ee1f4;
    case 0x100ee22fu: goto L_100ee22f;
    case 0x100ee253u: goto L_100ee253;
    case 0x100ee2c5u: goto L_100ee2c5;
    case 0x100ee2e4u: goto L_100ee2e4;
    case 0x100ee2f3u: goto L_100ee2f3;
    case 0x100ee313u: goto L_100ee313;
    case 0x100ee317u: goto L_100ee317;
    case 0x100ee31bu: goto L_100ee31b;
    case 0x100ee31fu: goto L_100ee31f;
    case 0x100ee3adu: goto L_100ee3ad;
    case 0x100ee3ffu: goto L_100ee3ff;
    case 0x100ee4bfu: goto L_100ee4bf;
    case 0x100ee506u: goto L_100ee506;
    case 0x100ee54du: goto L_100ee54d;
    case 0x100ee595u: goto L_100ee595;
    case 0x100ee5a1u: goto L_100ee5a1;
    case 0x100ee5e0u: goto L_100ee5e0;
    default: XI_TRAP(0x100ee1a4u, "switch");
    }
    return 0;
L_100ee18b: ;
E_100ee18b:
    if ((int32_t)eax > 9)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_100ee19d;
    }
E_100ee190:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t3 = net_connection_timeout_poll();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        goto L_100ee626;
    }
    ecx = t4;
    edx = t5;
    goto L_100ee19d;
L_100ee1ab: ;
E_100ee1ab:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xc4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t109 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0xc4u);
    t110 = (*out_ecx);
    t111 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t109));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
    gcLoginSetInfoMationString(t109);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(0u));
    t112 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t112));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-76)));
    ntTcpDLLRequestSelectChr(0u, XI_CAST(unsigned char *, arg2), t112, arg2, ebx, edi, edx, in_esi, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_100ee1e9: ;
E_100ee1e9:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    loc_6c = xi_ld32(pnx_sp0 + (-108));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
    loc_74 = xi_ld32(pnx_sp0 + (-116));
L_100ee1eb: ;
E_100ee1eb:
    *out_ebx = loc_6c;
    *out_esi = loc_70;
    *out_edi = loc_74;
    return 0u;
L_100ee1f4: ;
E_100ee1f4:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xc5u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-116)));
    t101 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0xc5u);
    t102 = (*out_ecx);
    t103 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t101));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
    t104 = gcLoginSetInfoMationString(t101);
    t105 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t105));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-128)));
    t106 = (ntTcpDLLCheckError(XI_CAST(uint32_t *, t105), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    if (t106 != 0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_esi;
        loc_74 = in_edi;
        goto L_100ee1eb;
    }
E_100ee21f:
    t107 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 2u;
    t108 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t107));
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-112));
    *out_edi = t108;
    return 0u;
L_100ee22f: ;
E_100ee22f:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(edx + 0x136dcu));
    t99 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t99));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-116)));
    (ntTcpDLLRequestGetWork(XI_CAST(uint32_t *, t99), edx + 0x136dcu, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t100 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t100));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee253: ;
E_100ee253:
    t89 = xi_ld32(XI_PTR(unsigned char *, edx) + (79872));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t89));
    t90 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79876));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t90));
    *out_eax = t89;
    *out_edx = t90;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t91 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329480u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t90));   /* ws2_32.dll!htons */
    t92 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (12), (uint16_t)((uint16_t)t91));
    t93 = (t92 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79884));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t93));
    t94 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79880));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t94));
    t95 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79516));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t95));
    *out_edx = t95;
    net_set_session_key_md5_and_encrypt(t95, t94, t93, eax, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t96 = (*out_edx);
    t97 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t97));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-120)));
    pnx_gcall(0x10115870u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t97), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))));
    t98 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t98));
    XI_GLOBAL(uint32_t, 0x104ca430u) = (uint32_t)(1u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee2c5: ;
E_100ee2c5:
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-116)));
    (ntTcpDLLEnd((uint32_t *)(uintptr_t)(out_eax)), 0u);
    XI_GLOBAL(uint32_t, 0x104ca430u) = (uint32_t)(0u);
;
    t88 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 2u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t88));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee2e4: ;
E_100ee2e4:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xau));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee2f3: ;
E_100ee2f3:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xcu));
    loc_78 = 0xcu;
L_100ee2f5: ;
E_100ee2f5:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t84 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, (uint32_t)(uintptr_t)(loc_78));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t84));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
    gcLoginSetInfoMationString(t84);
    t87 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t87));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee313: ;
E_100ee313:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xdu));
    loc_78 = 0xdu;
    goto L_100ee2f5;
L_100ee317: ;
E_100ee317:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xeu));
    loc_78 = 0xeu;
    goto L_100ee2f5;
L_100ee31b: ;
E_100ee31b:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xfu));
    loc_78 = 0xfu;
    goto L_100ee2f5;
L_100ee31f: ;
E_100ee31f:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-116)));
    t70 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x10u);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t70));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
    t73 = gcLoginSetInfoMationString(t70);
    t74 = (*out_ecx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg2));
    *out_ecx = t74;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-128)));
    t75 = (gcPolChrIndexGetByIx(arg2, eax, ebx, edi, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t76 = (*out_ecx);
    t77 = (*out_edx);
    if ((int32_t)t75 < 0)
    {
        eax = t75;
        edi = t75;
        goto L_100ee449;
    }
    ecx = t76;
    edx = t77;
    edi = t75;
E_100ee348:
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(edi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-116)));
    t78 = pnx_gcall(0x1030ffe1u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    if ((int32_t)t78 < 0)
    {
        eax = t78;
        goto L_100ee449;
    }
E_100ee35e:
    t79 = xi_ld32(pnx_sp0 + (-88));
    if ((t79 & 0x8000u) != 0u)
    {
        eax = t79 & 0x8000u;
        ecx = t79;
        zf = (t79 & 0x8000u) == 0u;
        sf = (int32_t)(t79 & 0x8000u) < 0;
        goto L_100ee388;
    }
E_100ee36f:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >= 20)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_100ee626;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100ee37a:
    t80 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax + 2u));
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-112));
    *out_edi = t80;
    return 0u;
L_100ee388: ;
E_100ee388:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    t81 = xi_ld32(pnx_sp0 + (-84));
    edx = t81;
    cf = 0u;
    pf = PARITY(0u);
    of = 0u;
    { /* shrd ecx, edx, 0x10 */ { unsigned c = (unsigned)(0x10u) & 31u; if (c) { uint32_t a = ecx, b = edx, r; r = (a >> c) | (b << (32 - c)); cf = (a >> (c - 1)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); ecx = (uint32_t)(r); } } }
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0xfffffffeu));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(ecx & 0x3fu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t82 = pnx_gcall(0x103100a7u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx & 0x3fu), (uint32_t)(uintptr_t)(edi), 0u, 0xfffffffeu, 0xffffffffu, 1u);
    eax = t82;
L_100ee51d: ;
E_100ee51d:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528), (uint32_t)(eax));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528)) >= 0) goto L_100ee1e9;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100ee53d:
    t83 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(XI_PTR(unsigned char *, ecx) + (79532), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-112));
    *out_edi = t83;
    return 0xffffffffu;
L_100ee3ad: ;
E_100ee3ad:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t60 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x11u);
    t61 = (*out_ecx);
    t62 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t60));
    *out_edx = t62;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
    gcLoginSetInfoMationString(t60);
    t63 = (*out_edx);
    t64 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t64));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    t65 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-128)));
    t66 = (pol_viewer_api_slot_310(XI_CAST(unsigned char *, t64), edx), 0u);
    if (t66 == 0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_esi;
        loc_74 = in_edi;
        goto L_100ee1eb;
    }
    eax = t66;
    sf = (int32_t)t66 < 0;
E_100ee3d8:
    if (!sf) goto L_100ee3f0;
E_100ee3da:
    t67 = xi_ld32(pnx_sp0 + (-108));
    t68 = xi_ld32(pnx_sp0 + (-112));
    t69 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(eax));
    *out_ebx = t67;
    *out_esi = t68;
    *out_edi = t69;
    return 0xffffffffu;
L_100ee3f0: ;
E_100ee3f0:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x16u));
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-112));
    *out_edi = xi_ld32(pnx_sp0 + (-116));
    return 0u;
L_100ee3ff: ;
E_100ee3ff:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-116)));
    t36 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x12u);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t36));
    *out_edx = t38;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
    gcLoginSetInfoMationString(t36);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_ecx = t39;
    *out_edx = t40;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-128)));
    t41 = (gcPolChrIndexGetByIx(arg2, eax, ebx, edi, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if ((int32_t)t41 >= 0)
    {
        eax = t41;
        ecx = t42;
        edx = t43;
        ebx = t41;
        goto L_100ee43e;
    }
    eax = t41;
E_100ee424:
    t44 = xi_ld32(pnx_sp0 + (-112));
    t45 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(0xffffffffu));
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = t44;
    *out_edi = t45;
    return 0xffffffffu;
L_100ee43e: ;
E_100ee43e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-116)));
    t46 = gcPolValiHandleGet(0u, ebx, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if ((int32_t)t46 >= 0)
    {
        eax = t46;
        ecx = t47;
        edx = t48;
        edi = t46;
        goto L_100ee45f;
    }
    eax = t46;
    edi = t46;
L_100ee449: ;
E_100ee449:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(edi));
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-112));
    *out_edi = xi_ld32(pnx_sp0 + (-116));
    return 0xffffffffu;
L_100ee45f: ;
E_100ee45f:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t49 = pnx_gcall(0x1031002eu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(edi));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(ebx));
    *out_ecx = t50;
    *out_edx = t51;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
    t52 = pnx_gcall(0x10310023u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(edi));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if ((int32_t)t52 >= 0)
    {
        eax = t52;
        ecx = t53;
        edx = t54;
        goto L_100ee48a;
    }
    eax = t52;
E_100ee474:
    t55 = xi_ld32(pnx_sp0 + (-108));
    t56 = xi_ld32(pnx_sp0 + (-112));
    t57 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(eax));
    *out_ebx = t55;
    *out_esi = t56;
    *out_edi = t57;
    return 0xffffffffu;
L_100ee48a: ;
E_100ee48a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-116)));
    t58 = pnx_gcall(0x1030fff7u, 0x0u, 0u, 0u, 0u, 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528), (uint32_t)(t58));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528)) >= 0) goto L_100ee1e9;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100ee4af:
    t59 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(XI_PTR(unsigned char *, ecx) + (79532), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-112));
    *out_edi = t59;
    return 0xffffffffu;
L_100ee4bf: ;
E_100ee4bf:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t26 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x13u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t26));
    *out_edx = t28;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
    gcLoginSetInfoMationString(t26);
    t29 = (*out_edx);
    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t30));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    t31 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-128)));
    t32 = (sqPlayOnlineStoreCharacterListCheck(XI_CAST(unsigned char *, t30), edx), 0u);
    if (t32 == 0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_esi;
        loc_74 = in_edi;
        goto L_100ee1eb;
    }
    eax = t32;
    sf = (int32_t)t32 < 0;
E_100ee4ea:
    if (!sf) goto L_100ee1e9;
E_100ee4f0:
    t33 = xi_ld32(pnx_sp0 + (-108));
    t34 = xi_ld32(pnx_sp0 + (-112));
    t35 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(eax));
    *out_ebx = t33;
    *out_esi = t34;
    *out_edi = t35;
    return 0xffffffffu;
L_100ee506: ;
E_100ee506:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-116)));
    t19 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x14u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t19));
    *out_edx = t21;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
    t22 = gcLoginSetInfoMationString(t19);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-116)));
    t25 = pnx_gcall(0x1031000du, 0x0u, 0u, 0u, 0u, 0u);
    eax = t25;
    goto L_100ee51d;
L_100ee54d: ;
E_100ee54d:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t10 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x15u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
    gcLoginSetInfoMationString(t10);
    t13 = (*out_ecx);
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t14));
    *out_eax = t14;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-128)));
    t15 = (sqPlayOnlineStoreCharacterListCheck(XI_CAST(unsigned char *, t14), edx), 0u);
    if (t15 == 0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_esi;
        loc_74 = in_edi;
        goto L_100ee1eb;
    }
    eax = t15;
    sf = (int32_t)t15 < 0;
E_100ee579:
    if (!sf) goto L_100ee1e9;
E_100ee57f:
    t16 = xi_ld32(pnx_sp0 + (-108));
    t17 = xi_ld32(pnx_sp0 + (-112));
    t18 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(eax));
    *out_ebx = t16;
    *out_esi = t17;
    *out_edi = t18;
    return 0xffffffffu;
L_100ee595: ;
E_100ee595:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_100ee5a1: ;
E_100ee5a1:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(edx + 0x13698u));
    t9 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-72)));
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t9), edx + 0x13698u, in_ebp, ebx, edi, edx, in_esi, zf, ebx, edi, in_esi, t9, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100ee5c7:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    }
E_100ee5c9:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0xffffffffu)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100ee626;
    }
E_100ee5d7:
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-112));
    *out_edi = xi_ld32(pnx_sp0 + (-116));
    return 0u;
L_100ee5e0: ;
E_100ee5e0:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(edx + 0x13698u));
    t7 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, edx + 0x13698u), edx + 0x13698u, in_ebp, ebx, edi, edx, in_esi, zf, ebx, edi, in_esi, t7, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100ee605:
        xi_st32(XI_PTR(unsigned char *, eax) + (79504), (uint32_t)(0u));
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t8));
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    }
E_100ee619:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (79512)) != 0xffffffffu)
    {
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        loc_74 = xi_ld32(pnx_sp0 + (-116));
        goto L_100ee1eb;
    }
L_100ee626: ;
E_100ee626:
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-112));
    *out_edi = xi_ld32(pnx_sp0 + (-116));
    return 0xffffffffu;
    return eax;
}
