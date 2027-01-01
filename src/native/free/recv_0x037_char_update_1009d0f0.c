/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009d0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x037_char_update_1009d0f0.h"
#include "CodeCHOCOBO_7XiEventFv_shared_step_10097a20.h"
#include "XiActor_set_model_id_mark_dirty_1008cce0.h"
#include "XiActor_set_name_prefix_id_1009acb0.h"
#include "ZoneSetUp_shared_step_a_1008aa30.h"
#include "ZoneSetUp_shared_step_b_1008a9e0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "ntGameTimeGet_101039e0.h"
#include "recv_0x00D_char_pc_update_shared_step_1009ace0.h"
#include "recv_do_ReleaseSlotA8_1009ad20.h"

uint32_t recv_0x037_char_update(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d114;
    double d34;
    double d36;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    int64_t q120;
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
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t121;
    uint32_t t122;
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
    uint32_t t35;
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
    case 0x1009d100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d100;
    case 0x1009d108u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d108;
    case 0x1009d11bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d11b;
    case 0x1009d123u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d123;
    case 0x1009d126u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d126;
    case 0x1009d13bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d13b;
    case 0x1009d140u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d140;
    case 0x1009d150u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d150;
    case 0x1009d154u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d154;
    case 0x1009d160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d160;
    case 0x1009d16eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d16e;
    case 0x1009d174u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d174;
    case 0x1009d293u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d293;
    case 0x1009d2b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d2b2;
    case 0x1009d2d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d2d3;
    case 0x1009d489u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d489;
    case 0x1009d494u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d494;
    case 0x1009d49au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d49a;
    case 0x1009d4a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d4a3;
    case 0x1009d4b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d4b9;
    case 0x1009d4beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d4be;
    case 0x1009d4c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d4c4;
    case 0x1009d4cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d4cd;
    case 0x1009d4e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d4e1;
    case 0x1009d4ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d4ec;
    case 0x1009d6a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d6a1;
    case 0x1009d6a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d6a9;
    case 0x1009d6bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d6ba;
    case 0x1009d6c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d6c7;
    case 0x1009d6c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d6c9;
    case 0x1009d97du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d97d;
    case 0x1009d98bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d98b;
    case 0x1009d999u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d999;
    case 0x1009d9b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009d9b7;
    default: break;
    }

    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_1009d108;
    }
    eax = t1;
    edx = t2;
    E_1009d100: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009d108: ;
    E_1009d108: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, esi + 0x74u));
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x78u)) == xi_ld32(XI_PTR(unsigned char *, arg_0xc + 0x24u)))
    {
        edi = arg_0xc;
        goto L_1009d123;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x78u));
    E_1009d11b: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009d123: ;
    E_1009d123: ;
    edx = 0u;
L_1009d126: ;
    E_1009d126: ;
    if ((int32_t)(edx & 0x80000003u) >= 0)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)((int32_t)edx >> 2u) + 0x4cu));
        ecx = edx & 0x80000003u;
    }
    else
    {
        eax = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)((int32_t)edx >> 2u) + 0x4cu));
        ecx = edx & 0x80000003u;
    E_1009d13b: ;
        ecx = (ecx - 1u | 0xfffffffcu) + 1u;
    }
    E_1009d140: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + edx + 4u)) != 0xffu)
    {
        eax = eax >> ((uint8_t)ecx * 2u & 0x1fu) & 3u;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + edx + 4u));
        goto L_1009d160;
    }
    eax = eax >> ((uint8_t)ecx * 2u & 0x1fu) & 3u;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + edx + 4u));
    E_1009d150: ;
    if (eax != 0u) goto L_1009d160;
    E_1009d154: ;
    xi_st16(XI_PTR(unsigned char *, 0x10485a30u + edx * 2u), (uint16_t)(0xffffu));
