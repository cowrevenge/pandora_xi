/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10089100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup06_10089100.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMsgWinData_EventMessageRemoveALL_10127ea0.h"
#include "XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_10089850.h"
#include "XiAtelBuff_do_HaveActiveWindow_10088b50.h"
#include "XiAtelBuff_do_HaveActiveWindow_a_10088b20.h"
#include "XiAtelBuff_fn_10089ff0_10089ff0.h"
#include "XiAtelBuff_fn_100956f0_100956f0.h"
#include "fishing_target_water_ahead_10177730.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "input_action_check_wrapper_10088bb0.h"
#include "operator_delete_10311bf0.h"
#include "send_0x110_fishing_2_10088380.h"

void XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup06(uint32_t pnx_entry, struct XiAtelBuff *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double d121;
    double d143;
    double d157;
    double d91;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_4;
    int64_t q125;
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
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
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
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    switch (pnx_entry)
    {
    case 0x10089115u: eax = (*out_eax); self = XI_CAST(struct XiAtelBuff *, (*out_ecx)); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089115;
    case 0x1008911fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008911f;
    case 0x10089127u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089127;
    case 0x1008913bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008913b;
    case 0x1008914au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008914a;
    case 0x1008914cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008914c;
    case 0x1008915cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008915c;
    case 0x10089168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089168;
    case 0x10089172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089172;
    case 0x1008917au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008917a;
    case 0x10089185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089185;
    case 0x10089191u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089191;
    case 0x100891a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100891a2;
    case 0x100891b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100891b9;
    case 0x100891c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100891c0;
    case 0x100891cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100891cb;
    case 0x100891d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100891d0;
    case 0x100891dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100891dc;
    case 0x100891f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100891f7;
    case 0x100891ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100891ff;
    case 0x10089204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089204;
    case 0x10089209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089209;
    case 0x1008920fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008920f;
    case 0x10089214u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089214;
    case 0x10089218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089218;
    case 0x1008921fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008921f;
    case 0x10089228u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089228;
    case 0x1008922du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008922d;
    case 0x10089232u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089232;
    case 0x1008923eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008923e;
    case 0x10089247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089247;
    case 0x1008924eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008924e;
    case 0x10089274u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089274;
    case 0x10089279u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089279;
    case 0x1008927du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008927d;
    case 0x10089289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089289;
    case 0x10089296u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089296;
    case 0x100892a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100892a1;
    case 0x100892b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100892b8;
    case 0x100892c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100892c3;
    case 0x100892c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100892c8;
    case 0x100892d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100892d9;
    case 0x100892deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100892de;
    case 0x100892e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100892e7;
    case 0x100892ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100892ec;
    case 0x100892f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100892f1;
    case 0x10089305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089305;
    case 0x10089312u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089312;
    case 0x10089319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089319;
    case 0x1008932bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008932b;
    case 0x10089337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089337;
    case 0x1008934bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008934b;
    case 0x10089350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089350;
    case 0x10089354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089354;
    case 0x10089361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089361;
    case 0x10089368u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089368;
    case 0x10089373u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089373;
    case 0x10089378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089378;
    case 0x1008938cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008938c;
    case 0x10089398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089398;
    case 0x100893a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893a1;
    case 0x100893a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893a6;
    case 0x100893aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893aa;
    case 0x100893adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893ad;
    case 0x100893b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893b2;
    case 0x100893bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893ba;
    case 0x100893c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893c2;
    case 0x100893d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893d0;
    case 0x100893d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893d5;
    case 0x100893e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893e7;
    case 0x100893f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893f4;
    case 0x100893fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100893fd;
    case 0x10089409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089409;
    case 0x10089425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089425;
    case 0x10089430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089430;
    case 0x10089442u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089442;
    case 0x10089444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089444;
    case 0x1008944eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008944e;
    case 0x10089456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089456;
    case 0x1008946cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008946c;
    case 0x1008947bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008947b;
    case 0x1008948au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008948a;
    case 0x1008948bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008948b;
    case 0x10089490u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089490;
    case 0x1008949bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008949b;
    case 0x100894a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100894a6;
    case 0x100894bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100894bd;
    case 0x100894c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100894c8;
    case 0x100894cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100894cd;
    case 0x100894deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100894de;
    case 0x100894e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100894e7;
    case 0x100894fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100894fb;
    case 0x1008950fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008950f;
    case 0x10089523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089523;
    case 0x1008953au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008953a;
    case 0x10089543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089543;
    case 0x10089557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089557;
    case 0x1008956bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008956b;
    case 0x1008957fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008957f;
    case 0x10089593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089593;
    case 0x100895a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100895a2;
    case 0x100895abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100895ab;
    case 0x100895bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100895bf;
    case 0x100895c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100895c7;
    case 0x100895dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100895db;
    case 0x100895e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100895e3;
    case 0x100895f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100895f7;
    case 0x100895ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100895ff;
    case 0x10089613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089613;
    case 0x1008961bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008961b;
    case 0x1008962fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008962f;
    case 0x10089637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089637;
    case 0x10089640u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089640;
    case 0x1008964bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008964b;
    case 0x10089671u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089671;
    case 0x10089685u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089685;
    case 0x10089699u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089699;
    case 0x100896adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100896ad;
    case 0x100896c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100896c1;
    case 0x100896d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100896d5;
    case 0x100896e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100896e9;
    case 0x100896fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100896fd;
    case 0x10089711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089711;
    case 0x10089725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089725;
    case 0x1008972eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008972e;
    case 0x10089734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089734;
    case 0x1008973du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008973d;
    case 0x10089746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089746;
    case 0x1008974cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008974c;
    case 0x10089755u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089755;
    case 0x10089764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089764;
    case 0x10089779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089779;
    case 0x1008977eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008977e;
    case 0x10089792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10089792;
    case 0x100897a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100897a6;
    case 0x100897acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100897ac;
    case 0x100897b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100897b5;
    case 0x100897beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100897be;
    case 0x100897c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100897c4;
    case 0x100897cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100897cd;
    case 0x100897e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100897e4;
    default: break;
    }

    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u)) >> 8u & 2u) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
    E_10089115: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t1 = (XiAtelBuff_fn_100956f0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
    E_1008911f: ;
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    E_10089127: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) - 1u > 0x3du)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) - 1u;
        ecx = ecx & 0xffffff00u;
        goto L_1008977e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) - 1u;
    ecx = ecx & 0xffffff00u;
    E_1008913b: ;
    switch (eax)
    {
    case 0: case 1: case 2: case 3: goto L_1008914a;
    case 55: case 56: case 57: case 58: case 59: case 60: case 61: goto L_1008914c;
    case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: goto L_1008977e;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_1008914a: ;
    E_1008914a: ;
    ecx = (ecx & 0xffffff00u) | 1u;
L_1008914c: ;
    E_1008914c: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu));
    if (!(t4 >> 0xbu & 1u))
    {
        eax = t4;
        edx = t4 >> 0xbu;
    }
    else
    {
        eax = t4;
        edx = t4 >> 0xbu;
    E_1008915c: ;
        t5 = (eax & 0xffff00ffu) | ((eax >> 8u & 0xfbu) << 8u >> 8u | 3u) << 8u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t5));
        eax = t5;
    }
    E_10089168: ;
    XI_GLOBAL(uint8_t, 0x10487e49u) = (uint8_t)(0u);
    if ((uint8_t)ecx != 0u)
    {
    E_10089172: ;
        *out_edx = edx;
        XiAtelBuff_fn_10089ff0(0u, XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), 0u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), out_ecx, out_edx, &pnx_callee_esi);
        t6 = (*out_edx);
        edx = t6;
    }
    E_1008917a: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 4u) == 0u) goto L_10089191;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_10089185: ;
    if ((eax & 0x1800u) == 0x800u) goto L_100891a2;
