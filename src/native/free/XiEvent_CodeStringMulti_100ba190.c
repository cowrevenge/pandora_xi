/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ba190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeStringMulti_100ba190.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"
#include "XiEvent_XiEvent_log_printf_100b0510.h"
#include "XiEvent_eventgetcode_100afa90.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_set_work_wrapper_100af7e0.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeStringMulti(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_84;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_ac;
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
    switch (pnx_entry)
    {
    case 0x100ba1bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba1bb;
    case 0x100ba1c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba1c2;
    case 0x100ba1d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba1d4;
    case 0x100ba1d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba1d9;
    case 0x100ba1e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba1e9;
    case 0x100ba1eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba1ee;
    case 0x100ba1f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba1f0;
    case 0x100ba238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba238;
    case 0x100ba24au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba24a;
    case 0x100ba24fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba24f;
    case 0x100ba25du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba25d;
    case 0x100ba262u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba262;
    case 0x100ba264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba264;
    case 0x100ba2b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba2b2;
    case 0x100ba2c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba2c4;
    case 0x100ba2c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba2c9;
    case 0x100ba2d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba2d7;
    case 0x100ba2dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba2dc;
    case 0x100ba2deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba2de;
    case 0x100ba326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba326;
    case 0x100ba32cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba32c;
    case 0x100ba350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba350;
    case 0x100ba365u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba365;
    case 0x100ba36du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba36d;
    case 0x100ba37fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba37f;
    case 0x100ba38au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba38a;
    case 0x100ba399u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_100ba399;
    case 0x100ba3a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_100ba3a4;
    case 0x100ba3b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba3b2;
    case 0x100ba3b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba3b7;
    case 0x100ba3b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba3b9;
    case 0x100ba423u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba423;
    case 0x100ba435u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba435;
    case 0x100ba43au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba43a;
    case 0x100ba449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba449;
    case 0x100ba454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba454;
    case 0x100ba462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba462;
    case 0x100ba468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_100ba468;
    case 0x100ba483u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba483;
    case 0x100ba491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba491;
    case 0x100ba496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba496;
    case 0x100ba498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba498;
    case 0x100ba4beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba4be;
    case 0x100ba4e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba4e7;
    case 0x100ba4fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba4fc;
    case 0x100ba504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba504;
    case 0x100ba514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba514;
    case 0x100ba519u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba519;
    case 0x100ba51bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba51b;
    case 0x100ba564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba564;
    case 0x100ba576u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba576;
    case 0x100ba57bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba57b;
    case 0x100ba5b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba5b4;
    case 0x100ba5b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba5b9;
    case 0x100ba5bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba5bb;
    case 0x100ba5f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba5f9;
    case 0x100ba646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba646;
    case 0x100ba6b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6b0;
    case 0x100ba6b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6b3;
    case 0x100ba6bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6bb;
    case 0x100ba6c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6c5;
    case 0x100ba6c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6c9;
    case 0x100ba6d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6d5;
    case 0x100ba6dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6df;
    case 0x100ba6e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6e3;
    case 0x100ba6e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6e8;
    case 0x100ba6ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6ec;
    case 0x100ba6f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6f3;
    case 0x100ba6fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba6fb;
    case 0x100ba705u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba705;
    case 0x100ba709u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba709;
    case 0x100ba715u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba715;
    case 0x100ba71fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba71f;
    case 0x100ba723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba723;
    case 0x100ba728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba728;
    case 0x100ba72cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba72c;
    case 0x100ba741u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100ba741;
    case 0x100ba7b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba7b0;
    case 0x100ba7b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba7b3;
    case 0x100ba7bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba7bb;
    case 0x100ba7c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba7c5;
    case 0x100ba7c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba7c9;
    case 0x100ba7d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba7d5;
    case 0x100ba7dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba7df;
    case 0x100ba7e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba7e3;
    case 0x100ba7e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba7e8;
    case 0x100ba7ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba7ec;
    case 0x100ba7eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba7ee;
    case 0x100ba7fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_100ba7fc;
    case 0x100ba807u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba807;
    case 0x100ba80fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba80f;
    case 0x100ba819u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba819;
    case 0x100ba81du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba81d;
    case 0x100ba829u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba829;
    case 0x100ba833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba833;
    case 0x100ba837u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba837;
    case 0x100ba83cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba83c;
    case 0x100ba840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_100ba840;
    default: break;
    }

    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t1 > 0x10u)
    {
        loc_9c = in_ebx;
        loc_a0 = in_ebp;
        loc_a4 = in_esi;
        loc_a8 = in_edi;
        goto L_100ba7fc;
    }
    eax = t1;
    edx = t1;
    E_100ba1bb: ;
    switch (eax)
    {
    case 10: goto L_100ba1c2;
    case 0: goto L_100ba1d4;
    case 11: goto L_100ba238;
    case 1: goto L_100ba24a;
    case 12: goto L_100ba2b2;
    case 2: goto L_100ba2c4;
    case 13: goto L_100ba350;
    case 3: goto L_100ba365;
    case 14: goto L_100ba423;
    case 4: goto L_100ba435;
    case 15: goto L_100ba4e7;
    case 5: goto L_100ba4fc;
    case 16: goto L_100ba564;
    case 6: goto L_100ba576;
    case 7: goto L_100ba5f9;
    case 8: goto L_100ba646;
    case 9: goto L_100ba741;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100ba1c2: ;
    E_100ba1c2: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(8u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t102 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
    ebp = 0xau;
    edi = t102;
L_100ba1d9: ;
    E_100ba1d9: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(6u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t104 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t105 = (*out_edx);
    if ((uint16_t)edi == 0u)
    {
        eax = t104;
        edx = t105;
        ebx = t104;
    }
    else
    {
        eax = t104;
        edx = t105;
        ebx = t104;
    E_100ba1e9: ;
        if ((int16_t)edi <= (int16_t)ebx)
        {
    E_100ba1ee: ;
            ebx = 0u;
        }
    }
    E_100ba1f0: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    t106 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t107 = (XiEvent_eventgetcode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t108 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t107));
    t109 = (uint32_t)(int16_t)(ebx * 2u);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t109));
    *out_eax = ebx * 2u;
    *out_edx = t108;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t110 = (XiEvent_getwork(t109, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t111 = (*out_edx);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t110));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(4u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t106));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(4u, t110, (*out_esi), (pnx_sp0_src - 0xb4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)((uint16_t)ebp + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)))));
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_100ba1d4: ;
    E_100ba1d4: ;
    ebp = 8u;
    edi = 0u;
    goto L_100ba1d9;
