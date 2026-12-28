/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003be10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_BuildAttachMatrix_1003be10.h"
#include "Attach_SetTranslation_1006ad30.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "XiActor_GetFaceTarget_100845e0.h"
#include "YmAttachments_MakeEIDPoint_1003ba20.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmAttachments_fn_1003b980_1003b980.h"
#include "YmAttachments_fn_1003bd90_1003bd90.h"
#include "ZoneMap_GetAddr0B4_10186e90.h"
#include "ZoneMap_GetAddr0D4_10186eb0.h"
#include "ZoneMap_GetMatrixGlobal_101773f0.h"

uint32_t YmGenerater_BuildAttachMatrix(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x7cu;
double d101;
    double d102;
    double d103;
    double d106;
    double d109;
    double d112;
    double d115;
    double d41;
    double d56;
    double d98;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t esi = in_esi;
    double loc_34_f;
    uint32_t loc_48;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t104;
    uint32_t t105;
    uint32_t t107;
    uint32_t t108;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t113;
    uint32_t t114;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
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
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x1003be75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003be75;
    case 0x1003be82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003be82;
    case 0x1003be84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003be84;
    case 0x1003bea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bea0;
    case 0x1003bea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bea7;
    case 0x1003bea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bea9;
    case 0x1003beadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bead;
    case 0x1003beb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003beb5;
    case 0x1003bf15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bf15;
    case 0x1003bf17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bf17;
    case 0x1003bf1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bf1b;
    case 0x1003bf23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bf23;
    case 0x1003bf83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bf83;
    case 0x1003bf87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bf87;
    case 0x1003bf95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bf95;
    case 0x1003bff7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bff7;
    case 0x1003bffbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003bffb;
    case 0x1003c009u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c009;
    case 0x1003c06bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c06b;
    case 0x1003c07eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003c07e;
    case 0x1003c0bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c0ba;
    case 0x1003c0bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c0bc;
    case 0x1003c0c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c0c4;
    case 0x1003c0ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c0cc;
    case 0x1003c101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1003c101;
    case 0x1003c12eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c12e;
    case 0x1003c130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c130;
    case 0x1003c138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c138;
    case 0x1003c140u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c140;
    case 0x1003c177u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c177;
    case 0x1003c17fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c17f;
    case 0x1003c1b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c1b0;
    case 0x1003c1b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c1b8;
    case 0x1003c1d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c1d6;
    case 0x1003c1d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c1d8;
    case 0x1003c1e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c1e0;
    case 0x1003c1e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c1e8;
    case 0x1003c216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1003c216;
    case 0x1003c231u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003c231;
    case 0x1003c24bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c24b;
    case 0x1003c24du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c24d;
    case 0x1003c255u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c255;
    case 0x1003c25du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c25d;
    case 0x1003c277u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1003c277;
    case 0x1003c2b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-44))); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c2b4;
    case 0x1003c2bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-44))); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c2bc;
    case 0x1003c31du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-44))); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c31d;
    case 0x1003c325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-44))); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c325;
    case 0x1003c379u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c379;
    case 0x1003c37du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c37d;
    case 0x1003c395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c395;
    case 0x1003c3c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c3c3;
    case 0x1003c3cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c3cb;
    case 0x1003c3efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c3ef;
    case 0x1003c3f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c3f3;
    case 0x1003c401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c401;
    case 0x1003c497u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c497;
    case 0x1003c49bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c49b;
    case 0x1003c4a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c4a9;
    case 0x1003c513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c513;
    case 0x1003c52au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c52a;
    case 0x1003c555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c555;
    case 0x1003c590u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c590;
    case 0x1003c5c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003c5c9;
    case 0x1003c5f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1003c5f0;
    case 0x1003c603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1003c603;
    default: break;
    }
E_1003be10:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)(self));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t4 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, t4) + (2704), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    *out_eax = t4;
    *out_edx = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t6 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t9 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t8;
        ebx = t8;
        ebp = t6;
        goto L_1003be82;
    }
    eax = t8;
    edx = t9;
    ebx = t8;
    ebp = t6;
