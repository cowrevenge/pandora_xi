/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fa5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvProc_P7GC_ZONE_100fa5c0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "RecvProc_P7GC_ZONE_inner_step_100dc670.h"
#include "RecvProc_P7GC_ZONE_noop_helper_100fc670.h"
#include "RecvProc_P7GC_ZONE_return_true_helper_100dc6c0.h"
#include "RecvProc_P7GC_ZONE_shared_step_100fa950.h"
#include "RecvProc_P7GC_ZONE_shared_step_a_100dd570.h"
#include "gcZone_set_pending_zone_id_100fa940.h"
#include "net_clock_set_drift_wrapper_100fbd10.h"
#include "ntUdpRecvGet_100fa9c0.h"
#include "packet_cursor_advance_100fcad0.h"

uint32_t RecvProc_P7GC_ZONE(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[10124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 10084;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_2714;
    uint32_t loc_2718;
    uint32_t loc_271c;
    uint32_t loc_2734;
    uint32_t sf;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x100fa5cau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; sf = in_sf; goto E_100fa5ca;
    case 0x100fa5ddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa5dd;
    case 0x100fa5e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa5e6;
    case 0x100fa5f3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa5f3;
    case 0x100fa5fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa5fa;
    case 0x100fa611u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa611;
    case 0x100fa618u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa618;
    case 0x100fa620u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa620;
    case 0x100fa64au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa64a;
    case 0x100fa653u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa653;
    case 0x100fa65au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa65a;
    case 0x100fa660u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa660;
    case 0x100fa662u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa662;
    case 0x100fa669u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa669;
    case 0x100fa670u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa670;
    case 0x100fa67fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa67f;
    case 0x100fa6a6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa6a6;
    case 0x100fa6bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa6bf;
    case 0x100fa6c6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa6c6;
    case 0x100fa6d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa6d1;
    case 0x100fa6e1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa6e1;
    case 0x100fa6f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_271c = xi_ld32(pnx_sp0 + (-10012)); loc_2718 = xi_ld32(pnx_sp0 + (-10008)); goto E_100fa6f9;
    case 0x100fa70du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_271c = xi_ld32(pnx_sp0 + (-10012)); loc_2718 = xi_ld32(pnx_sp0 + (-10008)); goto E_100fa70d;
    case 0x100fa714u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa714;
    case 0x100fa716u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_2734 = xi_ld32(pnx_sp0 + (-10036)); goto E_100fa716;
    case 0x100fa71cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa71c;
    case 0x100fa727u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa727;
    case 0x100fa737u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_271c = xi_ld32(pnx_sp0 + (-10012)); loc_2718 = xi_ld32(pnx_sp0 + (-10008)); goto E_100fa737;
    case 0x100fa74fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_271c = xi_ld32(pnx_sp0 + (-10012)); loc_2718 = xi_ld32(pnx_sp0 + (-10008)); loc_2714 = xi_ld32(pnx_sp0 + (-10004)); goto E_100fa74f;
    case 0x100fa76bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_271c = xi_ld32(pnx_sp0 + (-10012)); loc_2718 = xi_ld32(pnx_sp0 + (-10008)); loc_2714 = xi_ld32(pnx_sp0 + (-10004)); goto E_100fa76b;
    case 0x100fa781u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_271c = xi_ld32(pnx_sp0 + (-10012)); loc_2718 = xi_ld32(pnx_sp0 + (-10008)); loc_2714 = xi_ld32(pnx_sp0 + (-10004)); goto E_100fa781;
    case 0x100fa788u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa788;
    case 0x100fa78fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_271c = xi_ld32(pnx_sp0 + (-10012)); loc_2718 = xi_ld32(pnx_sp0 + (-10008)); loc_2714 = xi_ld32(pnx_sp0 + (-10004)); goto E_100fa78f;
    case 0x100fa795u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa795;
    case 0x100fa7b4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7b4;
    case 0x100fa7bdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7bd;
    case 0x100fa7c4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7c4;
    case 0x100fa7cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7cb;
    case 0x100fa7ceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7ce;
    case 0x100fa7d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7d3;
    case 0x100fa7d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7d8;
    case 0x100fa7ddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7dd;
    case 0x100fa7e2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7e2;
    case 0x100fa7e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7e7;
    case 0x100fa7ecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7ec;
    case 0x100fa7f1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7f1;
    case 0x100fa7f6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa7f6;
    case 0x100fa812u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa812;
    case 0x100fa81eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa81e;
    case 0x100fa827u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa827;
    case 0x100fa829u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa829;
    case 0x100fa82du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa82d;
    case 0x100fa834u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa834;
    case 0x100fa836u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_2734 = xi_ld32(pnx_sp0 + (-10036)); goto E_100fa836;
    case 0x100fa83cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa83c;
    case 0x100fa83fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa83f;
    case 0x100fa84du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa84d;
    case 0x100fa84fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_271c = xi_ld32(pnx_sp0 + (-10012)); loc_2718 = xi_ld32(pnx_sp0 + (-10008)); loc_2714 = xi_ld32(pnx_sp0 + (-10004)); goto E_100fa84f;
    case 0x100fa856u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa856;
    case 0x100fa85eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa85e;
    case 0x100fa861u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_271c = xi_ld32(pnx_sp0 + (-10012)); loc_2718 = xi_ld32(pnx_sp0 + (-10008)); loc_2714 = xi_ld32(pnx_sp0 + (-10004)); goto E_100fa861;
    case 0x100fa87fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa87f;
    case 0x100fa8a5u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa8a5;
    case 0x100fa8b5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa8b5;
    case 0x100fa8b8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa8b8;
    case 0x100fa8c0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa8c0;
    case 0x100fa8c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa8c8;
    case 0x100fa8d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa8d8;
    case 0x100fa8e2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa8e2;
    case 0x100fa8f0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa8f0;
    case 0x100fa8fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa8fa;
    case 0x100fa904u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa904;
    case 0x100fa917u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa917;
    case 0x100fa91eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; goto E_100fa91e;
    default: break;
    }
E_100fa5c0:
E_100fa5ca:
    xi_st32(pnx_sp0 + (-10016), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-10020), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-10024), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-10028), (uint32_t)(in_edi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-10032), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-10056), xi_ld32(pnx_sp0 + (-10028)));
    t2 = (uint32_t)(uintptr_t)(RecvProc_P7GC_ZONE_inner_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t3 = in_ecx;
    t4 = machine_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
E_100fa5dd:
    if (eax != 0u)
    {
        edi = eax;
        goto L_100fa5f3;
    }
E_100fa5e6:
    *out_ebx = xi_ld32(pnx_sp0 + (-10016));
    *out_esi = xi_ld32(pnx_sp0 + (-10024));
    *out_edi = xi_ld32(pnx_sp0 + (-10028));
    *out_ebp = xi_ld32(pnx_sp0 + (-10020));
    return eax & 0xffffff00u;
L_100fa5f3: ;
E_100fa5f3:
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10028)));
    t5 = (gcZone_set_pending_zone_id(3u), 0u);
    eax = t5;
