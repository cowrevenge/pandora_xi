/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ed7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginProc_native_100ed7e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcLoginProc_inner_step_c_101163c0.h"
#include "ntTcpDLLRequestConnection_step_nt_resolve_host_10115520.h"
#include "ntTcpDLLRequestResetError_10115820.h"
#include "ntTcpDLLRequestShutDown_101157e0.h"
#include "ntTcpDLLStart_step_ntTcpDLL_request_queue_push_10115580.h"
#include "NetCellFont_BeginGlobalRequests_100f7740.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "NetCellFont_ReturnOneA_101152d0.h"
#include "call_inet_ntoa_100dc3a0.h"
#include "gcLoginProc_inner_step_10116480.h"
#include "gcLoginProc_inner_step_a_10116420.h"
#include "gcLoginProc_inner_step_b_101163f0.h"
#include "gcLoginSetInfoMationString_100f0000.h"
#include "net_connection_timeout_poll_100edeb0.h"
#include "ntTcpDLLCheckError_101163a0.h"
#include "ntTcpDLLGetExCodeServer_10116460.h"
#include "ntTcpDLLRequestCreateObject_10115500.h"
#include "ntTcpDLLRequestGetChr_10115610.h"
#include "ntTcpDLLRequestGetWork_10115970.h"
#include "ntTcpDLLRequestOption_101158a0.h"
#include "ntTcpDLLRequestQueryWorldList_10115bb0.h"
#include "ntTcpDLLSetExCodeClient_10116440.h"
#include "ntTcpDLLSetPasswd_101164d0.h"
#include "ntTcpDLLStatus_10115d50.h"
#include "pol_viewer_api_slot_30c_103100a7.h"
#include "pol_viewer_api_slot_310_103100b2.h"
#include "pol_viewer_api_slot_cc8_wrapper_100eded0.h"
#include "pol_viewer_api_slot_ea0_10310f4e.h"
#include "sqGetHostByNameCheck_103101af.h"
#include "sqGetHostByName_103101a4.h"
#include "sqPlayOnlineGetPolproRandomValue_10311082.h"

