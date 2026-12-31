/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100883e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup38_100883e0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMsgWinData_EventMessageRemoveALL_10127ea0.h"
#include "XiAtelBuff_do_HaveActiveWindow_10088b50.h"
#include "XiAtelBuff_do_HaveActiveWindow_a_10088b20.h"
#include "XiAtelBuff_fn_10095750_10095750.h"
#include "fishing_target_water_ahead_10177730.h"
#include "fishing_update_target_window_10088bd0.h"
#include "frame_rate_set_divisor_1008a0e0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "input_action_check_wrapper_10088bb0.h"
#include "operator_delete_10311bf0.h"
#include "send_0x066_fishing_10088320.h"

void XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup38(uint32_t pnx_entry, struct XiAtelBuff *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
double d119;
    double d143;
    double d157;
    double d88;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_4;
    int64_t q123;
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
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t124;
    uint32_t t125;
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
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x100883f5u: eax = (*out_eax); self = XI_CAST(struct XiAtelBuff *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100883f5;
    case 0x100883ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100883ff;
    case 0x10088407u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088407;
    case 0x10088417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088417;
    case 0x10088426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088426;
    case 0x1008842fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008842f;
    case 0x10088447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088447;
    case 0x1008845au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008845a;
    case 0x10088466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088466;
    case 0x10088473u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088473;
    case 0x1008848au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008848a;
    case 0x10088491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088491;
    case 0x1008849cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008849c;
    case 0x100884a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884a1;
    case 0x100884b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884b1;
    case 0x100884b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884b8;
    case 0x100884c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884c4;
    case 0x100884ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884cc;
    case 0x100884d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884d1;
    case 0x100884d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884d6;
    case 0x100884dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884dc;
    case 0x100884e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884e1;
    case 0x100884e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884e5;
    case 0x100884ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884ec;
    case 0x100884f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884f5;
    case 0x100884fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884fa;
    case 0x100884ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100884ff;
    case 0x1008850bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008850b;
    case 0x10088514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088514;
    case 0x1008851bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008851b;
    case 0x10088545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088545;
    case 0x1008854au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008854a;
    case 0x1008854eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008854e;
    case 0x1008855au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008855a;
    case 0x10088567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088567;
    case 0x10088572u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088572;
    case 0x1008858fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008858f;
    case 0x1008859au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008859a;
    case 0x100885a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100885a3;
    case 0x100885a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100885a8;
    case 0x100885b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100885b1;
    case 0x100885b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100885b6;
    case 0x100885bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100885bb;
    case 0x100885cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100885cf;
    case 0x100885dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100885dc;
    case 0x100885e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100885e3;
    case 0x100885fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100885fb;
    case 0x10088607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088607;
    case 0x1008861bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008861b;
    case 0x10088620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088620;
    case 0x10088624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088624;
    case 0x10088631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088631;
    case 0x10088638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088638;
    case 0x10088643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088643;
    case 0x10088660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088660;
    case 0x10088674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088674;
    case 0x10088680u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088680;
    case 0x10088689u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088689;
    case 0x1008868eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008868e;
    case 0x10088692u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088692;
    case 0x10088695u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088695;
    case 0x1008869au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008869a;
    case 0x100886a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100886a2;
    case 0x100886aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100886aa;
    case 0x100886b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100886b8;
    case 0x100886bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100886bd;
    case 0x100886cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100886cf;
    case 0x100886d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100886d7;
    case 0x100886dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100886dc;
    case 0x100886e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100886e7;
    case 0x100886f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100886f2;
    case 0x1008870fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008870f;
    case 0x10088718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088718;
    case 0x10088724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088724;
    case 0x10088740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088740;
    case 0x1008874bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008874b;
    case 0x1008875du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008875d;
    case 0x1008875fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008875f;
    case 0x1008876cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008876c;
    case 0x10088774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088774;
    case 0x1008878au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008878a;
    case 0x10088799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088799;
    case 0x100887a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100887a8;
    case 0x100887aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100887ae;
    case 0x100887b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100887b9;
    case 0x100887beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100887be;
    case 0x100887c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100887c3;
    case 0x100887d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100887d8;
    case 0x100887e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100887e1;
    case 0x100887f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100887f5;
    case 0x10088809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088809;
    case 0x1008881du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008881d;
    case 0x10088822u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088822;
    case 0x10088836u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088836;
    case 0x1008884au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008884a;
    case 0x1008885eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008885e;
    case 0x10088872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088872;
    case 0x10088881u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088881;
    case 0x10088886u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088886;
    case 0x1008888fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008888f;
    case 0x100888a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100888a3;
    case 0x100888abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100888ab;
    case 0x100888bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100888bf;
    case 0x100888c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100888c7;
    case 0x100888dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100888db;
    case 0x100888e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100888e3;
    case 0x100888f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100888f7;
    case 0x100888ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100888ff;
    case 0x10088913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088913;
    case 0x1008891bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008891b;
    case 0x10088924u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088924;
    case 0x1008892fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008892f;
    case 0x10088959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088959;
    case 0x1008896du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008896d;
    case 0x10088981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088981;
    case 0x10088995u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088995;
    case 0x100889a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100889a9;
    case 0x100889bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100889bd;
    case 0x100889d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100889d1;
    case 0x100889e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100889e5;
    case 0x100889f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100889f9;
    case 0x10088a0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a0d;
    case 0x10088a16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a16;
    case 0x10088a1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a1c;
    case 0x10088a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a25;
    case 0x10088a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a2e;
    case 0x10088a34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a34;
    case 0x10088a3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a3d;
    case 0x10088a47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a47;
    case 0x10088a5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a5a;
    case 0x10088a62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a62;
    case 0x10088a76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a76;
    case 0x10088a8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a8c;
    case 0x10088a92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a92;
    case 0x10088a9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088a9b;
    case 0x10088aa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088aa4;
    case 0x10088aaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088aaa;
    case 0x10088ab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiAtelBuff *, machine_esi); edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088ab3;
    case 0x10088accu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct XiAtelBuff *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088acc;
    case 0x10088acfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088acf;
    default: break;
    }