E_100fa5fa:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (1368)) == xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16748))) goto L_100fa620;
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (1368));
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100fa611:
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10028)));
    t6 = (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, ecx), 1u, eax, ecx, edx, eax, edx), 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
E_100fa618:
L_100fa8b8: ;
E_100fa8b8:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-10032), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = edx;
    t85 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10032)));
    t86 = (RecvProc_P7GC_ZONE_return_true_helper(eax, &pnx_callee_eax), 0u);
    t87 = in_ecx;
    t88 = machine_edx;
    eax = t86;
    ecx = t87;
    edx = t88;
E_100fa8c0:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (10032), xi_ld32(pnx_sp0 + (-10028)));
    t89 = pnx_gcall(0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t89;
E_100fa8c8:
    t90 = xi_ld16(XI_PTR(unsigned char *, arg1) + (16790));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16776), (uint32_t)(eax));
    if ((uint16_t)t90 < 5u)
    {
E_100fa8d8:
        if (eax > xi_ld32(XI_PTR(unsigned char *, arg1) + (16804)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16804));
E_100fa8e2:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16796)) <= eax - edx)
            {
E_100fa8fa:
                xi_st32(XI_PTR(unsigned char *, arg1) + (16796), (uint32_t)(0u));
            }
            else
            {
                ecx = eax - edx;
                edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16796));