L_10089191: ;
    E_10089191: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) >> 0xbu & 1u))
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
L_100891a2: ;
    E_100891a2: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu));
    if ((t7 >> 8u & 7u) > 3u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    eax = t7;
    ecx = t7 >> 8u & 7u;
    E_100891b9: ;
    switch (ecx)
    {
    case 0: goto L_100891c0;
    case 1: goto L_100892b8;
    case 2: goto L_100894bd;
    case 3: goto L_1008953a;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100891c0: ;
    E_100891c0: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) >= 57)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_100891cb: ;
        if ((int32_t)ecx <= 62)
        {
    E_100891d0: ;
            t138 = (eax & 0xffff00ffu) | ((eax >> 8u & 0xfbu) << 8u >> 8u | 3u) << 8u;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t138));
            eax = t138;
        }
    }
    E_100891dc: ;
    t139 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0xfffc0fffu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t139));
    if ((XI_GLOBAL(uint8_t, 0x1048315cu)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1048315cu));
        ecx = t139;
        goto L_1008920f;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1048315cu));
    ecx = t139;
    E_100891f7: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u)) <= 0) goto L_1008923e;
    E_100891ff: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t140 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t141 = (*out_ecx);
    t142 = (*out_edx);
    d143 = xi_fpop(pnx_st, pnx_top);
    eax = t140;
    ecx = t141;
    edx = t142;
    x0 = d143;
    E_10089204: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t144 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t145 = (*out_ecx);
    t146 = (*out_edx);
    eax = t144;
    ecx = t145;
    edx = t146;
    E_10089209: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u)) - eax));