L_100ba238: ;
    E_100ba238: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(8u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t91 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
    ebp = 0xau;
    edi = t91;
L_100ba24f: ;
    E_100ba24f: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(6u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t93 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t94 = (*out_edx);
    if ((uint16_t)edi == 0u)
    {
        eax = t93;
        edx = t94;
    }
    else
    {
        eax = t93;
        edx = t94;
    E_100ba25d: ;
        if ((int16_t)edi <= (int16_t)eax)
        {
    E_100ba262: ;
            eax = 0u;
        }
    }
    E_100ba264: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(2u));
    *out_eax = eax << 4u;
    t95 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t96 = (XiEvent_eventgetcode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t97 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t96));
    t98 = xi_ld32(XI_PTR(unsigned char *, t97 + (uint16_t)t96 + (uint32_t)(int16_t)(eax << 4u)));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t98));
    t99 = xi_ld32(XI_PTR(unsigned char *, t97 + (uint16_t)t96 + (uint32_t)(int16_t)(eax << 4u) + 4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t99));
    t100 = xi_ld32(XI_PTR(unsigned char *, t97 + (uint16_t)t96 + (uint32_t)(int16_t)(eax << 4u) + 8u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t100));
    t101 = xi_ld32(XI_PTR(unsigned char *, t97 + (uint16_t)t96 + (uint32_t)(int16_t)(eax << 4u) + 0xcu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t95));
    edx = t101;
L_100ba4be: ;
    E_100ba4be: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-148))));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(4u));
    xi_st8(pnx_sp0 + (-133), (uint8_t)(0u));
    { *out_ecx = (uint32_t)(uintptr_t)(self); XiEvent_set_work_wrapper(4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-148)), (*out_eax), (pnx_sp0_src - 0xb4u), out_ecx, out_edx); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)((uint16_t)ebp + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)))));
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_100ba24a: ;
    E_100ba24a: ;
    ebp = 8u;
    edi = 0u;
    goto L_100ba24f;