E_100fa8f0:
                xi_st32(XI_PTR(unsigned char *, arg1) + (16796), (uint32_t)(edx - ecx));
            }
E_100fa904:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16796)) <= xi_ld16(XI_PTR(unsigned char *, arg1) + (16794)))
            {
E_100fa917:
                xi_st8(XI_PTR(unsigned char *, arg1) + (16788), (uint8_t)(0u));
            }
        }
    }
E_100fa91e:
    xi_st16(XI_PTR(unsigned char *, arg1) + (16790), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16804), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-10016));
    *out_esi = xi_ld32(pnx_sp0 + (-10024));
    *out_edi = xi_ld32(pnx_sp0 + (-10028));
    *out_ebp = xi_ld32(pnx_sp0 + (-10020));
    return (eax & 0xffffff00u) | 1u;
L_100fa620: ;
E_100fa620:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-10032), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    xi_st32(pnx_sp0 + (-10036), (uint32_t)(edi + 4u));
    t8 = (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x40e44u;
    xi_st32(pnx_sp0 + (-10040), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-10044), (uint32_t)(arg1 + 0x2020u));
    xi_st32(pnx_sp0 + (-10048), (uint32_t)(0x2710u));
    xi_st32(pnx_sp0 + (-10052), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000))));
    *out_eax = arg1 + 0x2020u;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-7100)));
    t9 = pnx_gcall(0x100dd6c0u, 0x0u, 0u, 0u, 0u, 738u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000))), 0x2710u, (uint32_t)(uintptr_t)(arg1 + 0x2020u), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(edi + 4u), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-10028))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-10024))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-10020))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-10016))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-10012))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-10008))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-10004))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-10000))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9996))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9992))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9988))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9984))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9980))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9976))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9972))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9968))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9964))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9960))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9956))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9952))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9948))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9944))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9940))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9936))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9932))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9928))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9924))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9920))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9916))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9912))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9908))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9904))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9900))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9896))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9892))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9888))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9884))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9880))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9876))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9872))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9868))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9864))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9860))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9856))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9852))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9848))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9844))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9840))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9836))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9832))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9828))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9824))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9820))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9816))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9812))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9808))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9804))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9800))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9796))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9792))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9788))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9784))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9780))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9776))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9772))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9768))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9764))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9760))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9756))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9752))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9748))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9744))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9740))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9736))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9732))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9728))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9724))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9720))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9716))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9712))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9708))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9704))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9700))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9696))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9692))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9688))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9684))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9680))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9676))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9672))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9668))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9664))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9660))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9656))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9652))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9648))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9644))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9640))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9636))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9632))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9628))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9624))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9620))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9616))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9612))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9608))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9604))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9600))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9596))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9592))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9588))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9584))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9580))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9576))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9572))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9568))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9564))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9560))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9556))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9552))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9548))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9544))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9540))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9536))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9532))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9528))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9524))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9520))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9516))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9512))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9508))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9504))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9500))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9496))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9492))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9488))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9484))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9480))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9476))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9472))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9468))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9464))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9460))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9456))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9452))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9448))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9444))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9440))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9436))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9432))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9428))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9424))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9420))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9416))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9412))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9408))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9404))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9400))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9396))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9392))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9388))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9384))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9380))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9376))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9372))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9340))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9336))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9332))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9328))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9324))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9320))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9316))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9312))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9308))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9304))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9300))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9296))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9292))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9272))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9268))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9264))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9260))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9252))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9248))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9244))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9240))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9236))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9228))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9224))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9220))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9216))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9212))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9208))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9200))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9196))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9172))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9160))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9156))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9136))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9132))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9120))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9116))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9112))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9108))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9096))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9092))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9088))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9084))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9080))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9076))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9072))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9068))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9064))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9060))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9056))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9052))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9048))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9044))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9040))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9036))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9032))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9028))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9024))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9020))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9016))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9012))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9008))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9004))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-9000))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8996))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8992))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8988))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8984))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8980))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8976))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8972))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8968))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8964))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8960))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8956))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8952))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8948))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8944))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8940))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8936))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8932))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8928))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8924))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8920))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8916))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8912))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8908))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8904))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8900))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8896))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8892))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8888))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8884))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8880))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8876))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8872))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8868))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8864))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8860))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8856))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8852))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8848))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8844))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8840))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8836))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8832))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8828))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8824))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8820))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8816))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8812))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8808))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8804))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8800))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8796))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8792))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8788))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8784))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8780))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8776))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8772))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8768))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8764))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8760))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8756))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8752))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8748))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8744))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8740))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8736))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8732))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8728))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8724))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8720))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8716))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8712))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8708))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8704))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8700))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8696))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8692))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8688))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8684))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8680))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8676))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8672))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8668))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8664))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8660))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8656))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8652))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8648))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8644))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8640))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8636))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8632))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8628))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8624))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8620))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8616))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8612))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8608))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8604))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8600))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8596))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8592))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8588))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8584))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8580))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8576))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8572))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8568))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8564))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8560))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8556))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8552))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8548))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8544))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8540))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8536))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8532))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8528))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8524))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8520))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8516))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8512))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8508))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8504))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8500))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8496))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8492))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8488))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8484))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8480))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8476))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8472))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8468))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8464))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8460))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8456))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8452))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8448))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8444))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8440))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8436))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8432))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8428))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8424))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8420))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8416))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8412))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8408))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8404))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8400))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8396))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8392))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8388))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8384))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8380))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8376))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8372))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8340))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8336))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8332))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8328))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8324))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8320))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8316))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8312))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8308))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8304))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8300))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8296))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8292))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8272))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8268))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8264))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8260))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8252))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8248))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8244))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8240))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8236))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8228))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8224))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8220))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8216))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8212))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8208))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8200))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8196))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8172))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8160))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8156))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8136))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8132))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8120))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8116))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8112))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8108))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8096))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8092))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8088))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8084))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8080))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8076))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8072))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8068))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8064))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8060))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8056))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8052))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8048))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8044))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8040))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8036))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8032))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8028))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8024))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8020))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8016))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8012))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8008))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8004))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8000))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7996))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7992))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7988))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7984))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7980))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7976))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7972))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7968))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7964))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7960))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7956))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7952))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7948))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7944))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7940))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7936))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7932))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7928))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7924))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7920))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7916))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7912))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7908))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7904))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7900))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7896))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7892))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7888))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7884))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7880))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7876))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7872))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7868))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7864))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7860))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7856))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7852))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7848))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7844))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7840))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7836))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7832))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7828))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7824))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7820))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7816))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7812))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7808))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7804))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7800))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7796))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7792))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7788))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7784))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7780))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7776))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7772))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7768))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7764))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7760))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7756))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7752))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7748))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7744))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7740))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7736))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7732))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7728))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7724))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7720))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7716))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7712))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7708))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7704))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7700))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7696))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7692))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7688))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7684))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7680))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7676))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7672))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7668))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7664))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7660))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7656))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7652))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7648))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7644))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7640))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7636))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7632))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7628))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7624))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7620))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7616))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7612))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7608))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7604))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7600))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7596))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7592))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7588))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7584))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7580))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7576))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7572))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7568))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7564))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7560))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7556))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7552))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7548))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7544))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7540))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7536))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7532))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7528))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7524))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7520))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7516))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7512))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7508))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7504))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7500))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7496))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7492))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7488))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7484))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7480))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7476))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7472))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7468))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7464))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7460))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7456))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7452))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7448))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7444))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7440))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7436))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7432))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7428))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7424))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7420))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7416))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7412))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7408))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7404))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7400))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7396))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7392))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7388))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7384))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7380))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7376))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7372))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7340))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7336))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7332))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7328))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7324))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7320))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7316))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7312))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7308))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7304))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7300))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7296))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7292))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7272))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7268))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7264))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7260))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7252))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7248))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7244))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7240))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7236))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7228))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7224))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7220))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7216))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7212))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7208))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7200))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7196))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7172))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7160))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7156))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7136))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7132))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7120))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7116))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7112))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7108))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-7104))));
    t10 = in_ecx;
    t11 = machine_edx;
    eax = t9;
    ecx = t10;
    edx = t11;