uint32_t gcLoginProc_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_7c;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x100ed7f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebx = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-124)); *out_edi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_100ed7f1;
    case 0x100ed7fbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebx = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-124)); *out_edi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_100ed7fb;
    case 0x100ed806u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebx = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-124)); *out_edi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_100ed806;
    case 0x100ed80bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed80b;
    case 0x100ed813u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed813;
    case 0x100ed817u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed817;
    case 0x100ed81cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed81c;
    case 0x100ed821u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100ed821;
    case 0x100ed82cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100ed82c;
    case 0x100ed833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100ed833;
    case 0x100ed83bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed83b;
    case 0x100ed841u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed841;
    case 0x100ed84du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed84d;
    case 0x100ed857u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed857;
    case 0x100ed876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed876;
    case 0x100ed886u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed886;
    case 0x100ed890u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100ed890;
    case 0x100ed89cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100ed89c;
    case 0x100ed8adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed8ad;
    case 0x100ed8b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100ed8b5;
    case 0x100ed8b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed8b7;
    case 0x100ed8bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed8bb;
    case 0x100ed8d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed8d1;
    case 0x100ed8d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100ed8d9;
    case 0x100ed8dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed8db;
    case 0x100ed8e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed8e3;
    case 0x100ed93du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed93d;
    case 0x100ed95du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed95d;
    case 0x100ed9b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed9b6;
    case 0x100ed9cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ed9cd;
    case 0x100ed9e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100ed9e8;
    case 0x100ed9f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100ed9f8;
    case 0x100eda01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eda01;
    case 0x100eda07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eda07;
    case 0x100eda18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eda18;
    case 0x100eda1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eda1b;
    case 0x100eda1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100eda1d;
    case 0x100eda26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100eda26;
    case 0x100eda39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eda39;
    case 0x100eda4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100eda4a;
    case 0x100eda52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100eda52;
    case 0x100eda5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100eda5c;
    case 0x100eda62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eda62;
    case 0x100eda6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eda6a;
    case 0x100eda79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eda79;
    case 0x100eda7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100eda7e;
    case 0x100eda98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eda98;
    case 0x100edaa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100edaa9;
    case 0x100edab2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edab2;
    case 0x100edab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edab8;
    case 0x100edac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edac9;
    case 0x100edadau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100edada;
    case 0x100edae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edae3;
    case 0x100edae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edae9;
    case 0x100edafbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edafb;
    case 0x100edb0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100edb0c;
    case 0x100edb15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edb15;
    case 0x100edb1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edb1b;
    case 0x100edb2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edb2b;
    case 0x100edb4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edb4e;
    case 0x100edb5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100edb5e;
    case 0x100edb6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edb6a;
    case 0x100edb75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100edb75;
    case 0x100edb7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edb7b;
    case 0x100edb91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100edb91;
    case 0x100edb9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edb9a;
    case 0x100edba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edba0;
    case 0x100edba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edba5;
    case 0x100edbafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edbaf;
    case 0x100edbb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edbb6;
    case 0x100edbccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100edbcc;
    case 0x100edbe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edbe2;
    case 0x100edbecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edbec;
    case 0x100edc03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edc03;
    case 0x100edc34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edc34;
    case 0x100edc46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edc46;
    case 0x100edc51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edc51;
    case 0x100edc53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edc53;
    case 0x100edc59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edc59;
    case 0x100edc6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edc6c;
    case 0x100edc87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edc87;
    case 0x100edcb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edcb0;
    case 0x100edcb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edcb9;
    case 0x100edccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edcca;
    case 0x100edcdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100edcdb;
    case 0x100edce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edce4;
    case 0x100edceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edcea;
    case 0x100edd0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edd0c;
    case 0x100edd23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edd23;
    case 0x100edd32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edd32;
    case 0x100edd3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edd3b;
    case 0x100edd41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edd41;
    case 0x100edd58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edd58;
    case 0x100edd79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edd79;
    case 0x100edd8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100edd8a;
    case 0x100edd93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edd93;
    case 0x100edd99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100edd99;
    case 0x100eddabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eddab;
    case 0x100eddbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100eddbc;
    case 0x100eddcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eddcf;
    case 0x100edde0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100edde0;
    case 0x100eddecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_100eddec;
    case 0x100eddffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100eddff;
    case 0x100ede0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ede0f;
    case 0x100ede11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ede11;
    case 0x100ede20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ede20;
    case 0x100ede29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ede29;
    case 0x100ede2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ede2e;
    case 0x100ede36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100ede36;
    default: break;
    }

    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100ed7fb;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    E_100ed7f1: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100ed7fb: ;
    E_100ed7fb: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1)) != 0u)
    {
        edx = in_edx;
        loc_7c = in_ebx;
        loc_80 = in_esi;
        loc_84 = in_edi;
        goto L_100ed821;
    }
    E_100ed806: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = pol_viewer_api_slot_cc8_wrapper(0u, (*out_eax), out_ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_100ed80b: ;
    if ((int32_t)eax < 0) goto L_100ede36;
    E_100ed813: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 0u)
    {
    E_100ed817: ;
        *out_edx = edx;
        NetCellFont_ResetCounter();
        t4 = (*out_edx);
        edx = t4;
    }
    E_100ed81c: ;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    loc_7c = xi_ld32(pnx_sp0 + (-124));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
