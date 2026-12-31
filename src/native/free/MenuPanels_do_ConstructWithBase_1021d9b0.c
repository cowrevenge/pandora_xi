/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_ConstructWithBase_1021d9b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaComDataBuf_Search_1021dd20.h"
#include "MenuPanels_ConstructWithBase_1021de90.h"
#include "MenuPanels_ReleaseComPtr_1021de20.h"
#include "MenuPanels_Release_1021de10.h"
#include "MenuPanels_do_ConstructWithBase_inner_step_1021de70.h"
#include "MenuPanels_do_ConstructWithBase_inner_step_a_1021de50.h"
#include "MenuPanels_do_ConstructWithBase_inner_step_b_1021de30.h"

uint32_t MenuPanels_do_ConstructWithBase(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x240u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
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
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x1021d9e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-552)); in_esi = xi_ld32(pnx_sp0 + (-548)); in_ebx = xi_ld32(pnx_sp0 + (-544)); *out_ebx = xi_ld32(pnx_sp0 + (-544)); *out_edi = xi_ld32(pnx_sp0 + (-552)); *out_esi = xi_ld32(pnx_sp0 + (-548)); goto E_1021d9e8;
    case 0x1021d9ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-552)); in_esi = xi_ld32(pnx_sp0 + (-548)); in_ebx = xi_ld32(pnx_sp0 + (-544)); *out_ebx = xi_ld32(pnx_sp0 + (-544)); *out_edi = xi_ld32(pnx_sp0 + (-552)); *out_esi = xi_ld32(pnx_sp0 + (-548)); goto E_1021d9ec;
    case 0x1021d9f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-552)); in_esi = xi_ld32(pnx_sp0 + (-548)); in_ebx = xi_ld32(pnx_sp0 + (-544)); *out_ebx = xi_ld32(pnx_sp0 + (-544)); *out_edi = xi_ld32(pnx_sp0 + (-552)); *out_esi = xi_ld32(pnx_sp0 + (-548)); goto E_1021d9f4;
    case 0x1021d9fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-552)); in_esi = xi_ld32(pnx_sp0 + (-548)); in_ebx = xi_ld32(pnx_sp0 + (-544)); *out_ebx = xi_ld32(pnx_sp0 + (-544)); *out_edi = xi_ld32(pnx_sp0 + (-552)); *out_esi = xi_ld32(pnx_sp0 + (-548)); goto E_1021d9fa;
    case 0x1021da02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-552)); in_esi = xi_ld32(pnx_sp0 + (-548)); in_ebx = xi_ld32(pnx_sp0 + (-544)); *out_ebx = xi_ld32(pnx_sp0 + (-544)); *out_edi = xi_ld32(pnx_sp0 + (-552)); *out_esi = xi_ld32(pnx_sp0 + (-548)); goto E_1021da02;
    case 0x1021da08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-552)); in_esi = xi_ld32(pnx_sp0 + (-548)); in_ebx = xi_ld32(pnx_sp0 + (-544)); *out_ebx = xi_ld32(pnx_sp0 + (-544)); *out_edi = xi_ld32(pnx_sp0 + (-552)); *out_esi = xi_ld32(pnx_sp0 + (-548)); goto E_1021da08;
    case 0x1021da10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-552)); in_esi = xi_ld32(pnx_sp0 + (-548)); in_ebx = xi_ld32(pnx_sp0 + (-544)); *out_ebx = xi_ld32(pnx_sp0 + (-544)); *out_edi = xi_ld32(pnx_sp0 + (-552)); *out_esi = xi_ld32(pnx_sp0 + (-548)); goto E_1021da10;
    case 0x1021da16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-552)); in_esi = xi_ld32(pnx_sp0 + (-548)); in_ebx = xi_ld32(pnx_sp0 + (-544)); *out_ebx = xi_ld32(pnx_sp0 + (-544)); *out_edi = xi_ld32(pnx_sp0 + (-552)); *out_esi = xi_ld32(pnx_sp0 + (-548)); goto E_1021da16;
    case 0x1021da1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-552)); in_esi = xi_ld32(pnx_sp0 + (-548)); in_ebx = xi_ld32(pnx_sp0 + (-544)); *out_ebx = xi_ld32(pnx_sp0 + (-544)); *out_edi = xi_ld32(pnx_sp0 + (-552)); *out_esi = xi_ld32(pnx_sp0 + (-548)); goto E_1021da1e;
    case 0x1021da24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-552)); in_esi = xi_ld32(pnx_sp0 + (-548)); in_ebx = xi_ld32(pnx_sp0 + (-544)); *out_ebx = xi_ld32(pnx_sp0 + (-544)); *out_edi = xi_ld32(pnx_sp0 + (-552)); *out_esi = xi_ld32(pnx_sp0 + (-548)); goto E_1021da24;
    case 0x1021da35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-552)); in_esi = xi_ld32(pnx_sp0 + (-548)); in_ebx = xi_ld32(pnx_sp0 + (-544)); *out_ebx = xi_ld32(pnx_sp0 + (-544)); *out_edi = xi_ld32(pnx_sp0 + (-552)); *out_esi = xi_ld32(pnx_sp0 + (-548)); goto E_1021da35;
    case 0x1021da3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021da3f;
    case 0x1021da46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021da46;
    case 0x1021da53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021da53;
    case 0x1021da55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021da55;
    case 0x1021da57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021da57;
    case 0x1021da62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021da62;
    case 0x1021da6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021da6a;
    case 0x1021da70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021da70;
    case 0x1021da78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021da78;
    case 0x1021da7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021da7e;
    case 0x1021da86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021da86;
    case 0x1021da8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021da8c;
    case 0x1021da94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021da94;
    case 0x1021da9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021da9a;
    case 0x1021daabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021daab;
    case 0x1021daafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021daaf;
    case 0x1021dab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dab4;
    case 0x1021dab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dab6;
    case 0x1021dac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dac1;
    case 0x1021dad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dad3;
    case 0x1021dadbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dadb;
    case 0x1021dae5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dae5;
    case 0x1021daebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021daeb;
    case 0x1021daf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021daf3;
    case 0x1021daf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021daf9;
    case 0x1021db01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db01;
    case 0x1021db07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db07;
    case 0x1021db0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db0f;
    case 0x1021db15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db15;
    case 0x1021db23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021db23;
    case 0x1021db3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021db3f;
    case 0x1021db56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021db56;
    case 0x1021db5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db5e;
    case 0x1021db68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db68;
    case 0x1021db6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db6e;
    case 0x1021db76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db76;
    case 0x1021db7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db7c;
    case 0x1021db84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db84;
    case 0x1021db8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db8a;
    case 0x1021db96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db96;
    case 0x1021db9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021db9c;
    case 0x1021dbaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dbaa;
    case 0x1021dbbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dbbe;
    case 0x1021dbc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dbc6;
    case 0x1021dbd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dbd0;
    case 0x1021dbd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dbd6;
    case 0x1021dbdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dbde;
    case 0x1021dbe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dbe4;
    case 0x1021dbecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dbec;
    case 0x1021dbf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dbf2;
    case 0x1021dbfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dbfa;
    case 0x1021dc00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc00;
    case 0x1021dc0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dc0e;
    case 0x1021dc22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dc22;
    case 0x1021dc2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc2a;
    case 0x1021dc34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc34;
    case 0x1021dc3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc3a;
    case 0x1021dc42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc42;
    case 0x1021dc48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc48;
    case 0x1021dc50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc50;
    case 0x1021dc56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc56;
    case 0x1021dc5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc5e;
    case 0x1021dc64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc64;
    case 0x1021dc72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dc72;
    case 0x1021dc84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dc84;
    case 0x1021dc8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc8c;
    case 0x1021dc96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc96;
    case 0x1021dc9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dc9c;
    case 0x1021dca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dca4;
    case 0x1021dcaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dcaa;
    case 0x1021dcb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dcb3;
    case 0x1021dcbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dcbc;
    case 0x1021dccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dcca;
    case 0x1021dcd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dcd5;
    case 0x1021dce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1021dce0;
    case 0x1021dcebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dceb;
    case 0x1021dcf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dcf4;
    case 0x1021dcfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dcfd;
    case 0x1021dd06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dd06;
    case 0x1021dd0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021dd0f;
    default: break;
    }