E_100fa64a:
    if (eax != 0u)
    {
        ebx = eax;
        sf = (int32_t)eax < 0;
        goto L_100fa660;
    }
    ebx = eax;
E_100fa653:
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (7100), xi_ld32(pnx_sp0 + (-10028)));
    t12 = (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, ecx), 2u, eax, ecx, edx, eax, edx), 0u);
    t13 = in_ecx;
    t14 = machine_edx;
    eax = t12;
    ecx = t13;
    edx = t14;
E_100fa65a:
    xi_st32(pnx_sp0 + (-10036), (uint32_t)(ebx));
    loc_2734 = ebx;
L_100fa716: ;
E_100fa716:
    xi_st32(pnx_sp0 + (-10040), (uint32_t)(arg1));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10032)));
    (ntUdpRecvGet(arg1, loc_2734, &pnx_callee_eax), 0u);
    t36 = in_ecx;
    t37 = machine_edx;
    ecx = t36;
    edx = t37;
E_100fa71c:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-10032), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t38 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (10032), xi_ld32(pnx_sp0 + (-10032)));
    t39 = (RecvProc_P7GC_ZONE_return_true_helper(t38, &pnx_callee_eax), 0u);
    eax = t39;
E_100fa727:
    *out_ebx = xi_ld32(pnx_sp0 + (-10016));
    *out_esi = xi_ld32(pnx_sp0 + (-10024));
    *out_edi = xi_ld32(pnx_sp0 + (-10028));
    *out_ebp = xi_ld32(pnx_sp0 + (-10020));
    return eax & 0xffffff00u;