L_1008920f: ;
    E_1008920f: ;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t151 = (XiAtelBuff_do_HaveActiveWindow((pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t152 = (*out_ecx);
    t153 = (*out_edx);
    eax = t151;
    ecx = t152;
    edx = t153;
    E_10089214: ;
    if ((uint8_t)eax != 0u)
    {
    E_10089218: ;
        XI_GLOBAL(uint8_t, 0x1048315cu) = (uint8_t)(1u);
    }
    E_1008921f: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e8u)) <= 0) goto L_10089274;
    E_10089228: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t154 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t155 = (*out_ecx);
    t156 = (*out_edx);
    d157 = xi_fpop(pnx_st, pnx_top);
    eax = t154;
    ecx = t155;
    edx = t156;
    x0 = d157;
    E_1008922d: ;
    xi_fpush(pnx_st, pnx_top, x0);
    t158 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t158;
    E_10089232: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e8u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e8u)) - (uint16_t)eax)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008923e: ;
    E_1008923e: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t147 = send_0x110_fishing_2(XI_CAST(unsigned char *, (*out_ecx)), 0u, 2u, 0u, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    t148 = (*out_ecx);
    t149 = (*out_edx);
    eax = t147;
    ecx = t148;
    edx = t149;
    E_10089247: ;
    if ((uint8_t)eax == 0u) goto L_1008920f;
    E_1008924e: ;
    t150 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) >> 8u & 0xf9u) << 8u >> 8u | 1u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t150));
    XI_GLOBAL(uint32_t, 0x10487ef8u) = (uint32_t)(0u);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eau), (uint16_t)(0x708u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10089274: ;
    E_10089274: ;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t159 = (XiAtelBuff_do_HaveActiveWindow_a((pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t160 = (*out_ecx);
    t161 = (*out_edx);
    eax = t159;
    ecx = t160;
    edx = t161;
    E_10089279: ;
    if ((uint8_t)eax != 0u) goto L_10089289;
    E_1008927d: ;
    if ((XI_GLOBAL(uint8_t, 0x1048315cu)) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
L_10089289: ;
    E_10089289: ;
    *out_eax = eax;
    t162 = send_0x110_fishing_2(XI_CAST(unsigned char *, (*out_ecx)), 0xc9u, 3u, 0u, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    eax = t162;
    E_10089296: ;
    if ((uint8_t)eax == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
L_100892a1: ;
    E_100892a1: ;
    t163 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) >> 8u & 0xfbu) << 8u >> 8u | 3u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t163));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100892b8: ;
    E_100892b8: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) < 58) goto L_10089337;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_100892c3: ;
    if ((int32_t)ecx > 62) goto L_100892d9;
    E_100892c8: ;
    t87 = (eax & 0xffff00ffu) | ((eax >> 8u & 0xfbu) << 8u >> 8u | 3u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t87));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100892d9: ;
    E_100892d9: ;
    if (ecx != 0x3au) goto L_10089337;
    E_100892de: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eau)) == 0u) goto L_10089337;
    E_100892e7: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t88 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t89 = (*out_ecx);
    t90 = (*out_edx);
    d91 = xi_fpop(pnx_st, pnx_top);
    eax = t88;
    ecx = t89;
    edx = t90;
    x0 = d91;
    E_100892ec: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t92 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t93 = (*out_ecx);
    t94 = (*out_edx);
    eax = t92;
    ecx = t93;
    edx = t94;
    E_100892f1: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eau), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eau)) - (uint16_t)eax)));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eau)) > 0)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    E_10089305: ;
    *out_eax = eax;
    t95 = send_0x110_fishing_2(XI_CAST(unsigned char *, (*out_ecx)), 0xc9u, 3u, 0u, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    eax = t95;
    E_10089312: ;
    if ((uint8_t)eax != 0u)
    {
    E_10089319: ;
        t96 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) >> 8u & 0xfbu) << 8u >> 8u | 3u) << 8u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t96));
    }
    E_1008932b: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eau), (uint16_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10089337: ;
    E_10089337: ;
    t97 = (XI_GLOBAL(uint32_t, 0x10487ef8u)) + 1u;
    t98 = (XI_GLOBAL(uint32_t, 0x10487ef8u));
    XI_GLOBAL(uint32_t, 0x10487ef8u) = (uint32_t)(t97);
    if ((t98 & 0x3fu) != 0u) goto L_10089378;
    eax = t97;
    ecx = (t98 & 0xffffff00u) | (t98 & 0x3fu);
    E_1008934b: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t99 = fishing_target_water_ahead((*out_eax), (*out_ecx), (*out_eax), (pnx_sp0_src - 0x14u));
    t100 = (*out_ecx);
    t101 = (*out_edx);
    eax = t99;
    ecx = t100;
    edx = t101;
    E_10089350: ;
    if ((uint8_t)eax != 0u) goto L_10089378;
    E_10089354: ;
    *out_eax = eax;
    *out_edx = edx;
    t102 = send_0x110_fishing_2(XI_CAST(unsigned char *, (*out_ecx)), 0xc8u, 3u, 0u, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
    E_10089361: ;
    if ((uint8_t)eax == 0u) goto L_10089378;
    E_10089368: ;
    { pnx_callee_eax = (*out_eax); CTkMsgWinData_EventMessageRemoveALL(0u, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx); }
    E_10089373: ;
    goto L_100892a1;
L_10089378: ;
    E_10089378: ;
    t104 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t104));
    *out_edx = edx;
    t105 = xi_ld32(XI_PTR(unsigned char *, t104));
    t106 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t105 + 0x29cu)), 0x12u, 0u, t104, 0u, 2u, 0x30687366u, t104);
    t107 = (*out_edx);
    eax = t106;
    edx = t107;
    E_1008938c: ;
    if ((XI_GLOBAL(uint32_t, 0x10487ee8u)) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    E_10089398: ;
    *out_eax = eax;
    *out_edx = edx;
    t108 = XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_sf, in_zf, reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t109 = (*out_ecx);
    t110 = (*out_edx);
    eax = t108;
    ecx = t109;
    edx = t110;
    E_100893a1: ;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t111 = (XiAtelBuff_do_HaveActiveWindow_a((pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t112 = (*out_ecx);
    t113 = (*out_edx);
    eax = t111;
    ecx = t112;
    edx = t113;
    E_100893a6: ;
    if ((uint8_t)eax == 0u)
    {
        edi = 0u;
    }
    else
    {
    E_100893aa: ;
        edi = 0xffffffffu;
    }
    E_100893ad: ;
    *out_ebx = 0u;
    *out_edx = edx;
    { pnx_callee_eax = eax; *out_ecx = ecx; t114 = (input_action_check_wrapper((pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t115 = (*out_ecx);
    t116 = (*out_edx);
    eax = t114;
    ecx = t115;
    edx = t116;
    E_100893b2: ;
    if ((uint8_t)eax != 0u) goto L_10089456;
    E_100893ba: ;
    if (edi != 0u)
    {
        sf = (int32_t)edi < 0;
        goto L_10089442;
    }
    E_100893c2: ;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    *out_edx = edx;
    t117 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    t118 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t119 = (*out_ecx);
    t120 = (*out_edx);
    d121 = xi_fpop(pnx_st, pnx_top);
    eax = t118;
    ecx = t119;
    edx = t120;
    edi = t117 + 0x20u;
    x0 = d121;
    E_100893d0: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t122 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t123 = (*out_edx);
    eax = t122;
    edx = t123;
    E_100893d5: ;
    t124 = xi_ld32(XI_PTR(unsigned char *, edi)) - eax;
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t124));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u)) + 0x20u)) > 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee8u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u)) + 0x20u));
        goto L_100893f4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u)) + 0x20u));
    E_100893e7: ;
    loc_4 = (uint32_t)(uintptr_t)(self);
    loc_14 = 0u;
    loc_1c = 0x12cu;