E_100883e0:
    if (((self->field_0x1d0) >> 8u & 2u) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
    eax = (self->field_0x1d0);
E_100883f5:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = XiAtelBuff_fn_10095750(XI_PTRP(struct XiAtelBuff *, self), 0xffu);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100883ff:
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
E_10088407:
    if ((self->field_0x170) - 1u > 0x31u)
    {
        eax = (self->field_0x170) - 1u;
        goto L_10088a62;
    }
    eax = (self->field_0x170) - 1u;
E_10088417:
    switch (eax)
    {
    case 0: case 1: case 2: case 3: case 37: case 38: case 39: case 40: case 41: case 42: case 49: goto L_10088426;
    case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 43: case 44: case 45: case 46: case 47: case 48: ecx = 1u; goto L_10088a62;
    default: XI_TRAP(0x08841fu, "switch");
    }
    return;
L_10088426: ;
E_10088426:
    if ((self->field_0x12b) & 1u)
    {
E_1008842f:
        t5 = ((self->field_0x128) & 0xff7fffffu) | 0x600000u;
        self->field_0x128 = (uint32_t)(t5);
;
        edx = t5;
    }
E_10088447:
    XI_GLOBAL(uint8_t, 0x10487e49u) = (uint8_t)(0u);
;
    if (((self->field_0x120) >> 8u & 4u) == 0u) goto L_10088466;
    eax = (self->field_0x120);
E_1008845a:
    if ((eax & 0x1800u) == 0x800u) goto L_10088473;
L_10088466: ;
E_10088466:
    if (!((self->field_0x12b) & 1u))
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
L_10088473: ;
E_10088473:
    t6 = (self->field_0x128);
    if ((t6 >> 0x15u & 7u) > 3u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
    eax = t6;
    ecx = t6 >> 0x15u & 7u;
E_1008848a:
    switch (ecx)
    {
    case 0: goto L_10088491;
    case 1: goto L_1008858f;
    case 2: goto L_100887ae;
    case 3: goto L_10088822;
    default: XI_TRAP(0x08848au, "switch");
    }
    return;
L_10088491: ;
E_10088491:
    if ((int32_t)(uintptr_t)(self->field_0x170) < 38)
    {
        ecx = (self->field_0x170);
    }
    else
    {
        ecx = (self->field_0x170);
E_1008849c:
        if ((int32_t)ecx <= 43)
        {
E_100884a1:
            t136 = (eax & 0xff7fffffu) | 0x600000u;
            self->field_0x128 = (uint32_t)(t136);
;
            eax = t136;
        }
    }
E_100884b1:
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t137 = (frame_rate_set_divisor(4u, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t138 = (*out_ecx);
    t139 = (*out_edx);
    eax = t137;
    ecx = t138;
    edx = t139;
E_100884b8:
    if ((XI_GLOBAL(uint8_t, 0x104808fbu)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808fbu));
        goto L_100884dc;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808fbu));
E_100884c4:
    if ((int32_t)(uintptr_t)(self->field_0x1dc) <= 0) goto L_1008850b;
E_100884cc:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t140 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t141 = (*out_ecx);
    t142 = (*out_edx);
    d143 = xi_fpop(pnx_st, pnx_top);
    eax = t140;
    ecx = t141;
    edx = t142;
    x0 = d143;
E_100884d1:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t144 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t145 = (*out_ecx);
    t146 = (*out_edx);
    eax = t144;
    ecx = t145;
    edx = t146;
E_100884d6:
    self->field_0x1dc = (uint32_t)((self->field_0x1dc) - eax);
;
L_100884dc: ;
E_100884dc:
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t151 = (XiAtelBuff_do_HaveActiveWindow((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t152 = (*out_ecx);
    t153 = (*out_edx);
    eax = t151;
    ecx = t152;
    edx = t153;
E_100884e1:
    if ((uint8_t)eax != 0u)
    {
E_100884e5:
        XI_GLOBAL(uint8_t, 0x104808fbu) = (uint8_t)(1u);
;
    }
E_100884ec:
    if ((int16_t)(uintptr_t)(self->field_0x1e0) <= 0) goto L_10088545;
E_100884f5:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t154 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t155 = (*out_ecx);
    t156 = (*out_edx);
    d157 = xi_fpop(pnx_st, pnx_top);
    eax = t154;
    ecx = t155;
    edx = t156;
    x0 = d157;
E_100884fa:
    xi_fpush(pnx_st, pnx_top, x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t158 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t158;
E_100884ff:
    self->field_0x1e0 = (uint16_t)((uint16_t)((self->field_0x1e0) - (uint16_t)eax));
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008850b: ;
E_1008850b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t147 = send_0x066_fishing(XI_CAST(unsigned char *, (*out_ecx)), 0u, 2u, 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t148 = (*out_ecx);
    t149 = (*out_edx);
    eax = t147;
    ecx = t148;
    edx = t149;
E_10088514:
    if ((uint8_t)eax == 0u) goto L_100884dc;
E_1008851b:
    t150 = ((self->field_0x128) & 0xff3fffffu) | 0x200000u;
    self->field_0x128 = (uint32_t)(t150);
;
    XI_GLOBAL(uint32_t, 0x10487ef8u) = (uint32_t)(0u);
;
    self->field_0x1e2 = (uint16_t)(0x708u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10088545: ;
E_10088545:
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t159 = (XiAtelBuff_do_HaveActiveWindow_a((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t160 = (*out_ecx);
    t161 = (*out_edx);
    eax = t159;
    ecx = t160;
    edx = t161;
E_1008854a:
    if ((uint8_t)eax != 0u) goto L_1008855a;
E_1008854e:
    if ((XI_GLOBAL(uint8_t, 0x104808fbu)) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
L_1008855a: ;
E_1008855a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t162 = send_0x066_fishing(XI_CAST(unsigned char *, (*out_ecx)), 0xc9u, 3u, 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t162;
E_10088567:
    if ((uint8_t)eax == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
L_10088572: ;
E_10088572:
    t163 = ((self->field_0x128) & 0xff7fffffu) | 0x600000u;
    self->field_0x128 = (uint32_t)(t163);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008858f: ;
E_1008858f:
    if ((int32_t)(uintptr_t)(self->field_0x170) < 39)
    {
        ecx = (self->field_0x170);
        goto L_100885a3;
    }
    ecx = (self->field_0x170);
E_1008859a:
    if ((int32_t)ecx <= 43) goto L_100887c3;
L_100885a3: ;
E_100885a3:
    if (ecx != 0x32u) goto L_10088607;
E_100885a8:
    if ((self->field_0x1e2) == 0u) goto L_10088607;
E_100885b1:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t85 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t86 = (*out_ecx);
    t87 = (*out_edx);
    d88 = xi_fpop(pnx_st, pnx_top);
    eax = t85;
    ecx = t86;
    edx = t87;
    x0 = d88;
E_100885b6:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t89 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t90 = (*out_ecx);
    t91 = (*out_edx);
    eax = t89;
    ecx = t90;
    edx = t91;
E_100885bb:
    self->field_0x1e2 = (uint16_t)((uint16_t)((self->field_0x1e2) - (uint16_t)eax));
;
    if ((int16_t)(uintptr_t)(self->field_0x1e2) > 0)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
E_100885cf:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t92 = send_0x066_fishing(XI_CAST(unsigned char *, (*out_ecx)), 0xc9u, 3u, 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t92;
E_100885dc:
    if ((uint8_t)eax != 0u)
    {
E_100885e3:
        t93 = ((self->field_0x128) & 0xff7fffffu) | 0x600000u;
        self->field_0x128 = (uint32_t)(t93);
;
    }
E_100885fb:
    self->field_0x1e2 = (uint16_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10088607: ;
E_10088607:
    t94 = (XI_GLOBAL(uint32_t, 0x10487ef8u)) + 1u;
    t95 = (XI_GLOBAL(uint32_t, 0x10487ef8u));
    XI_GLOBAL(uint32_t, 0x10487ef8u) = (uint32_t)(t94);
;
    if ((t95 & 0x3fu) != 0u) goto L_10088660;
    eax = t94;
    ecx = (t95 & 0xffffff00u) | (t95 & 0x3fu);
E_1008861b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t96 = fishing_target_water_ahead(eax, ecx, eax, (pnx_esp - 0x4u));
    t97 = (*out_ecx);
    t98 = (*out_edx);
    eax = t96;
    ecx = t97;
    edx = t98;
E_10088620:
    if ((uint8_t)eax != 0u) goto L_10088660;
E_10088624:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t99 = send_0x066_fishing(XI_CAST(unsigned char *, (*out_ecx)), 0xc8u, 3u, 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t100 = (*out_edx);
    eax = t99;
    edx = t100;
E_10088631:
    if ((uint8_t)eax == 0u) goto L_10088660;
E_10088638:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = CTkMsgWinData_EventMessageRemoveALL(0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_10088643:
    t101 = ((self->field_0x128) & 0xff7fffffu) | 0x600000u;
    self->field_0x128 = (uint32_t)(t101);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10088660: ;
E_10088660:
    t102 = (self->field_0xa0);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t102) + (0));
    *out_edx = edx;
    t103 = xi_ld32(XI_PTR(unsigned char *, t102) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t104 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t103) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t102), 0x30687366u, (uint32_t)(uintptr_t)(t102));
    t105 = (*out_edx);
    eax = t104;
    edx = t105;
E_10088674:
    if ((XI_GLOBAL(uint32_t, 0x10487ee0u)) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
E_10088680:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t106 = fishing_update_target_window(0u, XI_PTRP(unsigned char *, self), ebx, edi, edx, in_esi, in_fswx, in_of, sf, in_zf, edi, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t107 = (*out_ecx);
    t108 = (*out_edx);
    eax = t106;
    ecx = t107;
    edx = t108;
E_10088689:
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t109 = (XiAtelBuff_do_HaveActiveWindow_a((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t110 = (*out_ecx);
    t111 = (*out_edx);
    eax = t109;
    ecx = t110;
    edx = t111;
E_1008868e:
    if ((uint8_t)eax == 0u)
    {
        edi = 0u;
    }
    else
    {
E_10088692:
        edi = 0xffffffffu;
    }
E_10088695:
    *out_ebx = 0u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t112 = (input_action_check_wrapper((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t113 = (*out_ecx);
    t114 = (*out_edx);
    eax = t112;
    ecx = t113;
    edx = t114;
E_1008869a:
    if ((uint8_t)eax != 0u) goto L_10088774;
E_100886a2:
    if (edi != 0u)
    {
        sf = (int32_t)edi < 0;
        goto L_1008875d;
    }
E_100886aa:
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10487ee0u));
    *out_edx = edx;
    t115 = (XI_GLOBAL(uint32_t, 0x10487ee0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t116 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t117 = (*out_ecx);
    t118 = (*out_edx);
    d119 = xi_fpop(pnx_st, pnx_top);
    eax = t116;
    ecx = t117;
    edx = t118;
    edi = t115 + 0x1cu;
    x0 = d119;
E_100886b8:
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t120 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t121 = (*out_edx);
    eax = t120;
    edx = t121;
E_100886bd:
    t122 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) - eax;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t122));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (28)) > 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (28));
        goto L_1008870f;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (28));
E_100886cf:
    loc_4 = (uint32_t)(uintptr_t)(self);
    loc_14 = 0u;
    loc_1c = 0x12cu;
L_100886d7: ;
E_100886d7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t133 = send_0x066_fishing(XI_CAST(unsigned char *, (*out_ecx)), loc_1c, 3u, loc_14, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t134 = (*out_edx);
    eax = t133;
    edx = t134;
E_100886dc:
    if ((uint8_t)eax == 0u) goto L_10088acf;
E_100886e7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = CTkMsgWinData_EventMessageRemoveALL(0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_100886f2:
    t135 = ((self->field_0x128) & 0xff5fffffu) | 0x400000u;
    self->field_0x128 = (uint32_t)(t135);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008870f: ;
E_1008870f:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
E_10088718:
    if ((int32_t)ecx >= 420)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
E_10088724:
    q123 = (int64_t)cow_muls(0x88888889u, ecx);
    t124 = (uint32_t)((int32_t)(ecx + cow_qhi(q123)) >> 5u);
    t125 = t124 + (t124 >> 0x1fu);
    *out_eax = t124 >> 0x1fu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t126 = send_0x066_fishing(XI_CAST(unsigned char *, (*out_ecx)), t125, 5u, 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t126;
E_10088740:
    if ((uint8_t)eax == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
E_1008874b:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (32), (uint32_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008875d: ;
E_1008875d:
    if (!sf) goto L_1008876c;
E_1008875f:
    loc_4 = (uint32_t)(uintptr_t)(self);
    loc_14 = 0u;
    loc_1c = 0xc8u;
    goto L_100886d7;
L_1008876c: ;
E_1008876c:
    if ((int32_t)edi <= 0)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
L_10088774: ;
E_10088774:
    t127 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10487ee0u)) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10487ee0u)) + (0)) == 0u)
    {
        loc_4 = t127;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10487ee0u));
        loc_4 = t127;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
E_1008878a:
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) * (double)(XI_GLOBAL(float, 0x1032a3c8u))) / (double)(int32_t)loc_4);
    }
E_10088799:
    t128 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10487edcu)) + (0));
    *out_ecx = t128;
    *out_edx = edx;
    t129 = (XI_GLOBAL(uint32_t, 0x10487edcu));
    xi_fpush(pnx_st, pnx_top, x0);
    pnx_esp = pnx_sp0_src - 0x18u;
    t130 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t131 = (*out_ecx);
    t132 = (*out_edx);
    eax = t130;
    ecx = t131;
    edx = t132;
    loc_14 = t128;
E_100887a8:
    loc_1c = eax;
    goto L_100886d7;
L_100887ae: ;
E_100887ae:
    if ((int32_t)(uintptr_t)(self->field_0x170) < 40)
    {
        ecx = (self->field_0x170);
        goto L_100887d8;
    }
    ecx = (self->field_0x170);
E_100887b9:
    if ((int32_t)ecx <= 43) goto L_100887c3;
E_100887be:
    if (ecx != 0x32u) goto L_100887d8;
L_100887c3: ;
E_100887c3:
    t84 = (eax & 0xff7fffffu) | 0x600000u;
    self->field_0x128 = (uint32_t)(t84);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100887d8: ;
E_100887d8:
    if (ecx == 0x26u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
E_100887e1:
    t77 = (self->field_0xa0);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t77) + (0));
    t78 = xi_ld32(XI_PTR(unsigned char *, t77) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t79 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t78) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t77), 0x37687366u, (uint32_t)(uintptr_t)(t77));
    eax = t79;
E_100887f5:
    t80 = (self->field_0xa0);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t80) + (0));
    t81 = xi_ld32(XI_PTR(unsigned char *, t80) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t81) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t80), 0x38687366u, (uint32_t)(uintptr_t)(t80));
    t82 = (*out_edx);
    edx = t82;