E_1021d9b0:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x10385e60u));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x1033fe08u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103294a4u))), 0x10u, 0u, 0u, 0u, 5u, 0x1033fe08u, 0u, 3u, 0x10385e60u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u)));   /* ole32.dll!CoCreateInstance */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1021d9e8:
    if ((int32_t)eax >= 0) goto L_1021da35;
E_1021d9ec:
    if (xi_ld32(pnx_sp0 + (-528)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-528));
E_1021d9f4:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
E_1021d9fa:
    if (xi_ld32(pnx_sp0 + (-536)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-536));
E_1021da02:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
    }
E_1021da08:
    if (xi_ld32(pnx_sp0 + (-532)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-532));
E_1021da10:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(eax));
        t11 = (*out_ecx);
        ecx = t11;
    }
E_1021da16:
    if (xi_ld32(pnx_sp0 + (-540)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-540));
E_1021da1e:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    }
E_1021da24:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80004005u;
L_1021da35: ;
E_1021da35:
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x188u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x220u;
    t12 = Allocator_Generic(0x188u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1021da3f:
    if (eax == 0u)
    {
E_1021da55:
        eax = 0u;
    }
    else
    {
E_1021da46:
        xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-524))));
        xi_st32(pnx_sp0 + (-560), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        t14 = (MenuPanels_ConstructWithBase(eax, 0u, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-524))), (*out_edi), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