L_1008948b: ;
    E_1008948b: ;
    *out_eax = eax;
    *out_edx = edx;
    t135 = send_0x110_fishing_2(XI_CAST(unsigned char *, (*out_ecx)), loc_1c, 3u, loc_14, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    t136 = (*out_edx);
    eax = t135;
    edx = t136;
    E_10089490: ;
    if ((uint8_t)eax == 0u) goto L_100897e4;
    E_1008949b: ;
    { pnx_callee_eax = (*out_eax); CTkMsgWinData_EventMessageRemoveALL(0u, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx); }
    E_100894a6: ;
    t137 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) >> 8u & 0xfau) << 8u >> 8u | 2u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t137));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100893f4: ;
    E_100893f4: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x24u)) != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    E_100893fd: ;
    if ((int32_t)ecx >= 420)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    E_10089409: ;
    q125 = (int64_t)cow_muls(0x88888889u, ecx);
    t126 = (uint32_t)((int32_t)(ecx + cow_qhi(q125)) >> 5u);
    t127 = t126 + (t126 >> 0x1fu);
    *out_eax = t126 >> 0x1fu;
    t128 = send_0x110_fishing_2(XI_CAST(unsigned char *, (*out_ecx)), t127, 5u, 0u, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    eax = t128;
    E_10089425: ;
    if ((uint8_t)eax == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    E_10089430: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u)) + 0x24u), (uint32_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10089442: ;
    E_10089442: ;
    if (!sf) goto L_1008944e;
    E_10089444: ;
    loc_4 = (uint32_t)(uintptr_t)(self);
    loc_14 = 0u;
    loc_1c = 0xc8u;
    goto L_1008948b;
L_1008944e: ;
    E_1008944e: ;
    if ((int32_t)edi <= 0)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
L_10089456: ;
    E_10089456: ;
    t129 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u)))) == 0u)
    {
        loc_4 = t129;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10487ee8u));
        loc_4 = t129;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    E_1008946c: ;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) * (double)(XI_GLOBAL(float, 0x1032a3c8u))) / (double)(int32_t)loc_4);
    }
    E_1008947b: ;
    t130 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee4u))));
    *out_ecx = t130;
    *out_edx = edx;
    t131 = (XI_GLOBAL(uint32_t, 0x10487ee4u));
    xi_fpush(pnx_st, pnx_top, x0);
    t132 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t133 = (*out_ecx);
    t134 = (*out_edx);
    eax = t132;
    ecx = t133;
    edx = t134;
    loc_14 = t130;
    E_1008948a: ;
    loc_1c = eax;
    goto L_1008948b;