L_100ed821: ;
    E_100ed821: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1)) > 0x15u) goto L_100eda1d;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1));
    E_100ed82c: ;
    switch (ecx)
    {
    case 0: goto L_100ed833;
    case 1: goto L_100ed890;
    case 3: goto L_100ed9f8;
    case 4: goto L_100eda26;
    case 5: goto L_100eda4a;
    case 7: goto L_100edaa9;
    case 9: goto L_100edada;
    case 11: goto L_100edb0c;
    case 12: goto L_100edb5e;
    case 13: goto L_100edb91;
    case 15: goto L_100edcdb;
    case 17: goto L_100edd8a;
    case 19: goto L_100eddbc;
    case 21: goto L_100edde0;
    case 2: case 6: case 8: case 10: case 14: case 16: case 18: case 20: goto L_100eddec;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_100ed833: ;
    E_100ed833: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t88 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), (pnx_sp0_src - 0x90u), 8u, 0u, &pnx_callee_eax, out_ecx, out_edx);
    t89 = (*out_ecx);
    t90 = (*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
    E_100ed83b: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    *out_edx = edx;
    gcLoginSetInfoMationString(eax);
    t91 = (*out_ecx);
    t92 = (*out_edx);
    ecx = t91;
    edx = t92;
    E_100ed841: ;
    if ((XI_GLOBAL(uint32_t, 0x104ca430u)) != 0u) goto L_100ed886;
    eax = (XI_GLOBAL(uint32_t, 0x104ca430u));
    E_100ed84d: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x10362044u));
    *out_eax = eax;
    t93 = sqGetHostByName(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    eax = t93;
    E_100ed857: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136b0u), (uint32_t)(eax));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136b0u)) >= 0)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100ed886;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136b0u));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    E_100ed876: ;
    t94 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(XI_PTR(unsigned char *, ecx + 0x136acu), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = t94;
    return 0xffffffffu;
L_100ed886: ;
    E_100ed886: ;
    t95 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t95));
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    loc_7c = xi_ld32(pnx_sp0 + (-124));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
L_100ed890: ;
    E_100ed890: ;
    if ((XI_GLOBAL(uint32_t, 0x104ca430u)) != 0u) goto L_100ed9e8;
    E_100ed89c: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    t96 = xi_ld32(XI_PTR(unsigned char *, eax + 0x136b0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t96));
    *out_eax = t96;
    t97 = sqGetHostByNameCheck(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    eax = t97;
    E_100ed8ad: ;
    if ((int32_t)(uint32_t)((int32_t)eax >> 0x1fu) > 0) goto L_100ed8e3;
    edx = (uint32_t)((int32_t)eax >> 0x1fu);
    sf = (int32_t)(uint32_t)((int32_t)eax >> 0x1fu) < 0;
    E_100ed8b5: ;
    if (sf) goto L_100ed8bb;
    E_100ed8b7: ;
    if (1u) goto L_100ed8d1;
L_100ed8bb: ;
    E_100ed8bb: ;
    t98 = xi_ld32(pnx_sp0 + (-124));
    t99 = xi_ld32(pnx_sp0 + (-128));
    t100 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136acu), (uint32_t)(eax));
    *out_ebx = t98;
    *out_esi = t99;
    *out_edi = t100;
    return 0xffffffffu;
L_100ed8d1: ;
    E_100ed8d1: ;
    if ((int32_t)edx < 0)
    {
        loc_7c = xi_ld32(pnx_sp0 + (-124));
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_100eda1d;
    }
    zf = edx == 0u;
    sf = (int32_t)edx < 0;
    E_100ed8d9: ;
    if (!zf && !sf) goto L_100ed8e3;
    E_100ed8db: ;
    if (eax == 0u)
    {
        loc_7c = xi_ld32(pnx_sp0 + (-124));
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_100eda1d;
    }