L_100ba2b2: ;
    E_100ba2b2: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(6u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t83 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t84 = (*out_edx);
    eax = t83;
    edx = t84;
    ebp = 8u;
    edi = t83;
L_100ba2c9: ;
    E_100ba2c9: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t85 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t86 = (*out_edx);
    if ((uint16_t)edi == 0u)
    {
        eax = t85;
        edx = t86;
        goto L_100ba326;
    }
    eax = t85;
    edx = t86;
    E_100ba2d7: ;
    if ((int16_t)edi > (int16_t)eax) goto L_100ba326;
    E_100ba2dc: ;
    eax = 0u;
L_100ba2de: ;
    E_100ba2de: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(2u));
    *out_eax = eax;
    t87 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t88 = (XiEvent_eventgetcode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t89 = (uint16_t)t88 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, 0x104897f8u + (uint32_t)(int16_t)eax * 4u), (uint32_t)(t89));
    t90 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t87));
    xi_st32(XI_PTR(unsigned char *, 0x104896e8u + (uint32_t)(int16_t)eax * 4u), (uint32_t)(t90));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)((uint16_t)ebp + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)))));
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_100ba2c4: ;
    E_100ba2c4: ;
    ebp = 6u;
    edi = 0u;
    goto L_100ba2c9;
L_100ba326: ;
    E_100ba326: ;
    if ((int16_t)eax < 64) goto L_100ba2de;
    E_100ba32c: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(int16_t)eax));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x1035d388u));
    ErrorReport_NoOpVarargsA();
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_100ba350: ;
    E_100ba350: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0xau));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t66 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
    edi = t66;
    loc_98 = 0xau;
L_100ba36d: ;
    E_100ba36d: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t68 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if ((int16_t)t68 < 64)
    {
        eax = (uint32_t)(int16_t)t68;
        edx = t70;
        goto L_100ba38a;
    }
    eax = (uint32_t)(int16_t)t68;
    ecx = t69;
    edx = t70;
    E_100ba37f: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x1035d364u));
L_100ba468: ;
    E_100ba468: ;
    ErrorReport_NoOpVarargsA();
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 8u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_100ba365: ;
    E_100ba365: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)(8u));
    edi = 0u;
    loc_98 = 8u;
    goto L_100ba36d;
L_100ba38a: ;
    E_100ba38a: ;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, 0x104897f8u + eax * 4u)) != 0u)
    {
        loc_84 = eax;
        goto L_100ba3a4;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x104897f8u + eax * 4u));
    E_100ba399: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x1035d340u));
    goto L_100ba468;
L_100ba3a4: ;
    E_100ba3a4: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(6u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t71 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    if ((uint16_t)edi == 0u)
    {
        eax = t71;
    }
    else
    {
        eax = t71;
    E_100ba3b2: ;
        if ((int16_t)edi <= (int16_t)eax)
        {
    E_100ba3b7: ;
            eax = 0u;
        }
    }
    E_100ba3b9: ;
    t72 = xi_ld32(pnx_sp0 + (-132));
    t73 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    t74 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t75 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)(0u));
    t76 = xi_ld32(XI_PTR(unsigned char *, 0x104897f8u + t72 * 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t76));
    t77 = xi_ld32(XI_PTR(unsigned char *, 0x104896e8u + t72 * 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t77));
    t78 = (uint32_t)(int16_t)(eax * 2u);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t78));
    *out_eax = t78;
    *out_edx = eax * 2u;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t79 = (XiEvent_getwork(t78, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t80 = (*out_edx);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t79));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t73));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t74));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t75));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(4u, t79, (*out_esi), (pnx_sp0_src - 0xb4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t81 = (*out_ecx);
    t82 = xi_ld32(pnx_sp0 + (-168));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld16(pnx_sp0 + (-152)))));
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = t82;
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_100ba423: ;
    E_100ba423: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(8u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t57 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
    ebp = 0xau;
    edi = t57;
L_100ba43a: ;
    E_100ba43a: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t59 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    if ((int16_t)t59 < 64)
    {
        eax = t59;
        ecx = t60;
        edx = t61;
        goto L_100ba454;
    }
    eax = t59;
    ecx = t60;
    E_100ba449: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(int16_t)eax));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x1035d31cu));
    edx = (uint32_t)(int16_t)eax;
    goto L_100ba468;
L_100ba435: ;
    E_100ba435: ;
    ebp = 8u;
    edi = 0u;
    goto L_100ba43a;