L_100894bd: ;
    E_100894bd: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) < 58)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        goto L_100894de;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_100894c8: ;
    if ((int32_t)ecx > 62) goto L_100894de;
    E_100894cd: ;
    t78 = (eax & 0xffff00ffu) | ((eax >> 8u & 0xfbu) << 8u >> 8u | 3u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t78));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100894de: ;
    E_100894de: ;
    if (ecx == 0x39u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    E_100894e7: ;
    t79 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t79));
    t80 = xi_ld32(XI_PTR(unsigned char *, t79));
    t81 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t80 + 0x29cu)), 0x12u, 0u, t79, 0u, 2u, 0x37687366u, t79);
    eax = t81;
    E_100894fb: ;
    t82 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t82));
    t83 = xi_ld32(XI_PTR(unsigned char *, t82));
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t83 + 0x29cu)), 0x12u, 0u, t82, 0u, 2u, 0x38687366u, t82);
    t84 = (*out_edx);
    edx = t84;
    E_1008950f: ;
    t85 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t85)) + 0x29cu)), 0x12u, 0u, t85, 0u, 2u, 0x39687366u, t85);
    E_10089523: ;
    t86 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) >> 8u & 0xfbu) << 8u >> 8u | 3u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t86));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008953a: ;
    E_1008953a: ;
    *out_eax = eax;
    t9 = XiAtelBuff_fn_10089ff0(0u, XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), out_ecx, out_edx, &pnx_callee_esi);
    eax = t9;
    E_10089543: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10));
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t11 + 0x29cu)), 0x12u, 0u, t10, 0u, 2u, 0x30687366u, t10);
    t12 = (*out_edx);
    edx = t12;
    E_10089557: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, t13));
    t15 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t14 + 0x29cu)), 0x12u, 0u, t13, 0u, 2u, 0x37687366u, t13);
    eax = t15;
    E_1008956b: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, t16));
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t17 + 0x29cu)), 0x12u, 0u, t16, 0u, 2u, 0x38687366u, t16);
    t18 = (*out_edx);
    edx = t18;
    E_1008957f: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19)) + 0x29cu)), 0x12u, 0u, t19, 0u, 2u, 0x39687366u, t19);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    ecx = t20;
    edx = t21;
    E_10089593: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) < 56)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        goto L_10089637;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_100895a2: ;
    if ((int32_t)eax > 62) goto L_10089637;
    E_100895ab: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, t22));
    t24 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t23 + 0x2a0u)), 0x12u, 0u, t22, 0u, 2u, 0x32687366u, t22);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    E_100895bf: ;
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    E_100895c7: ;
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t26));
    t27 = xi_ld32(XI_PTR(unsigned char *, t26));
    t28 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t27 + 0x2a0u)), 0x12u, 0u, t26, 0u, 2u, 0x33687366u, t26);
    eax = t28;
    E_100895db: ;
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    E_100895e3: ;
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t29));
    t30 = xi_ld32(XI_PTR(unsigned char *, t29));
    t31 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t30 + 0x2a0u)), 0x12u, 0u, t29, 0u, 2u, 0x34687366u, t29);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
    E_100895f7: ;
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    E_100895ff: ;
    t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t33));
    t34 = xi_ld32(XI_PTR(unsigned char *, t33));
    t35 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t34 + 0x2a0u)), 0x12u, 0u, t33, 0u, 2u, 0x35687366u, t33);
    eax = t35;
    E_10089613: ;
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
    E_1008961b: ;
    t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t36));
    t37 = xi_ld32(XI_PTR(unsigned char *, t36));
    t38 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t37 + 0x2a0u)), 0x12u, 0u, t36, 0u, 2u, 0x36687366u, t36);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
    E_1008962f: ;
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100897e4;
    }