L_100ed8e3: ;
    E_100ed8e3: ;
    t101 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x14u;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136b4u), (uint32_t)(t101));
    t102 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xc8u;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136b8u), (uint32_t)(t102));
    t103 = (((uint32_t)(uint8_t)xi_ld32(pnx_sp0 + (-80)) << 8u | (uint8_t)xi_ld32(pnx_sp0 + (-79))) << 8u | (uint8_t)xi_ld32(pnx_sp0 + (-78))) << 8u | (uint8_t)xi_ld32(pnx_sp0 + (-77));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t103));
    *out_eax = (uint8_t)xi_ld32(pnx_sp0 + (-77));
    t104 = xi_ld32(pnx_sp0 + (-77));
    t105 = call_inet_ntoa(0u, t103);
    eax = t105;
    E_100ed93d: ;
    t106 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t106 + 0x136bcu), (uint32_t)(eax));
    t107 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x10u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t107));
    *out_eax = t107;
    t108 = pnx_gcall_at((pnx_sp0_src - 0x84u), (XI_GLOBAL(uint32_t, 0x10329480u)), 0x10u, 0u, 0u, 0u, 1u, t107);
    eax = t108;
    E_100ed95d: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136c0u), (uint32_t)((uint16_t)eax));
    t109 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t109 + 0x136ccu), (uint32_t)((XI_GLOBAL(uint32_t, 0x104ca638u))));
    t110 = (XI_GLOBAL(uint32_t, 0x104ca63cu));
    xi_st32(XI_PTR(unsigned char *, t109 + 0x136d0u), (uint32_t)(t110));
    t111 = (XI_GLOBAL(uint32_t, 0x104ca640u));
    xi_st32(XI_PTR(unsigned char *, t109 + 0x136d4u), (uint32_t)(t111));
    xi_st16(XI_PTR(unsigned char *, t109 + 0x136d8u), (uint16_t)((XI_GLOBAL(uint16_t, 0x104ca644u))));
    t112 = (XI_GLOBAL(uint8_t, 0x104ca646u));
    xi_st8(XI_PTR(unsigned char *, t109 + 0x136dau), (uint8_t)((uint8_t)t112));
    t113 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st8(XI_PTR(unsigned char *, t113 + 0x136dbu), (uint8_t)(0u));
    *out_ecx = t113;
    { pnx_callee_eax = (*out_eax); (NetCellFont_ReturnOneA(&pnx_callee_eax), pnx_callee_eax); }
    t114 = (*out_ecx);
    ecx = t114;
    E_100ed9b6: ;
    t115 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136b4u;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t115));
    t116 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t116));
    { pnx_callee_eax = (*out_eax); (ntTcpDLLRequestCreateObject(XI_CAST(uint32_t *, t116), t115, (pnx_sp0_src - 0x90u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    E_100ed9cd: ;
    XI_GLOBAL(uint32_t, 0x104ca430u) = (uint32_t)(2u);
    t117 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t117));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 0u;
L_100ed9e8: ;
    E_100ed9e8: ;
    t118 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 2u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t118));
    *out_ebx = loc_7c;
    *out_esi = loc_80;
    *out_edi = loc_84;
    return 0u;
L_100ed9f8: ;
    E_100ed9f8: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t83 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 1u, (*out_edx), (pnx_sp0_src - 0x90u), 8u, 1u, &pnx_callee_eax, out_ecx, out_edx);
    t84 = (*out_ecx);
    t85 = (*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
    E_100eda01: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    *out_edx = edx;
    gcLoginSetInfoMationString(eax);
    t86 = (*out_edx);
    edx = t86;
    E_100eda07: ;
    t87 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t87));
    { xi_st32(pnx_sp0 + (-144), (uint32_t)(xi_ld32(pnx_sp0 + (-144)))); xi_st32(pnx_sp0 + (-140), (uint32_t)(xi_ld32(pnx_sp0 + (-140)))); (ntTcpDLLRequestResetError(t87, (pnx_sp0_src - 0x98u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    E_100eda18: ;
L_100eda1b: ;
    E_100eda1b: ;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u));
    loc_7c = xi_ld32(pnx_sp0 + (-124));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
L_100eda1d: ;
    E_100eda1d: ;
    *out_ebx = loc_7c;
    *out_esi = loc_80;
    *out_edi = loc_84;
    return 0u;
L_100eda26: ;
    E_100eda26: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(eax + 0x13698u));
    t81 = xi_ld32(XI_PTR(unsigned char *, eax + 0x13690u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t81));
    { xi_st32(pnx_sp0 + (-132), (uint32_t)(loc_84)); xi_st32(pnx_sp0 + (-128), (uint32_t)(loc_80)); xi_st32(pnx_sp0 + (-124), (uint32_t)(loc_7c)); xi_st32(pnx_sp0 + (-120), (uint32_t)(xi_ld32(pnx_sp0 + (-120)))); xi_st32(pnx_sp0 + (-116), (uint32_t)(xi_ld32(pnx_sp0 + (-116)))); xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); ntTcpDLLStatus(0u, XI_CAST(unsigned char *, ecx), eax + 0x13698u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x90u), t81, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    E_100eda39: ;
    t82 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t82));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 0u;