L_100fa660: ;
E_100fa660:
    if (!sf) goto L_100fa670;
E_100fa662:
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (10032), xi_ld32(pnx_sp0 + (-10028)));
    t15 = (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, ecx), 3u, eax, ecx, edx, eax, edx), 0u);
    t16 = in_ecx;
    t17 = machine_edx;
    eax = t15;
    ecx = t16;
    edx = t17;
E_100fa669:
    xi_st32(pnx_sp0 + (-10036), (uint32_t)(1u));
    loc_2734 = 1u;
    goto L_100fa716;
L_100fa670: ;
E_100fa670:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-10032), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    xi_st32(pnx_sp0 + (-10036), (uint32_t)(arg1 + 0x4638u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t18 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10028)));
    (packet_cursor_advance(XI_CAST(uint32_t *, arg1 + 0x4638u), t18), 0u);
    t19 = machine_edx;
    edx = t19;
E_100fa67f:
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (152)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (152), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (408));
    t22 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    t23 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, t22) + (408), (uint32_t)(t21 + t23));
    *out_eax = t22;
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10028)));
    t24 = pnx_gcall(0x100dd920u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t24;
E_100fa6a6:
    t25 = xi_divu(eax, 0x64u);
    t26 = xi_modu(eax, 0x64u);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (388)) < t26 + 1u)
    {
        edx = t26 + 1u;
        goto L_100fa6e1;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (388));
    edx = t26 + 1u;