L_100ba454: ;
    E_100ba454: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x104897f8u + (uint32_t)(int16_t)eax * 4u)) != 0u)
    {
        ebx = (uint32_t)(int16_t)eax;
        eax = xi_ld32(XI_PTR(unsigned char *, 0x104897f8u + (uint32_t)(int16_t)eax * 4u));
        goto L_100ba483;
    }
    ebx = (uint32_t)(int16_t)eax;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x104897f8u + (uint32_t)(int16_t)eax * 4u));
    E_100ba462: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x1035d2f8u));
    goto L_100ba468;
L_100ba483: ;
    E_100ba483: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(6u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t62 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    if ((uint16_t)edi == 0u)
    {
        eax = t62;
    }
    else
    {
        eax = t62;
    E_100ba491: ;
        if ((int16_t)edi <= (int16_t)eax)
        {
    E_100ba496: ;
            eax = 0u;
        }
    }
    E_100ba498: ;
    t63 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int16_t)(eax << 4u) + xi_ld32(XI_PTR(unsigned char *, 0x104897f8u + ebx * 4u))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t63));
    t64 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int16_t)(eax << 4u) + xi_ld32(XI_PTR(unsigned char *, 0x104897f8u + ebx * 4u)) + 4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t64));
    t65 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int16_t)(eax << 4u) + xi_ld32(XI_PTR(unsigned char *, 0x104897f8u + ebx * 4u)) + 8u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t65));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int16_t)(eax << 4u) + xi_ld32(XI_PTR(unsigned char *, 0x104897f8u + ebx * 4u)) + 0xcu));
    goto L_100ba4be;
L_100ba4e7: ;
    E_100ba4e7: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0xau));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t47 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
    edi = t47;
    loc_98 = 0xau;
L_100ba504: ;
    E_100ba504: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(6u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t49 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t50 = (*out_edx);
    if ((uint16_t)edi == 0u)
    {
        eax = t49;
        edx = t50;
        ebx = t49;
    }
    else
    {
        eax = t49;
        edx = t50;
        ebx = t49;
    E_100ba514: ;
        if ((int16_t)edi <= (int16_t)ebx)
        {
    E_100ba519: ;
            ebx = 0u;
        }
    }
    E_100ba51b: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t51 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t52 = (*out_edx);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(2u));
    t53 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t54 = (XiEvent_eventgetcode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t51));
    t55 = (uint32_t)(int16_t)(ebx * 2u);
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t55));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t54));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(t55, t51, (*out_esi), (pnx_sp0_src - 0xb4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t56 = xi_ld32(pnx_sp0 + (-168));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-152)) + ((in_ebp & 0xffff0000u) | t53))));
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = t56;
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_100ba4fc: ;
    E_100ba4fc: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)(8u));
    edi = 0u;
    loc_98 = 8u;
    goto L_100ba504;
L_100ba564: ;
    E_100ba564: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(8u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t34 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
    ebx = 0xau;
    edi = t34;
L_100ba57b: ;
    E_100ba57b: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(4u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t36 = (XiEvent_XiEvent_get_work_wrapper(4u, (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-172), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t36))));
    t37 = xi_ld32(XI_PTR(unsigned char *, t36 + 4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t37));
    t38 = xi_ld32(XI_PTR(unsigned char *, t36 + 8u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t38));
    t39 = xi_ld32(XI_PTR(unsigned char *, t36 + 0xcu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t39));
    xi_st8(pnx_sp0 + (-133), (uint8_t)(0u));
    *out_edx = t39;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t40 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t41 = (*out_edx);
    if ((uint16_t)edi == 0u)
    {
        eax = t40;
        edx = t41;
        ebp = t40;
    }
    else
    {
        eax = t40;
        edx = t41;
        ebp = t40;
    E_100ba5b4: ;
        if ((int16_t)edi <= (int16_t)ebp)
        {
    E_100ba5b9: ;
            ebp = 0u;
        }
    }
    E_100ba5bb: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    t42 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t43 = (XiEvent_eventgetcode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t44 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t43));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-148))));
    t45 = (uint32_t)(int16_t)(ebp << 4u);
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t45));
    { *out_ecx = (uint32_t)(uintptr_t)(self); XiEvent_set_work_wrapper(t45, (uint32_t)(pnx_sp0_src + (uint32_t)(-148)), (*out_eax), (pnx_sp0_src - 0xb4u), out_ecx, out_edx); }
    t46 = xi_ld32(pnx_sp0 + (-168));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(ebx + ((edi & 0xffff0000u) | t42))));
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = t46;
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_100ba576: ;
    E_100ba576: ;
    ebx = 8u;
    edi = 0u;
    goto L_100ba57b;