L_100eda4a: ;
    E_100eda4a: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x136acu)) != 0u) goto L_100eda7e;
    E_100eda52: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x13690u)) == 0u) goto L_100eda7e;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x13690u));
    E_100eda5c: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(ecx));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t78 = (ntTcpDLLCheckError(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax); }
    eax = t78;
    E_100eda62: ;
    if (eax != 1u) goto L_100eda79;
    E_100eda6a: ;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0x15u));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 0u;
L_100eda79: ;
    E_100eda79: ;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    loc_7c = xi_ld32(pnx_sp0 + (-124));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
L_100eda7e: ;
    E_100eda7e: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x136acu), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    t79 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t79));
    (ntTcpDLLRequestOption(t79, 1u, &pnx_callee_eax), pnx_callee_eax);
    E_100eda98: ;
    t80 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t80));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 0u;
L_100edaa9: ;
    E_100edaa9: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t72 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 2u, (*out_edx), (pnx_sp0_src - 0x90u), 8u, 2u, &pnx_callee_eax, out_ecx, out_edx);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
    E_100edab2: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    *out_edx = edx;
    gcLoginSetInfoMationString(eax);
    t75 = (*out_edx);
    edx = t75;
    E_100edab8: ;
    t76 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t76));
    { xi_st32(pnx_sp0 + (-144), (uint32_t)(xi_ld32(pnx_sp0 + (-144)))); xi_st32(pnx_sp0 + (-140), (uint32_t)(xi_ld32(pnx_sp0 + (-140)))); ntTcpDLLRequestShutDown(t76, (pnx_sp0_src - 0x98u), &pnx_callee_eax); }
    E_100edac9: ;
    t77 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t77));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 0u;
L_100edada: ;
    E_100edada: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t66 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 3u, (*out_edx), (pnx_sp0_src - 0x90u), 8u, 3u, &pnx_callee_eax, out_ecx, out_edx);
    t67 = (*out_ecx);
    t68 = (*out_edx);
    eax = t66;
    ecx = t67;
    edx = t68;
    E_100edae3: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    gcLoginSetInfoMationString(eax);
    t69 = (*out_ecx);
    ecx = t69;
    E_100edae9: ;
    t70 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t70));
    { pnx_callee_eax = (*out_eax); (ntTcpDLLRequestConnection_step_nt_resolve_host(t70, (*out_esi), (pnx_sp0_src - 0x98u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    E_100edafb: ;
    t71 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t71));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 0u;
L_100edb0c: ;
    E_100edb0c: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t58 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 4u, (*out_edx), (pnx_sp0_src - 0x90u), 8u, 4u, &pnx_callee_eax, out_ecx, out_edx);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    eax = t58;
    ecx = t59;
    edx = t60;
    E_100edb15: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t61 = gcLoginSetInfoMationString(eax);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    eax = t61;
    ecx = t62;
    edx = t63;
    E_100edb1b: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0xfffffffeu));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0xfffffffeu));
    *out_eax = eax;
    t64 = pol_viewer_api_slot_30c(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    eax = t64;
    E_100edb2b: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136a8u), (uint32_t)(eax));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136a8u)) >= 0) goto L_100eda1b;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136a8u));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    E_100edb4e: ;
    t65 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(XI_PTR(unsigned char *, ecx + 0x136acu), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = t65;
    return 0xffffffffu;
L_100edb5e: ;
    E_100edb5e: ;
    t53 = xi_ld32(XI_PTR(unsigned char *, eax + 0x136a8u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t53));
    *out_eax = eax;
    t54 = pol_viewer_api_slot_310(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    eax = t54;
    E_100edb6a: ;
    if (eax == 0u)
    {
        loc_7c = xi_ld32(pnx_sp0 + (-124));
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_100eda1d;
    }
    sf = (int32_t)eax < 0;
    E_100edb75: ;
    if (!sf) goto L_100eda1b;
    E_100edb7b: ;
    t55 = xi_ld32(pnx_sp0 + (-124));
    t56 = xi_ld32(pnx_sp0 + (-128));
    t57 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136acu), (uint32_t)(eax));
    *out_ebx = t55;
    *out_esi = t56;
    *out_edi = t57;
    return 0xffffffffu;