E_100fa6bf:
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10028)));
    (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, ecx), 5u, eax, ecx, edx, eax, edx), 0u);
    t27 = in_ecx;
    t28 = machine_edx;
    ecx = t27;
    edx = t28;
E_100fa6c6:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-10032), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10032)));
    t30 = (RecvProc_P7GC_ZONE_return_true_helper(t29, &pnx_callee_eax), 0u);
    eax = t30;
E_100fa6d1:
    *out_ebx = xi_ld32(pnx_sp0 + (-10016));
    *out_esi = xi_ld32(pnx_sp0 + (-10024));
    *out_edi = xi_ld32(pnx_sp0 + (-10028));
    *out_ebp = xi_ld32(pnx_sp0 + (-10020));
    return eax & 0xffffff00u;
L_100fa6e1: ;
E_100fa6e1:
    t31 = xi_ld32(pnx_sp0 + (-9998));
    xi_st32(pnx_sp0 + (-10008), (uint32_t)(t31));
    t32 = xi_ld32(pnx_sp0 + (-10000));
    xi_st32(pnx_sp0 + (-10012), (uint32_t)(t32));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) != 3u)
    {
        eax = t32;
        loc_2718 = t31;
        loc_271c = t32;
        goto L_100fa737;
    }
    eax = t32;
    ecx = (t31 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (12));
    loc_2718 = t31;
    loc_271c = t32;
E_100fa6f9:
    if ((int32_t)(uint16_t)(((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8))) - eax) > 32767)
    {
        edx = (uint16_t)(((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8))) - eax);
        goto L_100fa737;
    }
    edx = (uint16_t)(((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8))) - eax);
E_100fa70d:
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (10032), xi_ld32(pnx_sp0 + (-10028)));
    t33 = (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, ecx), 6u, eax, ecx, edx, eax, edx), 0u);
    t34 = in_ecx;
    t35 = machine_edx;
    eax = t33;
    ecx = t34;
    edx = t35;
E_100fa714:
    xi_st32(pnx_sp0 + (-10036), (uint32_t)(2u));
    loc_2734 = 2u;
    goto L_100fa716;
L_100fa737: ;
E_100fa737:
    t40 = ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000));
    xi_st32(pnx_sp0 + (-10004), (uint32_t)(t40));
    if ((uint32_t)(uintptr_t)(pnx_sp0 + (-9972)) >= ebx + (uint32_t)(uintptr_t)(pnx_sp0 + (-10000)))
    {
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9972));
        goto L_100fa861;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9972));
    ebx = t40;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9972));
    loc_2714 = t40;
L_100fa74f: ;
E_100fa74f:
    t41 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    if ((t41 & 0xfe00u) == 0u)
    {
        eax = t41;
        goto L_100fa84f;
    }
    eax = t41;
    ebp = (uint16_t)t41 >> 9u << 2u;
E_100fa76b:
    if ((int32_t)(uint16_t)(((eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8))) - ((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2)))) > 32767)
    {
        eax = (uint16_t)(((eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8))) - ((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2))));
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
        goto L_100fa78f;
    }
    eax = (uint16_t)(((eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8))) - ((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2))));
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
E_100fa781:
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10028)));
    t42 = (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, ecx), 8u, eax, ecx, edx, eax, edx), 0u);
    t43 = in_ecx;
    t44 = machine_edx;
    eax = t42;
    ecx = t43;
    edx = t44;
E_100fa788:
    xi_st32(pnx_sp0 + (-10036), (uint32_t)(4u));
    loc_2734 = 4u;
L_100fa836: ;
E_100fa836:
    xi_st32(pnx_sp0 + (-10040), (uint32_t)(arg1));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10032)));
    (ntUdpRecvGet(arg1, loc_2734, &pnx_callee_eax), 0u);
    t70 = in_ecx;
    t71 = machine_edx;
    ecx = t70;
    edx = t71;