E_1021da53: ;
    }
E_1021da57:
    t16 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(self + (32), (uint32_t)(eax));
    if ((int32_t)t16 >= 0)
    {
        ecx = t16;
        goto L_1021daab;
    }
    ecx = t16;
E_1021da62:
    if (xi_ld32(pnx_sp0 + (-528)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-528));
E_1021da6a:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
    }
E_1021da70:
    if (xi_ld32(pnx_sp0 + (-536)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-536));
E_1021da78:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = edx;
        t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(eax));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        ecx = t21;
        edx = t22;
    }
E_1021da7e:
    if (xi_ld32(pnx_sp0 + (-532)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-532));
E_1021da86:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t23 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t24 = (*out_edx);
        edx = t24;
    }
E_1021da8c:
    if (xi_ld32(pnx_sp0 + (-540)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-540));
E_1021da94:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
    }
E_1021da9a:
    *out_ebx = xi_ld32(pnx_sp0 + (-544));
    *out_esi = xi_ld32(pnx_sp0 + (-548));
    *out_edi = xi_ld32(pnx_sp0 + (-552));
    return 0x80004005u;
L_1021daab: ;
E_1021daab:
    if (eax == 0u)
    {
E_1021dab4:
        eax = 0u;
    }
    else
    {
E_1021daaf:
        eax = eax + 0xcu;
    }
E_1021dab6:
    xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-540))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    *out_eax = KaComDataBuf_Search(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-540)), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-540)), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
E_1021dac1:
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x10385e40u));
    t25 = xi_ld32(pnx_sp0 + (-540));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(t25));
    t26 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(t26));
    *out_eax = t26;
    *out_edx = t25;
    t27 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t28 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (12))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t25), 0x10385e40u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_1021dad3:
    xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
    if ((int32_t)eax >= 0) goto L_1021db23;
E_1021dadb:
    if (xi_ld32(pnx_sp0 + (-528)) == 0u)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
        eax = xi_ld32(pnx_sp0 + (-528));
E_1021dae5:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = edx;
        t31 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(eax));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        ecx = t32;
        edx = t33;
    }
E_1021daeb:
    if (xi_ld32(pnx_sp0 + (-536)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-536));
E_1021daf3:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t34 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        ecx = t35;
        edx = t36;
    }
E_1021daf9:
    if (xi_ld32(pnx_sp0 + (-532)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-532));
E_1021db01:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        t37 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(eax));
        t38 = (*out_ecx);
        ecx = t38;
    }
E_1021db07:
    if (xi_ld32(pnx_sp0 + (-540)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-540));
E_1021db0f:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    }
E_1021db15:
    *out_ebx = xi_ld32(pnx_sp0 + (-544));
    *out_esi = xi_ld32(pnx_sp0 + (-548));
    *out_edi = xi_ld32(pnx_sp0 + (-552));
    return esi;