L_100edb91: ;
    E_100edb91: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 5u, (*out_edx), (pnx_sp0_src - 0x90u), 8u, 5u, &pnx_callee_eax, out_ecx, out_edx);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    E_100edb9a: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t29 = gcLoginSetInfoMationString(eax);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
    E_100edba0: ;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    t32 = NetCellFont_BeginGlobalRequests((*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x94u));
    t33 = (*out_ecx);
    eax = t32;
    ecx = t33;
    E_100edba5: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_eax = eax;
    t34 = pol_viewer_api_slot_ea0(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    eax = t34;
    E_100edbaf: ;
    if ((int32_t)eax >= 0)
    {
        pf = PARITY((uint8_t)eax);
        zf = eax == 0u;
        sf = (int32_t)eax < 0;
        goto L_100edbcc;
    }
    E_100edbb6: ;
    t35 = xi_ld32(pnx_sp0 + (-124));
    t36 = xi_ld32(pnx_sp0 + (-128));
    t37 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136acu), (uint32_t)(eax));
    *out_ebx = t35;
    *out_esi = t36;
    *out_edi = t37;
    return 0xffffffffu;
L_100edbcc: ;
    E_100edbcc: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    t38 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t38));
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
    *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    *out_ecx = t38;
    t39 = (XI_GLOBAL(uint32_t, 0x104df770u));
    t40 = (gcLoginProc_inner_step_c(t38, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t41 = (*out_ecx);
    eax = t40;
    ecx = t41;
    E_100edbe2: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-100))));
    sqPlayOnlineGetPolproRandomValue(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    E_100edbec: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-100))));
    t42 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t42));
    *out_edx = t42;
    (ntTcpDLLSetPasswd(t42, (uint32_t)(pnx_sp0_src + (uint32_t)(-100)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t43 = (*out_edx);
    edx = t43;
    E_100edc03: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    t44 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st8(pnx_sp0 + (-108), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu)) + 0xa8u))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-108))));
    t45 = xi_ld32(XI_PTR(unsigned char *, t44 + 0x13690u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t45));
    (gcLoginProc_inner_step_b(XI_CAST(uint32_t *, t45), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-108))), &pnx_callee_eax), pnx_callee_eax);
    E_100edc34: ;
    ecx = 1u;
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x10u));
    esi = 1u;
    cf = pnx_sp0_src - 0x84u < pnx_sp0_src - 0xa0u;
    pf = PARITY((uint8_t)(pnx_sp0_src - 0x84u));
    zf = pnx_sp0_src == 0x84u;
    sf = (int32_t)(pnx_sp0_src - 0x84u) < 0;
    of = ((pnx_sp0_src - 0xa0u ^ pnx_sp0_src - 0x84u) & (pnx_sp0_src - 0x84u ^ 0x1cu)) >> 0x1fu;
L_100edc46: ;
    E_100edc46: ;
    if ((1u << (ecx & 0x1fu) & edx) == 0u)
    {
        eax = 1u << (ecx & 0x1fu);
    }
    else
    {
        eax = 1u << (ecx & 0x1fu);
    E_100edc51: ;
        esi = esi | eax;
    }
    E_100edc53: ;
    if ((int32_t)(ecx + 1u) < 32)
    {
        cf = ecx + 1u < 0x20u;
        pf = PARITY((uint8_t)(ecx - 0x1fu));
        zf = ecx == 0x1fu;
        sf = (int32_t)(ecx - 0x1fu) < 0;
        of = ((ecx + 1u ^ 0x20u) & (ecx + 1u ^ ecx - 0x1fu)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_100edc46;
    }
    E_100edc59: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(esi));
    t46 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t46));
    (gcLoginProc_inner_step_a(t46, esi, &pnx_callee_eax), pnx_callee_eax);
    E_100edc6c: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu)) + 0xb0u), (uint32_t)(esi));
    esi = 0u;