E_10088809:
    t83 = (self->field_0xa0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t83) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t83), 0x39687366u, (uint32_t)(uintptr_t)(t83));
E_1008881d:
    goto L_10088572;
L_10088822: ;
E_10088822:
    t8 = (self->field_0xa0);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
    t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t8), 0x30687366u, (uint32_t)(uintptr_t)(t8));
    t10 = (*out_edx);
    edx = t10;
E_10088836:
    t11 = (self->field_0xa0);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
    t12 = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t11), 0x37687366u, (uint32_t)(uintptr_t)(t11));
    eax = t13;
E_1008884a:
    t14 = (self->field_0xa0);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
    t15 = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t14), 0x38687366u, (uint32_t)(uintptr_t)(t14));
    t16 = (*out_edx);
    edx = t16;
E_1008885e:
    t17 = (self->field_0xa0);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t17), 0x39687366u, (uint32_t)(uintptr_t)(t17));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
E_10088872:
    if ((int32_t)(uintptr_t)(self->field_0x170) < 38)
    {
        eax = (self->field_0x170);
        goto L_1008891b;
    }
    eax = (self->field_0x170);
E_10088881:
    if ((int32_t)eax <= 43) goto L_1008888f;
E_10088886:
    if (eax != 0x32u) goto L_1008891b;