L_1021db23: ;
E_1021db23:
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x104u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329144u)), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, (uint32_t)(uintptr_t)(arg1), 0xffffffffu, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))), 0x104u);   /* kernel32.dll!MultiByteToWideChar */
E_1021db3f:
    xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-536))));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x10385e30u));
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))));
    t39 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t39));
    *out_eax = t39;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0));
    t40 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t41 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (56))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))), (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))), 0x10385e30u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-536))));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_1021db56:
    xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
    if ((int32_t)eax >= 0) goto L_1021dbaa;
E_1021db5e:
    if (xi_ld32(pnx_sp0 + (-528)) == 0u)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
        eax = xi_ld32(pnx_sp0 + (-528));
E_1021db68:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t44 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t44) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        ecx = t45;
        edx = t46;
    }
E_1021db6e:
    if (xi_ld32(pnx_sp0 + (-536)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-536));
E_1021db76:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = edx;
        t47 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t47), (uint32_t)(uintptr_t)(eax));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        ecx = t48;
        edx = t49;
    }
E_1021db7c:
    if (xi_ld32(pnx_sp0 + (-532)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-532));
E_1021db84:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t50 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t50) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t51 = (*out_edx);
        edx = t51;
    }
E_1021db8a:
    if (xi_ld32(pnx_sp0 + (-540)) == 0u) goto L_1021dc64;
    eax = xi_ld32(pnx_sp0 + (-540));
E_1021db96:
    xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
E_1021db9c:
    *out_ebx = xi_ld32(pnx_sp0 + (-544));
    *out_esi = xi_ld32(pnx_sp0 + (-548));
    *out_edi = xi_ld32(pnx_sp0 + (-552));
    return esi;
L_1021dbaa: ;
E_1021dbaa:
    xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-532))));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x10385e28u));
    t52 = xi_ld32(pnx_sp0 + (-540));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(t52));
    *out_eax = t52;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-540))) + (0));
    t53 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-540))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t54 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t53) + (44))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-532))), (uint32_t)(uintptr_t)(t52), 0x10385e28u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-532))));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
E_1021dbbe:
    xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
    if ((int32_t)eax >= 0) goto L_1021dc0e;
E_1021dbc6:
    if (xi_ld32(pnx_sp0 + (-528)) == 0u)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
        eax = xi_ld32(pnx_sp0 + (-528));
E_1021dbd0:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t57 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t58 = (*out_ecx);
        t59 = (*out_edx);
        ecx = t58;
        edx = t59;
    }
E_1021dbd6:
    if (xi_ld32(pnx_sp0 + (-536)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-536));
E_1021dbde:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = edx;
        t60 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t60) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t60), (uint32_t)(uintptr_t)(eax));
        t61 = (*out_ecx);
        t62 = (*out_edx);
        ecx = t61;
        edx = t62;
    }
E_1021dbe4:
    if (xi_ld32(pnx_sp0 + (-532)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-532));
E_1021dbec:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t63 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t63) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t64 = (*out_edx);
        edx = t64;
    }
E_1021dbf2:
    if (xi_ld32(pnx_sp0 + (-540)) == 0u) goto L_1021dc64;
    eax = xi_ld32(pnx_sp0 + (-540));
E_1021dbfa:
    xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
E_1021dc00:
    *out_ebx = xi_ld32(pnx_sp0 + (-544));
    *out_esi = xi_ld32(pnx_sp0 + (-548));
    *out_edi = xi_ld32(pnx_sp0 + (-552));
    return esi;
L_1021dc0e: ;
E_1021dc0e:
    xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-528))));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x10385e18u));
    t65 = xi_ld32(pnx_sp0 + (-536));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(t65));
    *out_eax = t65;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-536))) + (0));
    t66 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-536))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t67 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t66) + (44))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-528))), (uint32_t)(uintptr_t)(t65), 0x10385e18u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-528))));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_1021dc22:
    xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
    if ((int32_t)eax >= 0) goto L_1021dc72;
E_1021dc2a:
    if (xi_ld32(pnx_sp0 + (-528)) == 0u)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
        eax = xi_ld32(pnx_sp0 + (-528));
E_1021dc34:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t70 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t70) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t71 = (*out_ecx);
        t72 = (*out_edx);
        ecx = t71;
        edx = t72;
    }
E_1021dc3a:
    if (xi_ld32(pnx_sp0 + (-536)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-536));