L_100edc87: ;
    E_100edc87: ;
    t47 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x1cu));
    t48 = (XI_GLOBAL(uint32_t, 0x104df770u));
    t49 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x74u), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(esi + 2u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t49));
    *out_edx = t49;
    gcLoginProc_inner_step(XI_CAST(uint32_t *, t49), esi + 2u, t47);
    t50 = (*out_edx);
    edx = t50;
    E_100edcb0: ;
    if ((int32_t)(esi + 1u) < 2)
    {
        esi = esi + 1u;
        goto L_100edc87;
    }
    E_100edcb9: ;
    t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t51));
    { pnx_callee_eax = (*out_eax); ntTcpDLLStart_step_ntTcpDLL_request_queue_push(0u, XI_CAST(unsigned char *, (*out_ecx)), t51, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    E_100edcca: ;
    t52 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t52));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 0u;
L_100edcdb: ;
    E_100edcdb: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 6u, (*out_edx), (pnx_sp0_src - 0x90u), 8u, 6u, &pnx_callee_eax, out_ecx, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    E_100edce4: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    gcLoginSetInfoMationString(eax);
    E_100edcea: ;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-120))));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t20));
    (ntTcpDLLSetExCodeClient(t20, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-120))), &pnx_callee_eax), pnx_callee_eax);
    E_100edd0c: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu)) + 0xacu), (uint32_t)(1u));
    ecx = 1u;
    cf = pnx_sp0_src - 0x84u < pnx_sp0_src - 0x98u;
    pf = PARITY((uint8_t)(pnx_sp0_src - 0x84u));
    zf = pnx_sp0_src == 0x84u;
    sf = (int32_t)(pnx_sp0_src - 0x84u) < 0;
    of = ((pnx_sp0_src - 0x98u ^ pnx_sp0_src - 0x84u) & (pnx_sp0_src - 0x84u ^ 0x14u)) >> 0x1fu;
L_100edd23: ;
    E_100edd23: ;
    if (1u << (ecx & 0x1fu) & 1u)
    {
        eax = 1u << (ecx & 0x1fu);
    E_100edd32: ;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x14u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x14u)) | eax));
    }
    E_100edd3b: ;
    if ((int32_t)(ecx + 1u) < 32)
    {
        cf = ecx + 1u < 0x20u;
        pf = PARITY((uint8_t)(ecx - 0x1fu));
        zf = ecx == 0x1fu;
        sf = (int32_t)(ecx - 0x1fu) < 0;
        of = ((ecx + 1u ^ 0x20u) & (ecx + 1u ^ ecx - 0x1fu)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_100edd23;
    }
    E_100edd41: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-116))));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t21));
    (ntTcpDLLGetExCodeServer(t21, (uint32_t)(pnx_sp0_src + (uint32_t)(-116)), &pnx_callee_eax), pnx_callee_eax);
    E_100edd58: ;
    t22 = xi_ld32(pnx_sp0 + (-116));
    t23 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    xi_st32(XI_PTR(unsigned char *, t23 + 0xb4u), (uint32_t)(t22));
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t24));
    { xi_st32(pnx_sp0 + (-140), (uint32_t)(xi_ld32(pnx_sp0 + (-140)))); xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-116)))); xi_st32(pnx_sp0 + (-132), (uint32_t)(xi_ld32(pnx_sp0 + (-132)))); xi_st32(pnx_sp0 + (-128), (uint32_t)(xi_ld32(pnx_sp0 + (-128)))); xi_st32(pnx_sp0 + (-124), (uint32_t)(xi_ld32(pnx_sp0 + (-124)))); xi_st32(pnx_sp0 + (-120), (uint32_t)(xi_ld32(pnx_sp0 + (-120)))); xi_st32(pnx_sp0 + (-116), (uint32_t)(xi_ld32(pnx_sp0 + (-116)))); xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); ntTcpDLLRequestGetChr(0u, XI_CAST(unsigned char *, t24), t24, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (pnx_sp0_src - 0x94u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    E_100edd79: ;
    t25 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t25));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 0u;