L_1008888f: ;
E_1008888f:
    t20 = (self->field_0xa0);
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
    t21 = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t22 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (672))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t20), 0x32687366u, (uint32_t)(uintptr_t)(t20));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_100888a3:
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
E_100888ab:
    t24 = (self->field_0xa0);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
    t25 = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (672))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t24), 0x33687366u, (uint32_t)(uintptr_t)(t24));
    eax = t26;
E_100888bf:
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
E_100888c7:
    t27 = (self->field_0xa0);
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t27) + (0));
    t28 = xi_ld32(XI_PTR(unsigned char *, t27) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t29 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (672))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t27), 0x34687366u, (uint32_t)(uintptr_t)(t27));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_100888db:
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
E_100888e3:
    t31 = (self->field_0xa0);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t31) + (0));
    t32 = xi_ld32(XI_PTR(unsigned char *, t31) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t33 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (672))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t31), 0x35687366u, (uint32_t)(uintptr_t)(t31));
    eax = t33;
E_100888f7:
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
E_100888ff:
    t34 = (self->field_0xa0);
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t34) + (0));
    t35 = xi_ld32(XI_PTR(unsigned char *, t34) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t36 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (672))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t34), 0x36687366u, (uint32_t)(uintptr_t)(t34));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_10088913:
    if ((uint8_t)eax != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10088acf;
    }