L_1009d16e: ;
    E_1009d16e: ;
    if ((int32_t)(edx + 1u) < 32)
    {
        edx = edx + 1u;
        goto L_1009d126;
    }
    E_1009d174: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 0x120u));
    t5 = t4 ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 0x28u)) << 0xeu ^ t4) & 0x4000u);
    t6 = xi_ld32(XI_PTR(unsigned char *, esi + 0x124u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x120u), (uint32_t)(t5));
    t7 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 1u << 0x12u ^ t5) & 0x40000u) ^ t5;
    xi_st32(XI_PTR(unsigned char *, esi + 0x120u), (uint32_t)(t7));
    t8 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 2u << 0x14u ^ t7) & 0x100000u) ^ t7;
    xi_st32(XI_PTR(unsigned char *, esi + 0x120u), (uint32_t)(t8));
    t9 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 3u << 0x16u ^ t8) & 0x400000u) ^ t8;
    xi_st32(XI_PTR(unsigned char *, esi + 0x120u), (uint32_t)(t9));
    t10 = t6 ^ ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 4u << 0x14u ^ t6) & 0x100000u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x124u), (uint32_t)(t10));
    t11 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) >> 2u << 0x15u ^ t10) & 0x200000u) ^ t10;
    xi_st32(XI_PTR(unsigned char *, esi + 0x124u), (uint32_t)(t11));
    t12 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 5u << 0x17u ^ t11) & 0x800000u) ^ t11;
    xi_st32(XI_PTR(unsigned char *, esi + 0x124u), (uint32_t)(t12));
    t13 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 7u << 0x16u ^ t12) & 0x400000u) ^ t12;
    xi_st32(XI_PTR(unsigned char *, esi + 0x124u), (uint32_t)(t13));
    t14 = (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 8u) << 0x19u ^ t13) & 0x2000000u) ^ t13;
    xi_st32(XI_PTR(unsigned char *, esi + 0x124u), (uint32_t)(t14));
    if (xi_ld16(XI_PTR(unsigned char *, edi + 0x54u)) == 0u)
    {
        ecx = t14;
    E_1009d2b2: ;
        t16 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) >> 0x1du << 0xdu ^ ecx) & 0x6000u) ^ ecx;
        t17 = xi_ld32(XI_PTR(unsigned char *, esi + 0x130u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x124u), (uint32_t)(t16));
        eax = (t17 & 0xffffff00u) | (t17 & 0xfbu);
    }
    else
    {
        ecx = t14;
    E_1009d293: ;
        t15 = (((xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) >> 0x1du) * 2u ^ ecx) & 0xeu) ^ ecx;
        xi_st32(XI_PTR(unsigned char *, esi + 0x124u), (uint32_t)(t15));
        eax = (xi_ld32(XI_PTR(unsigned char *, esi + 0x130u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi + 0x130u)) | 4u);
    }
    E_1009d2d3: ;
    xi_st32(XI_PTR(unsigned char *, esi + 0x130u), (uint32_t)(eax));
    t18 = xi_ld32(XI_PTR(unsigned char *, esi + 0x120u));
    arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 0xbu & 3u) << 0);
    t19 = (t18 & 0x3fffffffu) ^ (uint32_t)(uint8_t)arg_0xc << 0x1eu;
    t20 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, esi + 0x120u), (uint32_t)(t19));
    t21 = xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 0xdu & 7u;
    *out_eax = (uint32_t)(uint8_t)t20 << 0x1eu;
    t22 = CodeCHOCOBO_7XiEventFv_shared_step(XI_CAST(uint32_t *, esi), t21);
    t23 = xi_ld32(XI_PTR(unsigned char *, esi + 0x124u));
    xi_st8(XI_PTR(unsigned char *, esi + 0xecu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi + 0x2au))));
    t24 = t23 ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 0x2bu)) << 0x1au ^ t23) & 0x4000000u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x124u), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, esi + 0x140u));
    t26 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 0x19u << 0x1bu ^ t24) & 0x8000000u) ^ t24;
    xi_st32(XI_PTR(unsigned char *, esi + 0x124u), (uint32_t)(t26));
    t27 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 0x1au << 0x1cu ^ t26) & 0x10000000u) ^ t26;
    xi_st32(XI_PTR(unsigned char *, esi + 0x124u), (uint32_t)(t27));
    t28 = xi_ld32(XI_PTR(unsigned char *, esi + 0x128u));
    t29 = t25 ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 0x38u)) << 3u ^ t25) & 8u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x140u), (uint32_t)(t29));
    t30 = t28 ^ ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 0x1bu << 4u ^ t28) & 0x10u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x128u), (uint32_t)(t30));
    t31 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 0x1cu << 5u ^ t30) & 0x20u) ^ t30;
    xi_st32(XI_PTR(unsigned char *, esi + 0x128u), (uint32_t)(t31));
    t32 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 0x1du << 0xbu ^ t31) & 0x3800u) ^ t31;
    xi_st32(XI_PTR(unsigned char *, esi + 0x128u), (uint32_t)(t32));
    t33 = xi_ld16(XI_PTR(unsigned char *, edi + 0x2cu)) & 0xfffu;
    arg_0xc = t33;
    d34 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a378u)));
    xi_stf32(XI_PTR(unsigned char *, esi + 0x15cu), (float)((float)d34));
    t35 = (uint8_t)(xi_ld32(XI_PTR(unsigned char *, edi + 0x2cu)) >> 0x11u);
    arg_0xc = t35;
    d36 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a378u)));
    xi_stf32(XI_PTR(unsigned char *, esi + 0x9cu), (float)((float)d36));
    t37 = xi_ld8(XI_PTR(unsigned char *, edi + 0x31u)) + xi_ld8(XI_PTR(unsigned char *, edi + 0x32u)) * 0x100u + xi_ld8(XI_PTR(unsigned char *, edi + 0x33u)) * 0x10000u;
    xi_st32(XI_PTR(unsigned char *, esi + 0x1d4u), (uint32_t)(t37));
    t38 = xi_ld32(XI_PTR(unsigned char *, esi + 0x128u));
    t39 = t38 ^ (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, edi + 0x2cu)) >> 0xcu) << 0xeu ^ xi_ld32(XI_PTR(unsigned char *, esi + 0x128u))) & 0x4000u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x128u), (uint32_t)(t39));
    t40 = (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, edi + 0x2cu)) >> 0xdu) << 0xfu ^ t39) & 0x8000u) ^ t39;
    t41 = xi_ld32(XI_PTR(unsigned char *, esi + 0x120u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x128u), (uint32_t)(t40));
    if (!(t41 >> 1u & 1u))
    {
    E_1009d489: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi + 0x16cu)) == 0x32u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x16cu));
            goto L_1009d4b9;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x16cu));
    E_1009d494: ;
        if (xi_ld8(XI_PTR(unsigned char *, edi + 0x30u)) != 0x32u) goto L_1009d4b9;
    E_1009d49a: ;
        if (xi_ld16(XI_PTR(unsigned char *, edi + 0x4au)) != 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 0x4au));
    E_1009d4a3: ;
            t42 = (uint16_t)eax * 0x3cu;
            xi_st32(XI_PTR(unsigned char *, esi + 0x1dcu), (uint32_t)(t42));
        }