L_100edd8a: ;
    E_100edd8a: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 7u, (*out_edx), (pnx_sp0_src - 0x90u), 8u, 7u, &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    E_100edd93: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    gcLoginSetInfoMationString(eax);
    t14 = (*out_ecx);
    ecx = t14;
    E_100edd99: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t15));
    { xi_st32(pnx_sp0 + (-144), (uint32_t)(xi_ld32(pnx_sp0 + (-144)))); xi_st32(pnx_sp0 + (-140), (uint32_t)(xi_ld32(pnx_sp0 + (-140)))); xi_st32(pnx_sp0 + (-136), (uint32_t)(xi_ld32(pnx_sp0 + (-136)))); xi_st32(pnx_sp0 + (-132), (uint32_t)(xi_ld32(pnx_sp0 + (-132)))); xi_st32(pnx_sp0 + (-128), (uint32_t)(xi_ld32(pnx_sp0 + (-128)))); xi_st32(pnx_sp0 + (-124), (uint32_t)(xi_ld32(pnx_sp0 + (-124)))); xi_st32(pnx_sp0 + (-120), (uint32_t)(xi_ld32(pnx_sp0 + (-120)))); xi_st32(pnx_sp0 + (-116), (uint32_t)(xi_ld32(pnx_sp0 + (-116)))); xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); ntTcpDLLRequestQueryWorldList(XI_CAST(unsigned char *, ecx), t15, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x98u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    E_100eddab: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t16));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 0u;
L_100eddbc: ;
    E_100eddbc: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(eax + 0x136dcu));
    t9 = xi_ld32(XI_PTR(unsigned char *, eax + 0x13690u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t9));
    (ntTcpDLLRequestGetWork(t9, eax + 0x136dcu, &pnx_callee_eax), pnx_callee_eax);
    E_100eddcf: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t10));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 0u;
L_100edde0: ;
    E_100edde0: ;
    *out_ebx = loc_7c;
    *out_esi = loc_80;
    *out_edi = loc_84;
    return 1u;
L_100eddec: ;
    E_100eddec: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(eax + 0x13698u));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0x13690u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t6));
    *out_edx = t6;
    { xi_st32(pnx_sp0 + (-132), (uint32_t)(loc_84)); xi_st32(pnx_sp0 + (-128), (uint32_t)(loc_80)); xi_st32(pnx_sp0 + (-124), (uint32_t)(loc_7c)); xi_st32(pnx_sp0 + (-120), (uint32_t)(xi_ld32(pnx_sp0 + (-120)))); xi_st32(pnx_sp0 + (-116), (uint32_t)(xi_ld32(pnx_sp0 + (-116)))); xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); ntTcpDLLStatus(0u, XI_CAST(unsigned char *, eax + 0x13698u), eax + 0x13698u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x90u), t6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t7 = (*out_edx);
    edx = t7;
    E_100eddff: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13698u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    E_100ede0f: ;
        xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)) + 1u));
    }
    E_100ede11: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13698u)) == 0xffffffffu) goto L_100ede36;
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    E_100ede20: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1)) < 14)
    {
        loc_7c = xi_ld32(pnx_sp0 + (-124));
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_100eda1d;
    }
    E_100ede29: ;
    *out_eax = eax;
    t8 = net_connection_timeout_poll();
    eax = t8;
    E_100ede2e: ;
    if (eax == 0u)
    {
        loc_7c = xi_ld32(pnx_sp0 + (-124));
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_100eda1d;
    }
L_100ede36: ;
    E_100ede36: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 0xffffffffu;
}