L_1008891b: ;
E_1008891b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t39 = send_0x066_fishing(XI_CAST(unsigned char *, (*out_ecx)), 0u, 4u, 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_10088924:
    if ((uint8_t)eax != 0u)
    {
E_1008892f:
        t41 = (self->field_0xa0);
        t42 = ((self->field_0x128) & 0xff9fffffu) | 0x800000u;
        self->field_0x128 = (uint32_t)(t42);
;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t41) + (0));
        t43 = xi_ld32(XI_PTR(unsigned char *, t41) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t41), 0x30687366u, (uint32_t)(uintptr_t)(t41));
        t44 = (*out_edx);
        edx = t44;
E_10088959:
        t45 = (self->field_0xa0);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t45) + (0));
        t46 = xi_ld32(XI_PTR(unsigned char *, t45) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t47 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t45), 0x31687366u, (uint32_t)(uintptr_t)(t45));
        eax = t47;
E_1008896d:
        t48 = (self->field_0xa0);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t48) + (0));
        t49 = xi_ld32(XI_PTR(unsigned char *, t48) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t48), 0x32687366u, (uint32_t)(uintptr_t)(t48));
        t50 = (*out_edx);
        edx = t50;
E_10088981:
        t51 = (self->field_0xa0);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t51) + (0));
        t52 = xi_ld32(XI_PTR(unsigned char *, t51) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t53 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t51), 0x33687366u, (uint32_t)(uintptr_t)(t51));
        eax = t53;