E_1003be75:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t10 = XiActor_GetFaceTarget(XI_CAST(unsigned char *, ebp), eax, ebp, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    if (t10 != 0u)
    {
        eax = t10;
        edi = t10;
        goto L_1003be84;
    }
    eax = t10;
L_1003be82: ;
E_1003be82:
    edi = ebx;
L_1003be84: ;
E_1003be84:
    t11 = xi_ld32(self + (4));
    if ((t11 & 0xfu) + (xi_ld8(self + (6)) & 1u) * 0x10u > 0x1bu) goto L_1003c5f0;
    eax = (t11 & 0xfu) + (xi_ld8(self + (6)) & 1u) * 0x10u;
    ecx = t11;
    edx = t11 & 0xfu;
E_1003bea0:
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x1003c650u + eax * 4u));
    switch (t12 - XI_RD)
    {
    case 0x1003bea7u: goto L_1003bea7;
    case 0x1003bea9u: goto L_1003bea9;
    case 0x1003bf15u: goto L_1003bf15;
    case 0x1003bf17u: goto L_1003bf17;
    case 0x1003bf83u: goto L_1003bf83;
    case 0x1003bff7u: goto L_1003bff7;
    case 0x1003c06bu: goto L_1003c06b;
    case 0x1003c0bau: goto L_1003c0ba;
    case 0x1003c0bcu: goto L_1003c0bc;
    case 0x1003c12eu: goto L_1003c12e;
    case 0x1003c130u: goto L_1003c130;
    case 0x1003c177u: goto L_1003c177;
    case 0x1003c1b0u: goto L_1003c1b0;
    case 0x1003c1d6u: goto L_1003c1d6;
    case 0x1003c1d8u: goto L_1003c1d8;
    case 0x1003c24bu: goto L_1003c24b;
    case 0x1003c24du: goto L_1003c24d;
    case 0x1003c2b4u: goto L_1003c2b4;
    case 0x1003c31du: goto L_1003c31d;
    case 0x1003c379u: goto L_1003c379;
    case 0x1003c3c3u: goto L_1003c3c3;
    case 0x1003c3efu: goto L_1003c3ef;
    case 0x1003c497u: goto L_1003c497;
    case 0x1003c513u: goto L_1003c513;
    case 0x1003c52au: goto L_1003c52a;
    case 0x1003c555u: goto L_1003c555;
    case 0x1003c590u: goto L_1003c590;
    case 0x1003c5f0u: goto L_1003c5f0;
    default: XI_TRAP(0x1003bea0u, "switch");
    }
    return 0;
L_1003bea7: ;
E_1003bea7:
    ebx = edi;
L_1003bea9: ;
E_1003bea9:
    if (ebp != 0u) goto L_1003beb5;
E_1003bead:
    if (ebx == 0u) goto L_1003c37d;
L_1003beb5: ;
E_1003beb5:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
    t113 = (ecx >> 0x12u & 1u) * 0x40u + (ecx >> 4u & 0x3fu);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t113));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t113, ebp, ebx, arg2, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), arg2, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    t114 = xi_ld32(self + (4)) >> 0xau & 0x3fu;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t114));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    pnx_esp = pnx_sp0_src - 0x58u;
    *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t114, ebx, ebp, arg3, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), arg3, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x24u;
    YmAttachments_fn_1003b980(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 1u, XI_CAST(double *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), XI_CAST(unsigned *, xi_ld32(pnx_sp0 + (-104))), 0u, out_eax, out_edx);
    d115 = xi_fpop(pnx_st, pnx_top);
    loc_34_f = cow_bits2f(0u);
L_1003c603: ;
E_1003c603:
    t116 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t117 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t118 = xi_ld32(pnx_sp0 + (-60));
    t119 = xi_ld32(pnx_sp0 + (-64));
    t120 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(XI_PTR(unsigned char *, t117) + (2704), (uint32_t)(t116));
    t121 = xi_ld32(pnx_sp0 + (-40));
    t122 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(XI_PTR(unsigned char *, t116 * 4u + t117 + 0xa10u), (uint32_t)(t121));
    t123 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t124 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t125 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(XI_PTR(unsigned char *, t124) + (2704), (uint32_t)(t123));
    xi_st32(XI_PTR(unsigned char *, t123 * 4u + t124 + 0xa10u), (uint32_t)(t125));
    *out_ebx = t122;
    *out_esi = t119;
    *out_edi = t120;
    *out_ebp = t118;
    *out_edx = t125;
    xi_fpush(pnx_st, pnx_top, loc_34_f);
    return t124;
L_1003bf15: ;
E_1003bf15:
    ebx = edi;
L_1003bf17: ;
E_1003bf17:
    if (ebp != 0u) goto L_1003bf23;
E_1003bf1b:
    if (ebx == 0u) goto L_1003c5f0;