L_100ba5f9: ;
    E_100ba5f9: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t26 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(2u));
    t28 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t29 = (XiEvent_eventgetcode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t30 = (uint32_t)(int16_t)(t26 * 2u);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t30));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t29));
    *out_edx = t30;
    t31 = (XiEvent_eventgetcode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t30, &pnx_callee_eax), pnx_callee_eax);
    t32 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t28));
    t33 = ((in_ebx & 0xffff0000u) | t28) + 6u;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t31));
    XiEvent_XiEvent_log_printf(XI_CAST(struct XiEvent *, (uint32_t)(uintptr_t)(self)), t31, t33, t31, (pnx_sp0_src - 0xb4u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100ba646: ;
    E_100ba646: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(2u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t14 = (XiEvent_XiEvent_get_work_wrapper(2u, (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t14))));
    t15 = xi_ld32(XI_PTR(unsigned char *, t14 + 4u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
    t16 = (in_ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t17 = xi_ld32(XI_PTR(unsigned char *, t14 + 8u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, t14 + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st8(pnx_sp0 + (-48), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-112), (uint8_t)(0u));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint16_t)t16 + t19 + 5u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint16_t)t16 + t19 + 9u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint16_t)t16 + t19 + 0xdu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint16_t)t16 + t19 + 0x11u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t23));
    if ((xi_ld8(XI_PTR(unsigned char *, (uint16_t)t16 + t19 + 4u)) & 0xfu) == 0u)
    {
        ecx = t22;
        edx = t23;
        ebp = t16;
        goto L_100ba6f3;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, (uint16_t)t16 + t19 + 4u)) & 0xfu;
    ecx = t22;
    edx = t23;
    ebp = t16;
    E_100ba6b0: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_100ba6ec;
    }
    E_100ba6b3: ;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    ebx = in_ebx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
L_100ba6bb: ;
    E_100ba6bb: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld8(XI_PTR(unsigned char *, edi)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        cf = xi_ld8(XI_PTR(unsigned char *, eax)) < xi_ld8(XI_PTR(unsigned char *, edi));
        goto L_100ba6e3;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
    E_100ba6c5: ;
    if ((uint8_t)ecx == 0u) goto L_100ba6df;
    E_100ba6c9: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) != xi_ld8(XI_PTR(unsigned char *, edi + 1u)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        cf = xi_ld8(XI_PTR(unsigned char *, eax + 1u)) < xi_ld8(XI_PTR(unsigned char *, edi + 1u));
        goto L_100ba6e3;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    E_100ba6d5: ;
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        edi = edi + 2u;
        goto L_100ba6bb;
    }
L_100ba6df: ;
    E_100ba6df: ;
    eax = 0u;
L_100ba6e8: ;
    E_100ba6e8: ;
    if (eax != 0u) goto L_100ba72c;
L_100ba6ec: ;
    E_100ba6ec: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x15u));
    loc_ac = 0x15u;
L_100ba7ee: ;
    E_100ba7ee: ;
    *out_eax = eax;
    t25 = (XiEvent_eventgetcode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), loc_ac, &pnx_callee_eax), pnx_callee_eax);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t25));
    loc_9c = xi_ld32(pnx_sp0 + (-156));
    loc_a0 = xi_ld32(pnx_sp0 + (-160));
    loc_a4 = xi_ld32(pnx_sp0 + (-164));
    loc_a8 = xi_ld32(pnx_sp0 + (-168));
L_100ba7fc: ;
    E_100ba7fc: ;
    *out_ebx = loc_9c;
    *out_esi = loc_a4;
    *out_edi = loc_a8;
    *out_ebp = loc_a0;
    return;
L_100ba6e3: ;
    E_100ba6e3: ;
    eax = -cf + 1u - cf;
    goto L_100ba6e8;
L_100ba6f3: ;
    E_100ba6f3: ;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    ebx = in_ebx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
L_100ba6fb: ;
    E_100ba6fb: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld8(XI_PTR(unsigned char *, edi)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        cf = xi_ld8(XI_PTR(unsigned char *, eax)) < xi_ld8(XI_PTR(unsigned char *, edi));
        goto L_100ba723;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
    E_100ba705: ;
    if ((uint8_t)ecx == 0u) goto L_100ba71f;
    E_100ba709: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) != xi_ld8(XI_PTR(unsigned char *, edi + 1u)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        cf = xi_ld8(XI_PTR(unsigned char *, eax + 1u)) < xi_ld8(XI_PTR(unsigned char *, edi + 1u));
        goto L_100ba723;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    E_100ba715: ;
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        edi = edi + 2u;
        goto L_100ba6fb;
    }