E_10088995:
        t54 = (self->field_0xa0);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t54) + (0));
        t55 = xi_ld32(XI_PTR(unsigned char *, t54) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t54), 0x34687366u, (uint32_t)(uintptr_t)(t54));
        t56 = (*out_edx);
        edx = t56;
E_100889a9:
        t57 = (self->field_0xa0);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t57) + (0));
        t58 = xi_ld32(XI_PTR(unsigned char *, t57) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t59 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t57), 0x35687366u, (uint32_t)(uintptr_t)(t57));
        eax = t59;
E_100889bd:
        t60 = (self->field_0xa0);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t60) + (0));
        t61 = xi_ld32(XI_PTR(unsigned char *, t60) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t60), 0x36687366u, (uint32_t)(uintptr_t)(t60));
        t62 = (*out_edx);
        edx = t62;
E_100889d1:
        t63 = (self->field_0xa0);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t63) + (0));
        t64 = xi_ld32(XI_PTR(unsigned char *, t63) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t65 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t63), 0x37687366u, (uint32_t)(uintptr_t)(t63));
        eax = t65;
E_100889e5:
        t66 = (self->field_0xa0);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t66) + (0));
        t67 = xi_ld32(XI_PTR(unsigned char *, t66) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t67) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t66), 0x38687366u, (uint32_t)(uintptr_t)(t66));
        t68 = (*out_edx);
        edx = t68;