L_1003bf23: ;
E_1003bf23:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
    t110 = (ecx >> 0x12u & 1u) * 0x40u + (ecx >> 4u & 0x3fu);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t110));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t110, ebp, ebx, arg2, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), arg2, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    t111 = xi_ld32(self + (4)) >> 0xau & 0x3fu;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t111));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    pnx_esp = pnx_sp0_src - 0x58u;
    *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t111, ebx, ebp, arg3, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), arg3, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x24u;
    YmAttachments_fn_1003b980(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, XI_CAST(double *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), XI_CAST(unsigned *, xi_ld32(pnx_sp0 + (-104))), 0u, out_eax, out_edx);
    d112 = xi_fpop(pnx_st, pnx_top);
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003bf83: ;
E_1003bf83:
    if (ebp != 0u)
    {
E_1003bf95:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
        t107 = (ecx >> 0x12u & 1u) * 0x40u + (ecx >> 4u & 0x3fu);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t107));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t107, ebp, ebp, arg2, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), arg2, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
        t108 = xi_ld32(self + (4)) >> 0xau & 0x3fu;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t108));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        pnx_esp = pnx_sp0_src - 0x58u;
        *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t108, ebp, ebp, arg3, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), arg3, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x24u;
        YmAttachments_fn_1003b980(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, XI_CAST(double *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), XI_CAST(unsigned *, xi_ld32(pnx_sp0 + (-104))), 0u, out_eax, out_edx);
        d109 = xi_fpop(pnx_st, pnx_top);
        xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d109));
        loc_34_f = (double)(float)d109;
    }
    else
    {
E_1003bf87:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        *out_eax = (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        loc_34_f = cow_bits2f(0u);
    }
    goto L_1003c603;
L_1003bff7: ;
E_1003bff7:
    if (ebx != 0u)
    {
E_1003c009:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
        t104 = (ecx >> 0x12u & 1u) * 0x40u + (ecx >> 4u & 0x3fu);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t104));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t104, ebx, ebx, arg2, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), arg2, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
        t105 = xi_ld32(self + (4)) >> 0xau & 0x3fu;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t105));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        pnx_esp = pnx_sp0_src - 0x58u;
        *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t105, ebx, ebx, arg3, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), arg3, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x24u;
        YmAttachments_fn_1003b980(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, XI_CAST(double *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), XI_CAST(unsigned *, xi_ld32(pnx_sp0 + (-104))), 0u, out_eax, out_edx);
        d106 = xi_fpop(pnx_st, pnx_top);
        xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d106));
        loc_34_f = (double)(float)d106;
    }
    else
    {
E_1003bffb:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        *out_eax = (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        loc_34_f = cow_bits2f(0u);
    }
    goto L_1003c603;
L_1003c06b: ;
E_1003c06b:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t99 = (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t100 = (*out_ecx);
    if (ebx == 0u)
    {
        loc_34_f = cow_bits2f(0u);
    }
    else
    {
        eax = t99;
        ecx = t100;
E_1003c07e:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 2u, ebx, ebp, 0u, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        d101 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)d101));
        d102 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52))) + (double)(XI_GLOBAL(float, 0x1032ab24u)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)d102));
        d103 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)d103));
        loc_34_f = (double)xi_ldf32(pnx_sp0 + (-52));
    }
    goto L_1003c603;
L_1003c0ba: ;
E_1003c0ba:
    ebx = edi;
L_1003c0bc: ;
E_1003c0bc:
    if (ebp == 0u) goto L_1003c5f0;
E_1003c0c4:
    if (ebx == 0u) goto L_1003c5f0;
E_1003c0cc:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
    t97 = (ecx >> 0x12u & 1u) * 0x40u + (ecx >> 4u & 0x3fu);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t97));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t97, ebp, ebx, arg2, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), arg2, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    ecx = arg3;
    edx = xi_ld32(self + (4)) >> 0xau & 0x3fu;
    loc_48 = arg2;
    loc_5c = arg3;
    loc_60 = ebp;
    loc_64 = ebx;
L_1003c101: ;
E_1003c101:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    pnx_esp = pnx_sp0_src - 0x64u;
    *out_eax = pnx_gcall_at(pnx_esp, 0x1003ba20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t)(uintptr_t)(edx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x24u;
    YmAttachments_fn_1003b980(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, XI_CAST(double *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), XI_CAST(unsigned *, xi_ld32(pnx_sp0 + (-104))), 0u, out_eax, out_edx);
    d98 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d98));
    loc_34_f = (double)(float)d98;
    goto L_1003c603;
L_1003c12e: ;
E_1003c12e:
    ebx = edi;
L_1003c130: ;
E_1003c130:
    if (ebp == 0u) goto L_1003c5f0;
E_1003c138:
    if (ebx == 0u) goto L_1003c5f0;