L_10089637: ;
    E_10089637: ;
    *out_eax = eax;
    *out_edx = edx;
    t41 = send_0x110_fishing_2(XI_CAST(unsigned char *, (*out_ecx)), 0u, 4u, 0u, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    E_10089640: ;
    if ((uint8_t)eax != 0u)
    {
    E_1008964b: ;
        t43 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        t44 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) >> 8u & 0xfcu) << 8u >> 8u | 4u) << 8u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t44));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t43));
        t45 = xi_ld32(XI_PTR(unsigned char *, t43));
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t45 + 0x29cu)), 0x12u, 0u, t43, 0u, 2u, 0x30687366u, t43);
        t46 = (*out_edx);
        edx = t46;
    E_10089671: ;
        t47 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t47));
        t48 = xi_ld32(XI_PTR(unsigned char *, t47));
        t49 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t48 + 0x29cu)), 0x12u, 0u, t47, 0u, 2u, 0x31687366u, t47);
        eax = t49;
    E_10089685: ;
        t50 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t50));
        t51 = xi_ld32(XI_PTR(unsigned char *, t50));
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t51 + 0x29cu)), 0x12u, 0u, t50, 0u, 2u, 0x32687366u, t50);
        t52 = (*out_edx);
        edx = t52;
    E_10089699: ;
        t53 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t53));
        t54 = xi_ld32(XI_PTR(unsigned char *, t53));
        t55 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t54 + 0x29cu)), 0x12u, 0u, t53, 0u, 2u, 0x33687366u, t53);
        eax = t55;
    E_100896ad: ;
        t56 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t56));
        t57 = xi_ld32(XI_PTR(unsigned char *, t56));
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t57 + 0x29cu)), 0x12u, 0u, t56, 0u, 2u, 0x34687366u, t56);
        t58 = (*out_edx);
        edx = t58;
    E_100896c1: ;
        t59 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t59));
        t60 = xi_ld32(XI_PTR(unsigned char *, t59));
        t61 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t60 + 0x29cu)), 0x12u, 0u, t59, 0u, 2u, 0x35687366u, t59);
        eax = t61;
    E_100896d5: ;
        t62 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t62));
        t63 = xi_ld32(XI_PTR(unsigned char *, t62));
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t63 + 0x29cu)), 0x12u, 0u, t62, 0u, 2u, 0x36687366u, t62);
        t64 = (*out_edx);
        edx = t64;
    E_100896e9: ;
        t65 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t65));
        t66 = xi_ld32(XI_PTR(unsigned char *, t65));
        t67 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t66 + 0x29cu)), 0x12u, 0u, t65, 0u, 2u, 0x37687366u, t65);
        eax = t67;
    E_100896fd: ;
        t68 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t68));
        t69 = xi_ld32(XI_PTR(unsigned char *, t68));
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t69 + 0x29cu)), 0x12u, 0u, t68, 0u, 2u, 0x38687366u, t68);
        t70 = (*out_edx);
        edx = t70;
    E_10089711: ;
        t71 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t71)) + 0x29cu)), 0x12u, 0u, t71, 0u, 2u, 0x39687366u, t71);
        t72 = (*out_ecx);
        t73 = (*out_edx);
        ecx = t72;
        edx = t73;
    E_10089725: ;
        if ((XI_GLOBAL(uint32_t, 0x10487ee4u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487ee4u));
    E_1008972e: ;
            operator_delete(eax, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
            t74 = (*out_ecx);
            t75 = (*out_edx);
            ecx = t74;
            edx = t75;
    E_10089734: ;
            XI_GLOBAL(uint32_t, 0x10487ee4u) = (uint32_t)(0u);
        }
    E_1008973d: ;
        if ((XI_GLOBAL(uint32_t, 0x10487ee8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    E_10089746: ;
            operator_delete(eax, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
            t76 = (*out_edx);
            edx = t76;
    E_1008974c: ;
            XI_GLOBAL(uint32_t, 0x10487ee8u) = (uint32_t)(0u);
        }
    E_10089755: ;
        t77 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) >> 8u & 0xf7u) << 8u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t77));
        eax = t77;
    }
    E_10089764: ;
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u)) + 0x3au), (uint16_t)(0xffffu));
    XiAtelBuff_fn_10089ff0(0u, XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), out_ecx, out_edx, &pnx_callee_esi);
    E_10089779: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008977e: ;
    E_1008977e: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0x700u) < 0x100u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0x700u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0x700u;
    E_10089792: ;
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u)) + 0x3au), (uint16_t)(0xffffu));
        if ((XI_GLOBAL(uint32_t, 0x10487ee4u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487ee4u));
    E_100897a6: ;
            operator_delete(eax, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
            t164 = (*out_ecx);
            t165 = (*out_edx);
            ecx = t164;
            edx = t165;
    E_100897ac: ;
            XI_GLOBAL(uint32_t, 0x10487ee4u) = (uint32_t)(0u);
        }
    E_100897b5: ;
        if ((XI_GLOBAL(uint32_t, 0x10487ee8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487ee8u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    E_100897be: ;
            *out_eax = eax;
            t166 = operator_delete(eax, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
            t167 = (*out_edx);
            eax = t166;
            edx = t167;
    E_100897c4: ;
            XI_GLOBAL(uint32_t, 0x10487ee8u) = (uint32_t)(0u);
        }
    }
    E_100897cd: ;
    t168 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) >> 8u & 0xf8u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t168));
    XiAtelBuff_fn_10089ff0(0u, XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), 0u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), out_ecx, out_edx, &pnx_callee_esi);
    loc_4 = (uint32_t)(uintptr_t)(self);
L_100897e4: ;
    E_100897e4: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