L_100fa83c: ;
E_100fa83c:
L_100fa83f: ;
E_100fa83f:
    if (ebp + edi < xi_ld32(pnx_sp0 + (-10004)))
    {
        eax = xi_ld32(pnx_sp0 + (-10004));
        edi = ebp + edi;
        loc_2718 = xi_ld32(pnx_sp0 + (-10008));
        loc_271c = xi_ld32(pnx_sp0 + (-10012));
        loc_2714 = xi_ld32(pnx_sp0 + (-10004));
        goto L_100fa74f;
    }
    eax = xi_ld32(pnx_sp0 + (-10004));
E_100fa84d:
    loc_2718 = xi_ld32(pnx_sp0 + (-10008));
    loc_271c = xi_ld32(pnx_sp0 + (-10012));
L_100fa861: ;
E_100fa861:
    xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)((uint16_t)loc_271c));
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(arg1 + 0x30c0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (10), (uint16_t)((uint16_t)loc_2718));
    *out_edx = arg1 + 0x30c0u;
    xi_st32(pnx_sp0 + (10032), xi_ld32(pnx_sp0 + (-10028)));
    RecvProc_P7GC_ZONE_shared_step_a(xi_ld32(pnx_sp0 + (-10032)));
    t77 = machine_edx;
    edx = t77;
E_100fa87f:
    t78 = xi_ld32(pnx_sp0 + (-10000));
    xi_st8(XI_PTR(unsigned char *, arg1) + (16737), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (16737)) + 1u)));
    t79 = xi_divs((uint16_t)t78, 0x1eu);
    t80 = xi_mods((uint16_t)t78, 0x1eu);
    if (t80 != 0u)
    {
        eax = t79;
        edx = t80;
    }
    else
    {
E_100fa8a5:
        t81 = xi_ld32(pnx_sp0 + (-9992));
        xi_st32(pnx_sp0 + (-10032), (uint32_t)(t81));
        t82 = xi_ld32(pnx_sp0 + (-9996));
        xi_st32(pnx_sp0 + (-10036), (uint32_t)(t82));
        xi_st32(pnx_sp0 + (-10040), (uint32_t)(arg1));
        *out_eax = t82;
        *out_edx = t81;
        xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10028)));
        t83 = (net_clock_set_drift_wrapper(arg1, t82, t81, eax, ecx, edx, &pnx_callee_eax), 0u);
        t84 = machine_edx;
        eax = t83;
        edx = t84;
E_100fa8b5: ;
    }
    goto L_100fa8b8;
L_100fa78f: ;
E_100fa78f:
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(edi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10032)));
    (RecvProc_P7GC_ZONE_noop_helper(), 0u);
    t45 = in_ecx;
    ecx = t45;
E_100fa795:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x1ffu) * 4u + 0x44730u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x1ffu) * 4u + 0x44730u));
        ecx = xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x1ffu;
        edx = (XI_GLOBAL(uint32_t, 0x104dfd94u));
        ebx = ebx & 0xffffff00u;
E_100fa7c4:
        xi_st32(pnx_sp0 + (-10032), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (10032), xi_ld32(pnx_sp0 + (-10028)));
        t49 = (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, ecx), 0xau, eax, ecx, edx, eax, edx), 0u);
        t50 = in_ecx;
        t51 = machine_edx;
        eax = t49;
        ecx = t50;
        edx = t51;
E_100fa7cb: ;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x1ffu) * 4u + 0x44730u));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd94u));
        ebx = ebx & 0xffffff00u;
E_100fa7b4:
        xi_st32(pnx_sp0 + (-10032), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-10036), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000))));
        xi_st32(pnx_sp0 + (-10040), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10040)));
        t46 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000))));
        t47 = in_ecx;
        t48 = machine_edx;
        eax = t46;
        ecx = t47;
        edx = t48;
E_100fa7bd:
        ebx = (ebx & 0xffffff00u) | 1u;
    }