E_1003c140:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
    t95 = ecx >> 0xau & 0x3fu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t95));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t95, ebx, ebp, arg3, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), arg3, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t96 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
    ecx = arg2;
    edx = (t96 >> 0x12u & 1u) * 0x40u + (t96 >> 4u & 0x3fu);
    loc_48 = arg3;
    loc_5c = arg2;
    loc_60 = ebx;
    loc_64 = ebp;
    goto L_1003c101;
L_1003c177: ;
E_1003c177:
    if (ebp == 0u) goto L_1003c5f0;
E_1003c17f:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
    t87 = (ecx >> 0x12u & 1u) * 0x40u + (ecx >> 4u & 0x3fu);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t87));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t88 = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t87, ebp, ebx, 0u, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = t88;
    ecx = ebp;
    edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    edi = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
L_1003c216: ;
E_1003c216:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t89 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t90 = (*out_edx);
    t91 = xi_ld32(XI_PTR(unsigned char *, t89) + (4));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t91));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (100))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t91));
L_1003c231: ;
E_1003c231:
    t92 = xi_ld32(pnx_sp0 + (-36));
    t93 = xi_ld32(pnx_sp0 + (-28));
    t94 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t92));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t94));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t93));
    loc_34_f = (double)xi_ldf32(pnx_sp0 + (-52));
    goto L_1003c603;
L_1003c1b0: ;
E_1003c1b0:
    if (ebx == 0u) goto L_1003c5f0;
E_1003c1b8:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
    t78 = ecx >> 0xau & 0x3fu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t78));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t78, ebx, ebp, 0u, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    ecx = ebx;
L_1003c277: ;
E_1003c277:
    *out_eax = eax;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t79 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t80 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t81 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t82 = (*out_edx);
    t83 = xi_ld32(XI_PTR(unsigned char *, t81) + (4));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t80) + (100))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t83));
    t84 = xi_ld32(pnx_sp0 + (-36));
    t85 = xi_ld32(pnx_sp0 + (-32));
    t86 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t84));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t85));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t86));
    loc_34_f = (double)xi_ldf32(pnx_sp0 + (-52));
    goto L_1003c603;
L_1003c1d6: ;
E_1003c1d6:
    ebx = edi;
L_1003c1d8: ;
E_1003c1d8:
    if (ebp == 0u) goto L_1003c5f0;
E_1003c1e0:
    if (ebx == 0u) goto L_1003c5f0;
E_1003c1e8:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
    t76 = (ecx >> 0x12u & 1u) * 0x40u + (ecx >> 4u & 0x3fu);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t76));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t77 = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t76, ebp, ebx, 0u, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = t77;
    ecx = ebx;
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    edi = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    goto L_1003c216;
L_1003c24b: ;
E_1003c24b:
    ebx = edi;
L_1003c24d: ;
E_1003c24d:
    if (ebp == 0u) goto L_1003c5f0;
E_1003c255:
    if (ebx == 0u) goto L_1003c5f0;
E_1003c25d:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
    t75 = ecx >> 0xau & 0x3fu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t75));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t75, ebx, ebp, 0u, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    ecx = ebp;
    goto L_1003c277;
L_1003c2b4: ;
E_1003c2b4:
    if (ebp == 0u) goto L_1003c5f0;
E_1003c2bc:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    esi = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xc10u;
    edi = arg1;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
    t70 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
    t71 = (t70 >> 0x12u & 1u) * 0x40u + (t70 >> 4u & 0x3fu);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t71, ebp, ebx, 0u, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t72 = xi_ld32(pnx_sp0 + (-36));
    t73 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t72));
    t74 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t73));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t74));
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c31d: ;
E_1003c31d:
    if (ebx == 0u) goto L_1003c5f0;
E_1003c325:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    esi = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xc10u;
    edi = arg1;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
    t66 = xi_ld32(self + (4)) >> 0xau & 0x3fu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t66));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = (YmAttachments_MakeEIDPoint(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t66, ebx, ebp, 0u, ebx, edi, edx, esi, ebp, ebx, edi, (pnx_esp - 0x18u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t67 = xi_ld32(pnx_sp0 + (-36));
    t68 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t67));
    t69 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t68));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t69));
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c379: ;
E_1003c379:
    if (ebp != 0u) goto L_1003c395;