E_1021dc42:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = edx;
        t73 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t73) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t73), (uint32_t)(uintptr_t)(eax));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        ecx = t74;
        edx = t75;
    }
E_1021dc48:
    if (xi_ld32(pnx_sp0 + (-532)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-532));
E_1021dc50:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t76 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t76) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t77 = (*out_edx);
        edx = t77;
    }
E_1021dc56:
    if (xi_ld32(pnx_sp0 + (-540)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-540));
E_1021dc5e:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
    }
L_1021dc64: ;
E_1021dc64:
    *out_ebx = xi_ld32(pnx_sp0 + (-544));
    *out_esi = xi_ld32(pnx_sp0 + (-548));
    *out_edi = xi_ld32(pnx_sp0 + (-552));
    return esi;
L_1021dc72: ;
E_1021dc72:
    t78 = xi_ld32(pnx_sp0 + (-532));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t78));
    t79 = xi_ld32(pnx_sp0 + (-528));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(t79));
    t80 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(t80));
    *out_eax = t80;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0));
    t81 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t82 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t81) + (44))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t79), (uint32_t)(uintptr_t)(t80), (uint32_t)(uintptr_t)(t79), (uint32_t)(uintptr_t)(t78));
    t83 = (*out_ecx);
    t84 = (*out_edx);
    eax = t82;
    ecx = t83;
    edx = t84;
E_1021dc84:
    xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
    if ((int32_t)eax >= 0) goto L_1021dcca;
E_1021dc8c:
    if (xi_ld32(pnx_sp0 + (-528)) == 0u)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
        eax = xi_ld32(pnx_sp0 + (-528));
E_1021dc96:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t85 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t85) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t86 = (*out_edx);
        edx = t86;
    }
E_1021dc9c:
    if (xi_ld32(pnx_sp0 + (-536)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-536));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-536));
E_1021dca4:
        xi_st32(pnx_sp0 + (-556), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
        t87 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t88 = (*out_edx);
        eax = t87;
        edx = t88;
    }
E_1021dcaa:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t89 = (MenuPanels_ReleaseComPtr((uint32_t)(pnx_sp0_src + (uint32_t)(-532)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_1021dcb3:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    *out_eax = (MenuPanels_Release((uint32_t)(pnx_sp0_src + (uint32_t)(-540)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1021dcbc:
    *out_ebx = xi_ld32(pnx_sp0 + (-544));
    *out_esi = xi_ld32(pnx_sp0 + (-548));
    *out_edi = xi_ld32(pnx_sp0 + (-552));
    return esi;
L_1021dcca: ;
E_1021dcca:
    xi_st32(pnx_sp0 + (-556), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    *out_eax = (uint32_t)(uintptr_t)((MenuPanels_do_ConstructWithBase_inner_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u)), 0u));
    t91 = (*out_edx);
    edx = t91;
E_1021dcd5:
    xi_st32(pnx_sp0 + (-556), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t92 = (uint32_t)(uintptr_t)((MenuPanels_do_ConstructWithBase_inner_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u)), 0u));
    t93 = (*out_edx);
    eax = t92;
    edx = t93;
E_1021dce0:
    xi_st32(pnx_sp0 + (-556), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t94 = (uint32_t)(uintptr_t)((MenuPanels_do_ConstructWithBase_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu)), 0u));
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
E_1021dceb:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t96 = (MenuPanels_ReleaseComPtr((uint32_t)(pnx_sp0_src + (uint32_t)(-528)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t97 = (*out_edx);
    eax = t96;
    edx = t97;
E_1021dcf4:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t98 = (MenuPanels_Release((uint32_t)(pnx_sp0_src + (uint32_t)(-536)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t99 = (*out_edx);
    eax = t98;
    edx = t99;
E_1021dcfd:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    t100 = (MenuPanels_ReleaseComPtr((uint32_t)(pnx_sp0_src + (uint32_t)(-532)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
E_1021dd06:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x228u);
    *out_eax = (MenuPanels_Release((uint32_t)(pnx_sp0_src + (uint32_t)(-540)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1021dd0f:
    *out_ebx = xi_ld32(pnx_sp0 + (-544));
    *out_esi = xi_ld32(pnx_sp0 + (-548));
    *out_edi = xi_ld32(pnx_sp0 + (-552));
    return 0u;
    return eax;
}