E_100fa7ce:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (10040), xi_ld32(pnx_sp0 + (-10028)));
    t52 = KmItem_fn_100fc160();
    t53 = in_ecx;
    t54 = machine_edx;
    eax = t52;
    ecx = t53;
    edx = t54;
E_100fa7d3:
    if ((eax >> 8u & 2u) == 0u) goto L_100fa7e2;
E_100fa7d8:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10028)));
    t55 = KmItem_fn_100fc160();
    t56 = in_ecx;
    t57 = machine_edx;
    eax = t55;
    ecx = t56;
    edx = t57;
E_100fa7dd:
    if ((eax >> 8u & 4u) == 0u) goto L_100fa829;
L_100fa7e2: ;
E_100fa7e2:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10028)));
    t58 = KmItem_fn_100fc160();
    t59 = in_ecx;
    t60 = machine_edx;
    eax = t58;
    ecx = t59;
    edx = t60;
E_100fa7e7:
    if ((eax >> 8u & 0x20u) == 0u) goto L_100fa7f6;
E_100fa7ec:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10028)));
    t61 = KmItem_fn_100fc160();
    t62 = in_ecx;
    t63 = machine_edx;
    eax = t61;
    ecx = t62;
    edx = t63;
E_100fa7f1:
    if ((eax >> 8u & 0x40u) == 0u) goto L_100fa829;
L_100fa7f6: ;
E_100fa7f6:
    t64 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, (t64 & 0x1ffu) * 4u + (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x442b4u)) == 0u)
    {
        eax = t64;
        ecx = xi_ld32(XI_PTR(unsigned char *, (t64 & 0x1ffu) * 4u + (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x442b4u));
        edx = t64 & 0x1ffu;
        goto L_100fa829;
    }
    eax = t64;
    ecx = xi_ld32(XI_PTR(unsigned char *, (t64 & 0x1ffu) * 4u + (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x442b4u));
    edx = t64 & 0x1ffu;
E_100fa812:
    if ((eax & 0x1ffu) >= 0x11fu)
    {
        eax = eax & 0x1ffu;
        goto L_100fa829;
    }
    eax = eax & 0x1ffu;
E_100fa81e:
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-10036), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000))));
    xi_st32(pnx_sp0 + (-10040), (uint32_t)(arg1));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000));
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10040)));
    pnx_gcall((uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t65 = in_ecx;
    t66 = machine_edx;
    ecx = t65;
    edx = t66;
E_100fa827:
    goto L_100fa83c;
L_100fa829: ;
E_100fa829:
    if ((uint8_t)ebx != 0u) goto L_100fa83f;
E_100fa82d:
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (10040), xi_ld32(pnx_sp0 + (-10028)));
    t67 = (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, ecx), 0xbu, eax, ecx, edx, eax, edx), 0u);
    t68 = in_ecx;
    t69 = machine_edx;
    eax = t67;
    ecx = t68;
    edx = t69;
E_100fa834:
    xi_st32(pnx_sp0 + (-10036), (uint32_t)(5u));
    loc_2734 = 5u;
    goto L_100fa836;
L_100fa84f: ;
E_100fa84f:
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10028)));
    t72 = (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, ecx), 7u, eax, ecx, edx, eax, edx), 0u);
    t73 = in_ecx;
    t74 = machine_edx;
    eax = t72;
    ecx = t73;
    edx = t74;
E_100fa856:
    xi_st32(pnx_sp0 + (-10036), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-10040), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (10028), xi_ld32(pnx_sp0 + (-10032)));
    t75 = (ntUdpRecvGet(arg1, 3u, &pnx_callee_eax), 0u);
    t76 = in_ecx;
    eax = t75;
    ecx = t76;
E_100fa85e:
    loc_2718 = xi_ld32(pnx_sp0 + (-10008));
    loc_271c = xi_ld32(pnx_sp0 + (-10012));
    goto L_100fa861;
    return eax;
}