L_1003c37d: ;
E_1003c37d:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (196))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(arg1));
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c395: ;
E_1003c395:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t62 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t62));
    t65 = (ecx >> 0x12u & 1u) * 0x40u + (ecx >> 4u & 0x3fu);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t65));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
    *out_eax = (YmAttachments_fn_1003bd90(0u, arg1, t65, t62, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c3c3: ;
E_1003c3c3:
    if (ebx == 0u) goto L_1003c5f0;
E_1003c3cb:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t60 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t60));
    t61 = xi_ld32(self + (4)) >> 0xau & 0x3fu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t61));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
    *out_eax = (YmAttachments_fn_1003bd90(0u, arg1, t61, t60, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c3ef: ;
E_1003c3ef:
    if (ebp != 0u)
    {
E_1003c401:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t42 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t42));
        t45 = (ecx >> 0x12u & 1u) * 0x40u + (ecx >> 4u & 0x3fu);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t45));
        t46 = xi_ld32(pnx_sp0 + (-48));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t46));
        *out_edx = t44;
        *out_eax = (YmAttachments_fn_1003bd90(0u, t46, t45, t42, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t47 = (*out_edx);
        t48 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        *out_eax = t48 >> 4u & 0x3fu;
        *out_edx = t47;
    t49 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
        t50 = (*out_edx);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t49));
        *out_edx = t50;
        pnx_esp = pnx_sp0_src - 0x48u;
    t51 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
        t52 = (*out_ecx);
        t53 = (*out_edx);
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t51));
        t54 = (t48 >> 0x12u & 1u) * 0x40u + (t48 >> 4u & 0x3fu);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t54));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
        pnx_esp = pnx_sp0_src - 0x4cu;
        t55 = pnx_gcall_at(pnx_esp, 0x1003ba20u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))), (uint32_t)(uintptr_t)(t54), (uint32_t)(uintptr_t)(t51));
        d56 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(XI_PTR(unsigned char *, t46) + (40)), (double)xi_ldf32(XI_PTR(unsigned char *, t46) + (32))));
        xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)-d56));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (100))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)-d56)));
        t57 = xi_ld32(pnx_sp0 + (-36));
        t58 = xi_ld32(pnx_sp0 + (-32));
        t59 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t57));
        xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t58));
        xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t59));
        loc_34_f = cow_bits2f(0u);
    }
    else
    {
E_1003c3f3:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        *out_eax = (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        loc_34_f = cow_bits2f(0u);
    }
    goto L_1003c603;
L_1003c497: ;
E_1003c497:
    if (ebx != 0u) goto L_1003c4a9;
E_1003c49b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c4a9: ;
E_1003c4a9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t29 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t29));
    t32 = xi_ld32(self + (4)) >> 0xau & 0x3fu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t32));
    t33 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t33));
    *out_eax = t32;
    *out_edx = t31;
    t34 = (YmAttachments_fn_1003bd90(0u, t33, t32, t29, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    *out_edx = t35;
    t36 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t36));
    pnx_esp = pnx_sp0_src - 0x48u;
    t38 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t38));
    t39 = xi_ld32(self + (4)) >> 0xau & 0x3fu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    pnx_esp = pnx_sp0_src - 0x4cu;
    *out_eax = pnx_gcall_at(pnx_esp, 0x1003ba20u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))), (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)(t38));
    t40 = (*out_edx);
    d41 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(XI_PTR(unsigned char *, t33) + (40)), (double)xi_ldf32(XI_PTR(unsigned char *, t33) + (32))));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)-d41));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (100))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)-d41)));
    goto L_1003c231;
L_1003c513: ;
E_1003c513:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t28 = (ZoneMap_GetMatrixGlobal((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    esi = t28;
    edi = arg1;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c52a: ;
E_1003c52a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t27 = (ZoneMap_GetMatrixGlobal((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    esi = t27;
    edi = arg1;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(0u));
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c555: ;
E_1003c555:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t18 = (ZoneMap_GetMatrixGlobal((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    esi = t18;
    edi = arg1;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0x3f800000u));
    *out_eax = 0u;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t19 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t20 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t21 = (ZoneMap_GetAddr0D4((XI_GLOBAL(uint32_t, 0x1065cb04u)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    esi = t20;
L_1003c5c9: ;
E_1003c5c9:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax));
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    *out_eax = Attach_SetTranslation(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    loc_34_f = (double)xi_ldf32(pnx_sp0 + (-52));
    goto L_1003c603;
L_1003c590: ;
E_1003c590:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t13 = (ZoneMap_GetMatrixGlobal((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    esi = t13;
    edi = arg1;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0x3f800000u));
    *out_eax = 0u;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t14 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t15 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t16 = (ZoneMap_GetAddr0B4((XI_GLOBAL(uint32_t, 0x1065cb04u)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    esi = t15;
    goto L_1003c5c9;
L_1003c5f0: ;
E_1003c5f0:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (196))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(arg1));
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
    return eax;
}