L_100ba71f: ;
    E_100ba71f: ;
    eax = 0u;
L_100ba728: ;
    E_100ba728: ;
    if (eax != 0u) goto L_100ba6ec;
L_100ba72c: ;
    E_100ba72c: ;
    t24 = xi_ld32(pnx_sp0 + (-168));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(ebp + 0x17u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = t24;
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_100ba723: ;
    E_100ba723: ;
    eax = -cf + 1u - cf;
    goto L_100ba728;
L_100ba741: ;
    E_100ba741: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(2u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t3 = (XiEvent_XiEvent_get_work_wrapper(2u, (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-128), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t3))));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3 + 4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, t3 + 8u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(4u));
    t6 = xi_ld32(XI_PTR(unsigned char *, t3 + 0xcu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t6));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t7 = (XiEvent_XiEvent_get_work_wrapper(4u, (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t7))));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7 + 4u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t8));
    t9 = (in_ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t10 = xi_ld32(XI_PTR(unsigned char *, t7 + 8u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, t7 + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st8(pnx_sp0 + (-112), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-48), (uint8_t)(0u));
    if ((xi_ld8(XI_PTR(unsigned char *, t12 + (uint16_t)t9 + 6u)) & 0xfu) == 0u)
    {
        ecx = t12;
        edx = t11;
        ebp = t9;
        goto L_100ba807;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, t12 + (uint16_t)t9 + 6u)) & 0xfu;
    ecx = t12;
    edx = t11;
    ebp = t9;
    E_100ba7b0: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_100ba7ec;
    }
    E_100ba7b3: ;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    ebx = in_ebx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
L_100ba7bb: ;
    E_100ba7bb: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld8(XI_PTR(unsigned char *, edi)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        cf = xi_ld8(XI_PTR(unsigned char *, eax)) < xi_ld8(XI_PTR(unsigned char *, edi));
        goto L_100ba7e3;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
    E_100ba7c5: ;
    if ((uint8_t)ecx == 0u) goto L_100ba7df;
    E_100ba7c9: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) != xi_ld8(XI_PTR(unsigned char *, edi + 1u)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        cf = xi_ld8(XI_PTR(unsigned char *, eax + 1u)) < xi_ld8(XI_PTR(unsigned char *, edi + 1u));
        goto L_100ba7e3;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    E_100ba7d5: ;
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        edi = edi + 2u;
        goto L_100ba7bb;
    }
L_100ba7df: ;
    E_100ba7df: ;
    eax = 0u;
L_100ba7e8: ;
    E_100ba7e8: ;
    if (eax != 0u) goto L_100ba840;
L_100ba7ec: ;
    E_100ba7ec: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(7u));
    loc_ac = 7u;
    goto L_100ba7ee;
L_100ba7e3: ;
    E_100ba7e3: ;
    eax = -cf + 1u - cf;
    goto L_100ba7e8;
L_100ba807: ;
    E_100ba807: ;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    ebx = in_ebx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
L_100ba80f: ;
    E_100ba80f: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld8(XI_PTR(unsigned char *, edi)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        cf = xi_ld8(XI_PTR(unsigned char *, eax)) < xi_ld8(XI_PTR(unsigned char *, edi));
        goto L_100ba837;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
    E_100ba819: ;
    if ((uint8_t)ecx == 0u) goto L_100ba833;
    E_100ba81d: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) != xi_ld8(XI_PTR(unsigned char *, edi + 1u)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        cf = xi_ld8(XI_PTR(unsigned char *, eax + 1u)) < xi_ld8(XI_PTR(unsigned char *, edi + 1u));
        goto L_100ba837;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    E_100ba829: ;
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        edi = edi + 2u;
        goto L_100ba80f;
    }
L_100ba833: ;
    E_100ba833: ;
    eax = 0u;
L_100ba83c: ;
    E_100ba83c: ;
    if (eax != 0u) goto L_100ba7ec;
L_100ba840: ;
    E_100ba840: ;
    t13 = xi_ld32(pnx_sp0 + (-168));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(ebp + 9u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = t13;
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_100ba837: ;
    E_100ba837: ;
    eax = -cf + 1u - cf;
    goto L_100ba83c;
    return;
}