E_100889f9:
        t69 = (self->field_0xa0);
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t69) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t69), 0x39687366u, (uint32_t)(uintptr_t)(t69));
        t70 = (*out_ecx);
        t71 = (*out_edx);
        ecx = t70;
        edx = t71;
E_10088a0d:
        if ((XI_GLOBAL(uint32_t, 0x10487edcu)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487edcu));
E_10088a16:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t72 = (*out_ecx);
            t73 = (*out_edx);
            ecx = t72;
            edx = t73;
E_10088a1c:
            XI_GLOBAL(uint32_t, 0x10487edcu) = (uint32_t)(0u);
;
        }
E_10088a25:
        if ((XI_GLOBAL(uint32_t, 0x10487ee0u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
E_10088a2e:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t74 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t75 = (*out_edx);
            eax = t74;
            edx = t75;
E_10088a34:
            XI_GLOBAL(uint32_t, 0x10487ee0u) = (uint32_t)(0u);
;
        }
E_10088a3d:
        self->field_0x128 = (uint32_t)((self->field_0x128) & 0xfeffffffu);
;
    }
E_10088a47:
    t76 = (XI_GLOBAL(uint32_t, 0x106643a8u));
    xi_st16(XI_PTR(unsigned char *, t76) + (58), (uint16_t)(0xffffu));
    *out_ebx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = (frame_rate_set_divisor(2u, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
E_10088a5a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10088a62: ;
E_10088a62:
    if (((self->field_0x128) & 0xe00000u) < 0x200000u)
    {
        ebx = in_ebx;
    }
    else
    {
        edx = (self->field_0x128) & 0xe00000u;
E_10088a76:
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (58), (uint16_t)(0xffffu));
        if ((XI_GLOBAL(uint32_t, 0x10487edcu)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487edcu));
E_10088a8c:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t164 = (*out_ecx);
            t165 = (*out_edx);
            ecx = t164;
            edx = t165;
E_10088a92:
            XI_GLOBAL(uint32_t, 0x10487edcu) = (uint32_t)(0u);
;
        }
E_10088a9b:
        if ((XI_GLOBAL(uint32_t, 0x10487ee0u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
            ebx = 0u;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
E_10088aa4:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t166 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t167 = (*out_ecx);
            eax = t166;
            ecx = t167;
E_10088aaa:
            XI_GLOBAL(uint32_t, 0x10487ee0u) = (uint32_t)(0u);
;
            ebx = 0u;
        }
    }
E_10088ab3:
    t168 = (self->field_0x128) & 0xff1fffffu;
    self->field_0x128 = (uint32_t)(t168);
;
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = (frame_rate_set_divisor(2u, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
E_10088acc:
    loc_4 = (uint32_t)(uintptr_t)(self);
L_10088acf: ;
E_10088acf:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