L_1009d4e1: ;
    E_1009d4e1: ;
        t44 = xi_ld8(XI_PTR(unsigned char *, edi + 0x30u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x16cu), (uint32_t)(t44));
    }
    E_1009d4ec: ;
    t45 = xi_ld32(XI_PTR(unsigned char *, esi + 0x130u));
    t46 = t45 ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 0x2eu)) << 8u ^ t45) & 0x100u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x130u), (uint32_t)(t46));
    xi_st8(XI_PTR(unsigned char *, esi + 0x1ffu), (uint8_t)((uint8_t)(xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) >> 0x15u)));
    t47 = xi_ld32(XI_PTR(unsigned char *, esi + 0x130u));
    t48 = t47 ^ ((xi_ld32(XI_PTR(unsigned char *, edi + 0x38u)) >> 5u << 0xbu ^ t47) & 0x800u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x130u), (uint32_t)(t48));
    t49 = xi_ld32(XI_PTR(unsigned char *, esi + 0x128u));
    t50 = t49 ^ ((xi_ld32(XI_PTR(unsigned char *, edi + 0x2cu)) >> 0x1du << 9u ^ xi_ld32(XI_PTR(unsigned char *, esi + 0x128u))) & 0x200u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x128u), (uint32_t)(t50));
    t51 = (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, edi + 0x2cu)) >> 0xeu) << 0x10u ^ t50) & 0x10000u) ^ t50;
    xi_st32(XI_PTR(unsigned char *, esi + 0x128u), (uint32_t)(t51));
    t52 = (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, edi + 0x2cu)) >> 0xfu) << 6u ^ t51) & 0x40u) ^ t51;
    xi_st32(XI_PTR(unsigned char *, esi + 0x128u), (uint32_t)(t52));
    t53 = (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, edi + 0x38u)) >> 2u) << 8u ^ t52) & 0x100u) ^ t52;
    xi_st32(XI_PTR(unsigned char *, esi + 0x128u), (uint32_t)(t53));
    t54 = xi_ld32(XI_PTR(unsigned char *, esi + 0x12cu));
    t55 = t54 ^ ((xi_ld32(XI_PTR(unsigned char *, edi + 0x2cu)) >> 0x1eu << 0xdu ^ xi_ld32(XI_PTR(unsigned char *, esi + 0x12cu))) & 0x2000u);
    t56 = xi_ld32(XI_PTR(unsigned char *, esi + 0x124u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x12cu), (uint32_t)(t55));
    t57 = t56 ^ ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 6u << 0x18u ^ t56) & 0x1000000u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x124u), (uint32_t)(t57));
    t58 = xi_ld32(XI_PTR(unsigned char *, esi + 0x12cu));
    t59 = t58 ^ ((xi_ld32(XI_PTR(unsigned char *, edi + 0x2cu)) >> 0x1fu << 0x12u ^ xi_ld32(XI_PTR(unsigned char *, esi + 0x12cu))) & 0x40000u);
    t60 = xi_ld32(XI_PTR(unsigned char *, edi + 0x2cu));
    t61 = xi_ld32(XI_PTR(unsigned char *, esi + 0x12cu));
    xi_st32(XI_PTR(unsigned char *, esi + 0x12cu), (uint32_t)(t59));
    t62 = xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) & 1u;
    t63 = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    ZoneSetUp_shared_step_b(t63, t62);
    t64 = (*out_edx);
    t65 = xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) >> 1u & 1u;
    t66 = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    ZoneSetUp_shared_step_a(t66, t65);
    t67 = xi_ld32(XI_PTR(unsigned char *, edi + 0x34u));
    t68 = xi_ld32(XI_PTR(unsigned char *, esi + 0x12cu));
    xi_st16(XI_PTR(unsigned char *, esi + 0x1fau), (uint16_t)((uint16_t)(t67 >> 3u)));
    t69 = t68 ^ ((xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) >> 0x13u << 0x19u ^ t68) & 0x2000000u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x12cu), (uint32_t)(t69));
    t70 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) >> 0x14u << 0x1bu ^ t69) & 0x8000000u) ^ t69;
    xi_st32(XI_PTR(unsigned char *, esi + 0x12cu), (uint32_t)(t70));
    if (xi_ld16(XI_PTR(unsigned char *, edi + 0x44u)) == xi_ld16(XI_PTR(unsigned char *, esi + 0x166u)))
    {
        edx = t67 >> 3u;
    }
    else
    {
        eax = (t69 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 0x44u));
        edx = t67 >> 3u;
    E_1009d6a1: ;
        *out_edx = edx;
        XiActor_set_model_id_mark_dirty(XI_CAST(unsigned char *, esi), eax);
        t71 = (*out_edx);
        edx = t71;
    }
    E_1009d6a9: ;
    xi_st8(XI_PTR(unsigned char *, esi + 0x294u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi + 0x39u))));
    if ((xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) >> 8u & 2u) == 0u)
    {
    E_1009d6c7: ;
        eax = 0u;
    }
    else
    {
    E_1009d6ba: ;
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c350u));
    }
    E_1009d6c9: ;
    t72 = xi_ld32(XI_PTR(unsigned char *, esi + 0x130u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x18cu), (uint32_t)(eax));
    t73 = t72 ^ ((xi_ld32(XI_PTR(unsigned char *, edi + 0x38u)) >> 4u << 0xcu ^ t72) & 0x1000u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x130u), (uint32_t)(t73));
    t74 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x38u)) >> 3u << 0xdu ^ t73) & 0x2000u) ^ t73;
    xi_st32(XI_PTR(unsigned char *, esi + 0x130u), (uint32_t)(t74));
    t75 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x38u)) >> 1u << 0xeu ^ t74) & 0x4000u) ^ t74;
    xi_st32(XI_PTR(unsigned char *, esi + 0x130u), (uint32_t)(t75));
    t76 = xi_ld32(XI_PTR(unsigned char *, esi + 0x13cu));
    t77 = t76 ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 0x5cu)) << 0x1du ^ xi_ld32(XI_PTR(unsigned char *, esi + 0x13cu))) & 0x20000000u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x13cu), (uint32_t)(t77));
    t78 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x5cu)) >> 1u << 0x1eu ^ t77) & 0x40000000u) ^ t77;
    xi_st32(XI_PTR(unsigned char *, esi + 0x13cu), (uint32_t)(t78));
    t79 = xi_ld32(XI_PTR(unsigned char *, edi + 0x5cu));
    arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(t79 >> 3u & 1u) << 0);
    t80 = (t79 >> 3u & 1u) << 0x1fu;
    t81 = ((t80 ^ t78) & 0x7fffffffu) ^ t80;
    t82 = xi_ld32(XI_PTR(unsigned char *, esi + 0x140u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x13cu), (uint32_t)(t81));
    t83 = (xi_ld32(XI_PTR(unsigned char *, edi + 0x5cu)) >> 4u & 1u) ^ ((t82 & 0xffffff00u) | (t82 & 0xfeu));
    xi_st32(XI_PTR(unsigned char *, esi + 0x140u), (uint32_t)(t83));
    t84 = (((uint8_t)(xi_ld32(XI_PTR(unsigned char *, edi + 0x5cu)) >> 5u) * 2u ^ t83) & 2u) ^ t83;
    xi_st32(XI_PTR(unsigned char *, esi + 0x140u), (uint32_t)(t84));
    t85 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x5cu)) >> 6u << 2u ^ t84) & 4u) ^ t84;
    xi_st32(XI_PTR(unsigned char *, esi + 0x140u), (uint32_t)(t85));
    t86 = xi_ld32(XI_PTR(unsigned char *, esi + 0x13cu));
    t87 = xi_ld32(XI_PTR(unsigned char *, esi + 0x130u));
    t88 = t86 ^ ((xi_ld32(XI_PTR(unsigned char *, edi + 0x5cu)) >> 2u << 0x1cu ^ t86) & 0x10000000u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x13cu), (uint32_t)(t88));
    t89 = t87 ^ ((xi_ld32(XI_PTR(unsigned char *, edi + 0x38u)) >> 6u << 0x10u ^ t87) & 0x10000u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x130u), (uint32_t)(t89));
    t90 = xi_ld32(XI_PTR(unsigned char *, esi + 0x130u));
    xi_st16(XI_PTR(unsigned char *, esi + 0x2a0u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi + 0x48u))));
    t91 = xi_ld16(XI_PTR(unsigned char *, edi + 0x46u));
    xi_st16(XI_PTR(unsigned char *, esi + 0x2a2u), (uint16_t)((uint16_t)t91));
    xi_st32(XI_PTR(unsigned char *, esi + 0x130u), (uint32_t)(t90 & 0xfffbffffu));
    t92 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x38u)) >> 7u << 0x13u ^ t90) & 0x80000u) ^ (t90 & 0xfffbffffu);
    xi_st32(XI_PTR(unsigned char *, esi + 0x130u), (uint32_t)(t92));
    t93 = ((t89 | t91) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 0x54u));
    *out_edx = t93;
    t94 = XiActor_set_name_prefix_id(XI_CAST(unsigned char *, esi), t93, t90 & 0xfffbffffu);
    t95 = (*out_ecx);
    t96 = (*out_edx);
    t97 = (t94 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 0x56u));
    *out_ebx = t88;
    *out_eax = t97;
    recv_0x00D_char_pc_update_shared_step(XI_CAST(unsigned char *, t95), 0u, t97); t98 = 0u;
    t99 = (*out_ecx);
    t100 = (*out_edx);
    t101 = (t99 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 0x57u));
    *out_ebx = t88;
    recv_0x00D_char_pc_update_shared_step(XI_CAST(unsigned char *, esi), 1u, t101); t102 = 0u;
    t103 = xi_ld32(XI_PTR(unsigned char *, esi + 0x13cu));
    t104 = t103 ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 0x5au)) << 4u ^ t103) & 0x30u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x13cu), (uint32_t)(t104));
    t105 = (xi_ld8(XI_PTR(unsigned char *, edi + 0x5au)) & 0xcu) ^ (t104 & 0xfffffff3u);
    xi_st32(XI_PTR(unsigned char *, esi + 0x13cu), (uint32_t)(t105));
    t106 = (xi_ld8(XI_PTR(unsigned char *, edi + 0x5au)) & 0xfffffff0u) << 0x14u ^ (t105 & 0xf0ffffffu);
    xi_st32(XI_PTR(unsigned char *, esi + 0x13cu), (uint32_t)(t106));
    t107 = xi_ld8(XI_PTR(unsigned char *, edi + 0x58u));
    t108 = t107 >> 6u & 1u;
    t109 = t107 >> 4u & 3u;
    *out_eax = t107 & 0xfu;
    { *out_edx = t108; pnx_callee_esi = (*out_esi); recv_do_ReleaseSlotA8(XI_CAST(uint32_t *, esi), t107 & 0xfu, t109, t108, (*out_eax), (pnx_sp0_src - 0x24u), out_ecx, out_edx, &pnx_callee_esi); t110 = 0u; }
    t111 = (*out_ecx);
    t112 = xi_ld8(XI_PTR(unsigned char *, edi + 0x59u));
    arg_0xc = t112;
    t113 = xi_ld32(XI_PTR(unsigned char *, esi + 0x13cu));
    d114 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a378u)));
    xi_stf32(XI_PTR(unsigned char *, esi + 0x208u), (float)((float)d114));
    xi_st8(XI_PTR(unsigned char *, esi + 0x1dbu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi + 0x5bu))));
    t115 = (xi_ld8(XI_PTR(unsigned char *, edi + 0x58u)) & 0x80u) ^ ((t113 & 0xffffff00u) | (t113 & 0x7fu));
    xi_st32(XI_PTR(unsigned char *, esi + 0x13cu), (uint32_t)(t115));
    t116 = xi_ld32(XI_PTR(unsigned char *, edi + 0x28u));
    t117 = xi_ld16(XI_PTR(unsigned char *, arg1 + 0x40dacu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x40ddcu), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1 + 0x40dacu), (uint16_t)((uint16_t)((t117 & 0x7fffu) ^ t116 >> 0xau << 0xfu)));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi + 0x3cu)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x3cu));
        edx = (t113 & 0xffffff00u) | (t113 & 0x7fu);
        goto L_1009d9b7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x3cu));
    ecx = (t117 & 0x7fffu) ^ t116 >> 0xau << 0xfu;
    edx = (t113 & 0xffffff00u) | (t113 & 0x7fu);
    E_1009d97d: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t118 = (ntGameTimeGet((pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t119 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x40u)) <= t118)
    {
        ecx = t118;
        edx = t119;
        goto L_1009d999;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x40u));
    edx = t119;
    E_1009d98b: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x40ddcu), (uint32_t)(eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1009d160: ;
    E_1009d160: ;
    xi_st16(XI_PTR(unsigned char *, 0x10485a30u + edx * 2u), (uint16_t)((uint16_t)(eax << 8u | (uint8_t)ecx)));
    goto L_1009d16e;
L_1009d4b9: ;
    E_1009d4b9: ;
    if (eax != 0x38u)
    {
    E_1009d4be: ;
        if (xi_ld8(XI_PTR(unsigned char *, edi + 0x30u)) == 0x38u)
        {
    E_1009d4c4: ;
            if (xi_ld16(XI_PTR(unsigned char *, edi + 0x4au)) != 0u)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 0x4au));
    E_1009d4cd: ;
                t43 = (uint16_t)eax * 0x3cu;
                xi_st32(XI_PTR(unsigned char *, esi + 0x1e4u), (uint32_t)(t43));
            }
        }
    }
    goto L_1009d4e1;
L_1009d999: ;
    E_1009d999: ;
    q120 = (int64_t)cow_muls(0x88888889u, xi_ld32(XI_PTR(unsigned char *, edi + 0x3cu)));
    t121 = (uint32_t)((int32_t)(cow_qhi(q120) + xi_ld32(XI_PTR(unsigned char *, edi + 0x3cu))) >> 5u);
    t122 = ecx + t121 + (t121 >> 0x1fu);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x40ddcu), (uint32_t)(t122));
    eax = t121 >> 0x1fu;
    edx = t122;
L_1009d9b7: ;
    E_1009d9b7: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
