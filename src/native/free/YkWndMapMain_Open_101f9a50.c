/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_Open_101f9a50.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWindows_AddMessage32_101f86b0.h"
#include "YkWindows_GetEntryCode_101f7480.h"
#include "YkWindows_SetMapView_101f8360.h"
#include "YkWindows_ShowMapTitleIfAllowed_101faaf0.h"
#include "YkWindows_UpdateScreenTransform_101ee040.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "YkWndImage_fn_101efca0_101efca0.h"
#include "YkWndMapMain_ActorGroup_101f7db0.h"
#include "YkWndMapMain_Load_101f80b0.h"
#include "YkWndMapMain_SetKind_101fad70.h"
#include "YkWndMapMain_SetPlayer_101f8ea0.h"
#include "YkWndMapMain_fn_101f92e0_101f92e0.h"
#include "YkWndMapMain_fn_101f9370_101f9370.h"
#include "YkWndMapMain_fn_101f9a20_101f9a20.h"
#include "YkWndMapMain_load_shapes_101fb1b0.h"
#include "YkWndMapMain_request_map_markers_101f93d0.h"
#include "YkWndMapMain_wraps_SetAlphaAuto_101efb10.h"
#include "YkWndMapMenu_OnInitialUpdatePrimitive_101f7c00.h"
#include "Yk_FindEntryIndex_101f7430.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void YkWndMapMain_Open(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
double d100;
    double d105;
    double d122;
    double d128;
    double d145;
    double d154;
    double d169;
    double d183;
    double d42;
    double d70;
    double d74;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t t1;
    uint32_t t10;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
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
    uint32_t t121;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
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
    uint32_t t143;
    uint32_t t144;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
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
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uint32_t t199;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uint32_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uint32_t t205;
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
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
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
    case 0x101f9a66u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101f9a66;
    case 0x101f9a77u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101f9a77;
    case 0x101f9a80u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101f9a80;
    case 0x101f9a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f9a90;
    case 0x101f9aa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f9aa2;
    case 0x101f9abcu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f9abc;
    case 0x101f9ac5u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f9ac5;
    case 0x101f9accu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9acc;
    case 0x101f9b87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9b87;
    case 0x101f9b9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9b9a;
    case 0x101f9ba1u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9ba1;
    case 0x101f9ba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9ba5;
    case 0x101f9babu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9bab;
    case 0x101f9bb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_101f9bb9;
    case 0x101f9bd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9bd0;
    case 0x101f9be9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9be9;
    case 0x101f9bfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9bfe;
    case 0x101f9c0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9c0f;
    case 0x101f9c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9c20;
    case 0x101f9c22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9c22;
    case 0x101f9c3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9c3e;
    case 0x101f9c45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9c45;
    case 0x101f9c61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9c61;
    case 0x101f9cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101f9cc5;
    case 0x101f9cceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101f9cce;
    case 0x101f9cecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9cec;
    case 0x101f9d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9d19;
    case 0x101f9d28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9d28;
    case 0x101f9d2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9d2f;
    case 0x101f9d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9d38;
    case 0x101f9d47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9d47;
    case 0x101f9d5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101f9d5f;
    case 0x101f9d98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9d98;
    case 0x101f9da1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9da1;
    case 0x101f9e01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f9e01;
    case 0x101f9e0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e0a;
    case 0x101f9e21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e21;
    case 0x101f9e25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e25;
    case 0x101f9e2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e2f;
    case 0x101f9e38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e38;
    case 0x101f9e47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e47;
    case 0x101f9e4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e4b;
    case 0x101f9e55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e55;
    case 0x101f9e5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e5e;
    case 0x101f9e6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e6c;
    case 0x101f9e71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e71;
    case 0x101f9e75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9e75;
    case 0x101f9ed5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9ed5;
    case 0x101f9f0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101f9f0d;
    case 0x101f9f16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101f9f16;
    case 0x101f9f4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101f9f4a;
    case 0x101f9f95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101f9f95;
    case 0x101f9fc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101f9fc0;
    case 0x101f9ff9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101f9ff9;
    case 0x101fa002u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101fa002;
    case 0x101fa075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101fa075;
    case 0x101fa085u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101fa085;
    case 0x101fa08eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa08e;
    case 0x101fa0abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa0ab;
    case 0x101fa0d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa0d8;
    case 0x101fa149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa149;
    case 0x101fa150u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa150;
    case 0x101fa159u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa159;
    case 0x101fa168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa168;
    case 0x101fa1a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa1a2;
    case 0x101fa1a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa1a6;
    case 0x101fa1afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa1af;
    case 0x101fa1bbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_101fa1bb;
    case 0x101fa1c2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_101fa1c2;
    case 0x101fa1c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa1c7;
    case 0x101fa20bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101fa20b;
    case 0x101fa236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101fa236;
    case 0x101fa269u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa269;
    case 0x101fa274u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa274;
    case 0x101fa27au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa27a;
    case 0x101fa283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa283;
    case 0x101fa28eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa28e;
    case 0x101fa2a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa2a5;
    case 0x101fa2abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa2ab;
    case 0x101fa2afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa2af;
    case 0x101fa2b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa2b8;
    case 0x101fa2ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa2ce;
    case 0x101fa2f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101fa2f4;
    case 0x101fa317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa317;
    case 0x101fa31cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa31c;
    case 0x101fa375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa375;
    case 0x101fa37du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa37d;
    case 0x101fa381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa381;
    case 0x101fa385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa385;
    case 0x101fa38au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa38a;
    case 0x101fa38cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa38c;
    case 0x101fa3c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa3c5;
    case 0x101fa3cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa3ca;
    case 0x101fa3cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fa3cf;
    case 0x101fa3d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101fa3d8;
    default: break;
    }
E_101f9a50:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if ((int32_t)arg3 >= 8)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_101fa3d8;
    }
E_101f9a66:
    if ((int32_t)arg_0x10 < 0)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_101fa3d8;
    }
    eax = arg_0x10;
E_101f9a77:
    if ((int32_t)eax >= 4)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_101fa3d8;
    }
E_101f9a80:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t1 = (uint32_t)(uintptr_t)(YkWndMapMain_fn_101f9a20((struct YkWndMapMain *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg3, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_101fa3d8;
    }
    eax = t1;
    edx = t2;
E_101f9a90:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t3 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    if (t3 == 0u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_101fa3d8;
    }
    eax = t3;
    ecx = t4;
E_101f9aa2:
    xi_st8(pnx_sp0 + (-14), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-13), (uint8_t)(0u));
    if (arg3 == 2u)
    {
        edx = arg3 - 2u;
        goto L_101f9bd0;
    }
E_101f9abc:
    if (arg3 - 2u == 4u) goto L_101f9ba1;
E_101f9ac5:
    if (arg3 != 7u)
    {
        edx = arg3 - 7u;
        goto L_101f9ba5;
    }
    edx = arg3 - 7u;
    edi = 0xffffffffu;
L_101f9acc: ;
E_101f9acc:
    t17 = arg_0x8;
    t18 = arg_0x10;
    xi_st16(self + (258), (uint16_t)((uint16_t)t17));
    t19 = arg_0x14;
    xi_st16(self + (264), (uint16_t)(0xffffu));
    xi_st16(self + (272), (uint16_t)(0xffffu));
    xi_st16(self + (274), (uint16_t)(0xffffu));
    xi_st16(self + (262), (uint16_t)((uint16_t)t18));
    t20 = xi_ld8(pnx_sp0 + (-13));
    xi_st8(self + (266), (uint8_t)((uint8_t)t19));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    xi_st32(self + (252), (uint32_t)(edi));
    xi_st16(self + (256), (uint16_t)((uint16_t)arg1));
    xi_st8(self + (2628), (uint8_t)(0u));
    xi_st8(self + (267), (uint8_t)(0u));
    xi_st8(self + (268), (uint8_t)(0u));
    xi_st8(self + (269), (uint8_t)(0u));
    xi_st8(self + (2630), (uint8_t)(0u));
    xi_st8(self + (2631), (uint8_t)((uint8_t)t20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)(YkWndMapMain_fn_101f92e0((struct YkWndMapMain *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg3, (((edx & 0xffff0000u) | t18) & 0xffffff00u) | t20, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st8(self + (21), (uint8_t)(xi_ld8(self + (21)) & 0xf7u));
    xi_st32(self + (148), (uint32_t)(0u));
    xi_st16(self + (122), (uint16_t)(0u));
    xi_st32(self + (152), (uint32_t)(0u));
    xi_st8(self + (160), (uint8_t)(0u));
    xi_st32(self + (156), (uint32_t)(0u));
    xi_st8(self + (161), (uint8_t)(0u));
    t23 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    arg_0x8 = (uint32_t)(1u);
    arg_0x14 = (uint32_t)(0u);
    arg_0x1c = (uint32_t)(0u);
    if (t23 == 0u)
    {
        eax = t23;
        ecx = t21;
        edx = t22;
        goto L_101f9c20;
    }
    eax = t23;
    edx = t22;
E_101f9b87:
    if ((uint32_t)(int16_t)xi_ld16(self + (256)) != xi_ld32(XI_PTR(unsigned char *, eax) + (246608)))
    {
        ecx = (uint32_t)(int16_t)xi_ld16(self + (256));
        goto L_101f9c20;
    }
    ecx = (uint32_t)(int16_t)xi_ld16(self + (256));
E_101f9b9a:
    eax = (eax & 0xffffff00u) | 1u;
L_101f9c22: ;
E_101f9c22:
    arg_0x10 = (uint32_t)(0x44u);
    xi_st16(self + (260), (uint16_t)((uint16_t)arg3));
    if (arg3 > 7u) goto L_101fa2f4;
E_101f9c3e:
    t24 = xi_ld32(XI_PTR(unsigned char *, 0x101fa3e4u + arg3 * 4u));
    switch (t24 - XI_RD)
    {
    case 0x101f9c45u: goto L_101f9c45;
    case 0x101f9c61u: goto L_101f9c61;
    case 0x101f9cecu: goto L_101f9cec;
    case 0x101f9ed5u: goto L_101f9ed5;
    case 0x101f9fc0u: goto L_101f9fc0;
    case 0x101fa08eu: goto L_101fa08e;
    case 0x101fa0abu: goto L_101fa0ab;
    case 0x101fa2ceu: goto L_101fa2ce;
    default: XI_TRAP(0x101f9c3eu, "switch");
    }
    return;
L_101f9ba1: ;
E_101f9ba1:
    xi_st8(pnx_sp0 + (-14), (uint8_t)(0u));
    edx = arg3 - 6u;
L_101f9ba5: ;
E_101f9ba5:
    if (arg_0x1c == 0u) goto L_101f9bd0;
E_101f9bab:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (412))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_101f9bd0;
    }
    eax = t6;
    edx = t8;
E_101f9bb9:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1fu));
    *out_ebx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x1fu, in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_101f9bd0: ;
E_101f9bd0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t9 = arg_0x8;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_ebx = 0u;
    *out_eax = t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t10 = Yk_FindEntryIndex(arg1, t9, 0u, 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((int32_t)t10 >= 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        edi = t10;
        goto L_101f9acc;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_101f9be9:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_ebx = 0u;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t13 = Yk_FindEntryIndex(arg1, 0u, 0u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((int32_t)t13 >= 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        edi = t13;
        goto L_101f9acc;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    edi = t13;
E_101f9bfe:
    t16 = xi_ld8(pnx_sp0 + (-14));
    xi_st8(pnx_sp0 + (-13), (uint8_t)(1u));
    if ((uint8_t)t16 == 0u)
    {
        eax = (eax & 0xffffff00u) | t16;
        goto L_101f9acc;
    }
    eax = (eax & 0xffffff00u) | t16;
E_101f9c0f:
    *out_ebx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (YkWindows_AddMessage32(0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_101f9c20: ;
E_101f9c20:
    eax = eax & 0xffffff00u;
    goto L_101f9c22;
L_101f9c45: ;
E_101f9c45:
    t191 = (uint32_t)(int16_t)xi_ld16(self + (258));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t191));
    t192 = (uint32_t)(int16_t)xi_ld16(self + (256));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t192));
    *out_eax = t192;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t193 = (uint32_t)(uintptr_t)((YkWndMapMain_Load(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t192, t191, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0xcu), t191, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    eax = t193;
L_101fa2f4: ;
E_101fa2f4:
    t194 = arg_0x10;
    xi_st32(self + (172), (uint32_t)(t194));
    *out_eax = eax;
    *out_edx = t194;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t195 = (uint32_t)(uintptr_t)((YkWndImage_fn_101efca0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t196 = (*out_edx);
    *out_edx = t196;
    *out_eax = (uint32_t)(uintptr_t)((YkWindows_ShowMapTitleIfAllowed((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t197 = (*out_edx);
    if (xi_ld32(self + (8)) == 0u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_101fa3d8;
    }
    eax = xi_ld32(self + (8));
    edx = t197;
E_101fa317:
    if (arg3 != 6u) goto L_101fa375;
E_101fa31c:
    xi_st16(XI_PTR(unsigned char *, eax) + (56), (uint16_t)(0u));
    t198 = xi_ld32(pnx_sp0 + (-32));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (48), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (48)) & 0xfbu));
    t199 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52)) | 1u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52), (uint32_t)(t199));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (124), (uint32_t)(0u));
    t200 = xi_ld32(self + (8));
    t201 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
    xi_st16(self + (246), (uint16_t)((uint16_t)arg3));
    xi_st16(self + (248), (uint16_t)(0u));
    t202 = xi_ld32(pnx_sp0 + (-28));
    xi_st8(self + (244), (uint8_t)(t201 != 0u));
    t203 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, t200) + (128), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf4u));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = t202;
    *out_edi = t198;
    *out_ebp = t203;
    return;
L_101f9c61: ;
E_101f9c61:
    t175 = (uint32_t)(int16_t)xi_ld16(self + (258));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t175));
    t176 = (uint32_t)(int16_t)xi_ld16(self + (256));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t176));
    *out_edx = t176;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)((YkWndMapMain_Load(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t176, t175, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0xcu), t175, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t177 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t178 = (uint32_t)(int16_t)xi_ld16(self + (256));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t178));
    t179 = xi_ld32(self + (252));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t179));
    *out_ebx = 0u;
    *out_ebp = arg3;
    *out_eax = (uint32_t)(uintptr_t)((YkWindows_SetMapView(0u, XI_CAST(unsigned char *, t177), (uint32_t)(uintptr_t)(self), t179, t178, 1u, 1u, 0u, edi, t177, in_esi, in_ebp, in_ebx, in_esi, (pnx_esp - 0x18u), 1u, 0u, 1u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t180 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t181 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t182 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    arg_0x1c = (uint32_t)(t180);
    d183 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x1c * (double)(XI_GLOBAL(float, 0x1032ac88u)));
    xi_stf32(self + (104), (float)((float)d183));
    xi_stf32(self + (88), (float)((float)d183));
    *out_eax = t180;
    *out_edx = t181 - t182;
    t184 = (uint32_t)(uintptr_t)((YkWindows_UpdateScreenTransform((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, pnx_st, pnx_top, 0u), 0u));
    t185 = (*out_edx);
    if (arg_0x18 == 0u)
    {
        eax = t184;
        edx = t185;
    }
    else
    {
        eax = t184;
        edx = t185;
E_101f9cc5:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t186 = (uint32_t)(uintptr_t)((YkWndMapMain_SetPlayer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t187 = (*out_edx);
        eax = t186;
        edx = t187;
    }
E_101f9cce:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t188 = (uint32_t)(uintptr_t)((YkWndMapMain_request_map_markers((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t189 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1035d2c0u));
    *out_ebx = 0u;
    t190 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1035d2c0u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1035d2c0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t190;
    goto L_101fa2f4;
L_101f9cec: ;
E_101f9cec:
    t129 = (uint32_t)(int16_t)xi_ld16(self + (258));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t129));
    t130 = (uint32_t)(int16_t)xi_ld16(self + (256));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t130));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t131 = (uint32_t)(uintptr_t)((YkWndMapMain_Load(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t130, t129, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0xcu), t129, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t132 = (*out_ecx);
    t133 = xi_ld32(self + (252));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t133));
    *out_ecx = t132;
    *out_edx = t133;
    t134 = YkWindows_GetEntryCode(t133);
    t135 = (*out_ecx);
    t136 = (*out_edx);
    if (t134 != 0x180u)
    {
        eax = t134;
        ecx = t135;
        edx = t136;
E_101f9d28:
        if (eax != 0x17fu)
        {
E_101f9d38:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
            *out_eax = eax;
            *out_ecx = ecx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t138 = pnx_gcall_at(pnx_esp, 0x101f74e0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
            t139 = (*out_ecx);
            xi_st8(self + (2630), (uint8_t)((uint8_t)t138));
            ecx = t139;
        }
        else
        {
E_101f9d2f:
            xi_st8(self + (2630), (uint8_t)(1u));
        }
E_101f9d47:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        t140 = (ecx & 0xffffff00u) | xi_ld8(self + (2630));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t140));
        t141 = (uint32_t)(int16_t)xi_ld16(self + (256));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t141));
        t142 = xi_ld32(self + (252));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t142));
        eax = t142;
        edx = t141;
        loc_2c = t140;
        loc_30 = t141;
        loc_34 = t142;
    }
    else
    {
        edx = t136;
E_101f9d19:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        t137 = (uint32_t)(int16_t)xi_ld16(self + (256));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t137));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edx));
        eax = t137;
        loc_2c = 1u;
        loc_30 = t137;
        loc_34 = edx;
    }
E_101f9d5f:
    *out_ebx = 0u;
    *out_ebp = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t143 = (uint32_t)(uintptr_t)((YkWindows_SetMapView(0u, XI_CAST(unsigned char *, edx), (uint32_t)(uintptr_t)(self), loc_34, loc_30, loc_2c, 0u, 0u, edi, edx, in_esi, in_ebp, in_ebx, in_esi, (pnx_esp - 0x18u), loc_2c, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t144 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    arg_0x1c = (uint32_t)(t144);
    d145 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x1c * (double)(XI_GLOBAL(float, 0x1032ac88u)));
    xi_stf32(self + (104), (float)((float)d145));
    xi_stf32(self + (88), (float)((float)d145));
    *out_edx = t144;
    t146 = (uint32_t)(uintptr_t)((YkWindows_UpdateScreenTransform((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, pnx_st, pnx_top, 0u), 0u));
    t147 = (*out_edx);
    if (arg_0x18 == 0u)
    {
        eax = t146;
        edx = t147;
    }
    else
    {
        eax = t146;
        edx = t147;
E_101f9d98:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t148 = (uint32_t)(uintptr_t)((YkWndMapMain_SetPlayer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t149 = (*out_edx);
        eax = t148;
        edx = t149;
    }
E_101f9da1:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)((YkWndMapMain_request_map_markers((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t150 = (*out_edx);
    t151 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t152 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t153 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    arg_0x18 = (uint32_t)(t151);
    d154 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * (double)(XI_GLOBAL(float, 0x1032ac88u)));
    xi_stf32(self + (104), (float)((float)d154));
    xi_stf32(self + (88), (float)((float)d154));
    *out_eax = t152 - t153;
    *out_edx = t150;
    t155 = (uint32_t)(uintptr_t)((YkWindows_UpdateScreenTransform((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, pnx_st, pnx_top, 0u), 0u));
    t156 = (*out_edx);
    t157 = xi_ld16(self + (20));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(self + (20), (uint16_t)((uint16_t)((t157 & 0xffff00fcu) | (t157 >> 8u | 8u) << 8u)));
    t158 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    if (t158 == 0u)
    {
        eax = t155;
        edx = (((t156 & 0xffff0000u) | t157) & 0xffff00fcu) | (uint32_t)(uint8_t)(t157 >> 8u | 8u) << 8u;
        edi = 0u;
    }
    else
    {
        eax = t155;
        ecx = t158;
        edx = (((t156 & 0xffff0000u) | t157) & 0xffff00fcu) | (uint32_t)(uint8_t)(t157 >> 8u | 8u) << 8u;
E_101f9e01:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t159 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t160 = (*out_edx);
        if ((uint8_t)t159 == 0u)
        {
            eax = t159;
            edx = t160;
            edi = 0u;
        }
        else
        {
            edx = t160;
E_101f9e0a:
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t161 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781f8u))) + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t162 = (*out_edx);
            eax = t161;
            edx = t162;
            edi = xi_ld32(pnx_sp0 + (-6));
        }
E_101f9e21: ;
    }
E_101f9e25:
    if ((XI_GLOBAL(uint32_t, 0x1057845cu)) == 0u) goto L_101f9e4b;
    ecx = (XI_GLOBAL(uint32_t, 0x1057845cu));
E_101f9e2f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t163 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t164 = (*out_edx);
    if ((uint8_t)t163 == 0u)
    {
        eax = t163;
        edx = t164;
        goto L_101f9e47;
    }
E_101f9e38:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    eax = (XI_GLOBAL(uint32_t, 0x1057845cu));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057845cu))) + (8));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
L_101f9e6c: ;
E_101f9e6c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
L_101f9e71: ;
E_101f9e71:
L_101f9e75: ;
E_101f9e75:
    t166 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t167 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t168 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    arg_0x18 = (uint32_t)(t166);
    d169 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * (double)(XI_GLOBAL(float, 0x1032ac88u))) * (double)(XI_GLOBAL(float, 0x10331390u)));
    xi_fpush(pnx_st, pnx_top, d169);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t170 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st16(self + (28), (uint16_t)((uint16_t)t170));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1035d2c0u));
    t171 = xi_ld16(pnx_sp0 + (-10));
    xi_st16(self + (30), (uint16_t)((uint16_t)(edi + (uint32_t)((int32_t)((uint32_t)(int16_t)t171 - (uint32_t)(int16_t)edi - (uint32_t)((int32_t)((uint32_t)(int16_t)t171 - (uint32_t)(int16_t)edi) >> 0x1fu)) >> 1u))));
    *out_ebx = 0u;
    *out_eax = edi + (uint32_t)((int32_t)((uint32_t)(int16_t)t171 - (uint32_t)(int16_t)edi - (uint32_t)((int32_t)((uint32_t)(int16_t)t171 - (uint32_t)(int16_t)edi) >> 0x1fu)) >> 1u);
    *out_edx = (uint32_t)((int32_t)((uint32_t)(int16_t)t171 - (uint32_t)(int16_t)edi) >> 0x1fu);
    t172 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1035d2c0u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1035d2c0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t173 = (*out_edx);
    t174 = (YkWndMapMain_wraps_SetAlphaAuto(t172, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t174;
    goto L_101fa2f4;
L_101f9e47: ;
E_101f9e47:
L_101f9e4b: ;
E_101f9e4b:
    if ((XI_GLOBAL(uint32_t, 0x1062193cu)) == 0u) goto L_101f9e75;
    ecx = (XI_GLOBAL(uint32_t, 0x1062193cu));
E_101f9e55:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t165 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((uint8_t)t165 == 0u) goto L_101f9e71;
    eax = t165;
E_101f9e5e:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x1062193cu));
    goto L_101f9e6c;
L_101f9ed5: ;
E_101f9ed5:
    t106 = (uint32_t)(int16_t)xi_ld16(self + (258));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t106));
    t107 = (uint32_t)(int16_t)xi_ld16(self + (256));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t107));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)((YkWndMapMain_Load(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t107, t106, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0xcu), t106, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t108 = (uint32_t)(int16_t)xi_ld16(self + (256));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t108));
    t109 = xi_ld32(self + (252));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t109));
    *out_ebx = 0u;
    *out_ebp = arg3;
    t110 = (uint32_t)(uintptr_t)((YkWindows_SetMapView(0u, XI_CAST(unsigned char *, t108), (uint32_t)(uintptr_t)(self), t109, t108, 1u, 1u, 0u, edi, t108, in_esi, in_ebp, in_ebx, in_esi, (pnx_esp - 0x18u), 1u, 0u, 1u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t111 = (*out_edx);
    if (arg_0x18 == 0u)
    {
        eax = t110;
        edx = t111;
    }
    else
    {
        eax = t110;
        edx = t111;
E_101f9f0d:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t112 = (uint32_t)(uintptr_t)((YkWndMapMain_SetPlayer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t113 = (*out_edx);
        eax = t112;
        edx = t113;
    }
E_101f9f16:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t114 = (uint32_t)(uintptr_t)((YkWndMapMain_request_map_markers((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t115 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1035d2c0u));
    *out_ebx = 0u;
    *out_edx = t115;
    t116 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1035d2c0u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1035d2c0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t117 = (*out_edx);
    t118 = xi_ld32(self + (252));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t118));
    t119 = YkWindows_GetEntryCode(t118);
    if (t119 == 0x180u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106218b4u));
E_101f9f95:
        t127 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - eax);
        arg_0x18 = (uint32_t)(t127);
        d128 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * (double)(XI_GLOBAL(float, 0x1032ac88u)));
        xi_stf32(self + (104), (float)((float)d128));
        xi_stf32(self + (88), (float)((float)d128));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        *out_eax = (uint32_t)(uintptr_t)((YkWindows_UpdateScreenTransform((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, pnx_st, pnx_top, 0u), 0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106218b4u));
E_101f9f4a:
        t120 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - eax);
        t121 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        arg_0x18 = (uint32_t)(t120);
        d122 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * (double)(XI_GLOBAL(float, 0x1032ac88u))) * (double)(XI_GLOBAL(float, 0x1033a910u)));
        xi_stf32(self + (104), (float)((float)d122));
        xi_stf32(self + (88), (float)((float)d122));
        *out_eax = t120;
        *out_edx = t121 - eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t123 = (uint32_t)(uintptr_t)((YkWindows_UpdateScreenTransform((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, pnx_st, pnx_top, 0u), 0u));
        t124 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = arg3;
    t125 = (uint32_t)(uintptr_t)((YkWndMapMain_SetKind((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, t123, t124, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t126 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10384ff4u));
        *out_ebx = 0u;
        *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10384ff4u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x10384ff4u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
L_101fa075: ;
E_101fa075:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066388cu))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066388cu))) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066388cu))) + (8));
E_101fa085:
        xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (52)) | 1u));
    }
    goto L_101fa2f4;
L_101f9fc0: ;
E_101f9fc0:
    t88 = (uint32_t)(int16_t)xi_ld16(self + (258));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t88));
    t89 = (uint32_t)(int16_t)xi_ld16(self + (256));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t89));
    *out_edx = t89;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)((YkWndMapMain_Load(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t89, t88, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0xcu), t88, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t90 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t91 = (uint32_t)(int16_t)xi_ld16(self + (256));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t91));
    t92 = xi_ld32(self + (252));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t92));
    *out_ebx = 0u;
    *out_ebp = arg3;
    t93 = (uint32_t)(uintptr_t)((YkWindows_SetMapView(0u, XI_CAST(unsigned char *, t90), (uint32_t)(uintptr_t)(self), t92, t91, 1u, 1u, 1u, edi, t90, in_esi, in_ebp, in_ebx, in_esi, (pnx_esp - 0x18u), 1u, 0u, 1u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t94 = (*out_edx);
    if (arg_0x18 == 0u)
    {
        eax = t93;
        edx = t94;
    }
    else
    {
        eax = t93;
        edx = t94;
E_101f9ff9:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t95 = (uint32_t)(uintptr_t)((YkWndMapMain_SetPlayer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t96 = (*out_edx);
        eax = t95;
        edx = t96;
    }
E_101fa002:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1035d2c0u));
    *out_ebx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1035d2c0u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1035d2c0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t97 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t98 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t99 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    arg_0x18 = (uint32_t)(t97);
    d100 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * (double)(XI_GLOBAL(float, 0x1032ac88u)));
    xi_stf32(self + (104), (float)((float)d100));
    xi_stf32(self + (88), (float)((float)d100));
    *out_eax = t97;
    t101 = (uint32_t)(uintptr_t)((YkWindows_UpdateScreenTransform((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, pnx_st, pnx_top, 0u), 0u));
    t102 = (uint32_t)(int16_t)xi_ld16(self + (34));
    t103 = xi_ld16(self + (32));
    arg_0x18 = (uint32_t)(t102);
    t104 = arg_0x18;
    xi_st8(self + (20), (uint8_t)(xi_ld8(self + (20)) & 0xfcu));
    arg_0x18 = (uint32_t)((uint32_t)(int16_t)t103);
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)(double)(int32_t)t104));
    d105 = (double)(float)(double)(int32_t)arg_0x18;
    xi_stf32(pnx_sp0 + (-40), (float)((float)d105));
    *out_eax = (uint32_t)(uintptr_t)(YkWndImage_SetPosAuto((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), cow_f2bits(d105), cow_f2bits((double)(float)(double)(int32_t)t104), cow_f2bits(d105), cow_f2bits((double)(float)(double)(int32_t)t104), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    arg_0x10 = (uint32_t)(8u);
    goto L_101fa075;
L_101fa08e: ;
E_101fa08e:
    arg_0x18 = (uint32_t)((uint8_t)eax);
    xi_st8(self + (268), (uint8_t)((uint8_t)eax == 0u));
    arg_0x8 = (uint32_t)((uint8_t)eax);
    arg_0x14 = (uint32_t)(1u);
    arg_0x1c = (uint32_t)(1u);
L_101fa0ab: ;
E_101fa0ab:
    t30 = (uint32_t)(int16_t)xi_ld16(self + (258));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t30));
    t31 = (uint32_t)(int16_t)xi_ld16(self + (256));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t31));
    *out_eax = t31;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t32 = (uint32_t)(uintptr_t)((YkWndMapMain_Load(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t31, t30, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0xcu), t30, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t33 = (*out_ecx);
    t34 = xi_ld32(self + (252));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t34));
    *out_ecx = t33;
    *out_edx = t34;
    t35 = YkWindows_GetEntryCode(t34);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 != 0x180u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
E_101fa149:
        if (eax != 0x17fu)
        {
E_101fa159:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t47 = pnx_gcall_at(pnx_esp, 0x101f74e0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
            xi_st8(self + (2630), (uint8_t)((uint8_t)t47));
            eax = t47;
        }
        else
        {
E_101fa150:
            xi_st8(self + (2630), (uint8_t)(1u));
        }
E_101fa168:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        t48 = (eax & 0xffffff00u) | xi_ld8(self + (2630));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t48));
        t49 = (uint32_t)(int16_t)xi_ld16(self + (256));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t49));
        t50 = xi_ld32(self + (252));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t50));
        *out_ebx = 0u;
        *out_ebp = arg3;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        *out_eax = (uint32_t)(uintptr_t)((YkWindows_SetMapView(0u, XI_CAST(unsigned char *, t50), (uint32_t)(uintptr_t)(self), t50, t49, t48, 1u, 0u, edi, t50, in_esi, in_ebp, in_ebx, in_esi, (pnx_esp - 0x18u), t48, 0u, 1u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t51 = (*out_edx);
        t52 = arg_0x8;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t52));
        *out_eax = t52;
        *out_edx = t51;
    t53 = (uint32_t)(uintptr_t)((YkWndMapMain_ActorGroup((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t52, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t54 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = arg3;
    t55 = (uint32_t)(uintptr_t)((YkWndMapMain_SetKind((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, t53, t54, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t56 = (*out_edx);
        if (arg_0x18 != 0u)
        {
            eax = t55;
            edx = t56;
            goto L_101fa1a6;
        }
        eax = t55;
        edx = t56;
E_101fa1a2:
        if (arg3 != 0u) goto L_101fa1af;
L_101fa1a6: ;
E_101fa1a6:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t57 = (uint32_t)(uintptr_t)((YkWndMapMain_SetPlayer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t58 = (*out_edx);
        eax = t57;
        edx = t58;
L_101fa1af: ;
E_101fa1af:
        if (xi_ld8(self + (2630)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (2630));
E_101fa1c2:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t60 = (uint32_t)(uintptr_t)((YkWndMapMain_fn_101f9370((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
            eax = t60;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (2630));
E_101fa1bb:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t59 = (uint32_t)(uintptr_t)((YkWndMapMain_request_map_markers((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
            eax = t59;
        }
E_101fa1c7:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        t61 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t61));
        *out_eax = eax;
        *out_edx = t61;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t62 = (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t61, 1u, 1u, 0u, 0u, eax, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t63 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1035d2c0u));
        *out_ebx = 0u;
        *out_edx = t63;
        t64 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1035d2c0u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1035d2c0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t65 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1038502cu));
        *out_ebx = 0u;
        *out_edx = t65;
        *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1038502cu, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1038502cu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t66 = (*out_edx);
        if (arg_0x1c != 0u)
        {
            edx = t66;
E_101fa20b:
            t67 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
            t68 = (XI_GLOBAL(uint32_t, 0x106218b8u));
            t69 = (XI_GLOBAL(uint32_t, 0x106218b4u));
            arg_0x18 = (uint32_t)(t67);
            d70 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * (double)(XI_GLOBAL(float, 0x1032ac88u)));
            xi_stf32(self + (104), (float)((float)d70));
            xi_stf32(self + (88), (float)((float)d70));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            *out_eax = (uint32_t)(uintptr_t)((YkWindows_UpdateScreenTransform((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, pnx_st, pnx_top, 0u), 0u));
        }
    }
    else
    {
        eax = t35;
        edx = t37;
E_101fa0d8:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        t38 = (uint32_t)(int16_t)xi_ld16(self + (256));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edx));
        *out_ebx = 0u;
        *out_ebp = arg3;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        *out_eax = (uint32_t)(uintptr_t)((YkWindows_SetMapView(0u, XI_CAST(unsigned char *, edx), (uint32_t)(uintptr_t)(self), edx, t38, 1u, 1u, 0u, edi, edx, in_esi, in_ebp, in_ebx, in_esi, (pnx_esp - 0x18u), 1u, 0u, 1u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t39 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        t40 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        t41 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        arg_0x18 = (uint32_t)(t39);
        d42 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * (double)(XI_GLOBAL(float, 0x1032ac88u)));
        xi_stf32(self + (104), (float)((float)d42));
        xi_stf32(self + (88), (float)((float)d42));
        *out_eax = t39;
    t43 = (uint32_t)(uintptr_t)((YkWindows_UpdateScreenTransform((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, pnx_st, pnx_top, 0u), 0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t44));
        *out_edx = t44;
        t45 = (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t44, 1u, 1u, 0u, 0u, eax, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t46 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1035d2c0u));
        *out_ebx = 0u;
        *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1035d2c0u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1035d2c0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
E_101fa236:
    t71 = (uint32_t)(int16_t)xi_ld16(self + (34));
    t72 = xi_ld16(self + (32));
    arg_0x18 = (uint32_t)(t71);
    t73 = arg_0x18;
    arg_0x18 = (uint32_t)((uint32_t)(int16_t)t72);
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)(double)(int32_t)t73));
    d74 = (double)(float)(double)(int32_t)arg_0x18;
    xi_stf32(pnx_sp0 + (-40), (float)((float)d74));
    *out_eax = (uint32_t)(int16_t)t72;
    *out_edx = t71;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t75 = (uint32_t)(uintptr_t)(YkWndImage_SetPosAuto((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), cow_f2bits(d74), cow_f2bits((double)(float)(double)(int32_t)t73), cow_f2bits(d74), cow_f2bits((double)(float)(double)(int32_t)t73), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t76 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663884u)) == 0u)
    {
        eax = t75;
        ecx = (XI_GLOBAL(uint32_t, 0x10663884u));
        edx = t76;
    }
    else
    {
        eax = t75;
        ecx = (XI_GLOBAL(uint32_t, 0x10663884u));
        edx = t76;
E_101fa269:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t77 = (YkWndMapMenu_OnInitialUpdatePrimitive(XI_CAST(uint32_t *, ecx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t78 = (*out_edx);
        eax = t77;
        ecx = (XI_GLOBAL(uint32_t, 0x10663884u));
        edx = t78;
    }
E_101fa274:
    if (arg_0x14 != 0u)
    {
E_101fa27a:
        if ((XI_GLOBAL(uint32_t, 0x1066389cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066389cu));
            goto L_101fa2ab;
        }
        eax = (XI_GLOBAL(uint32_t, 0x1066389cu));
E_101fa283:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t79 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, eax), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t80 = (*out_edx);
        if ((uint8_t)t79 == 0u)
        {
            eax = t79;
            edx = t80;
            goto L_101fa2a5;
        }
        eax = t79;
E_101fa28e:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        t81 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066389cu))) + (8));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t81));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t82 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t81, 0u, t81, (uint32_t *)(uintptr_t)(out_edx));
        eax = t82;
    }
    goto L_101fa2f4;
L_101fa2a5: ;
E_101fa2a5:
    ecx = (XI_GLOBAL(uint32_t, 0x10663884u));
L_101fa2ab: ;
E_101fa2ab:
    if (ecx != 0u)
    {
E_101fa2af:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t83 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t84 = (*out_edx);
        if ((uint8_t)t83 == 0u)
        {
            eax = t83;
        }
        else
        {
            edx = t84;
E_101fa2b8:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            t85 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663884u))) + (8));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t85));
            *out_eax = (XI_GLOBAL(uint32_t, 0x10663884u));
            t86 = (XI_GLOBAL(uint32_t, 0x10663884u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t87 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t85, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
            eax = t87;
        }
    }
    goto L_101fa2f4;
L_101fa2ce: ;
E_101fa2ce:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t25 = (uint32_t)(uintptr_t)((YkWndMapMain_load_shapes((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1035d2c0u));
    *out_ebx = 0u;
    *out_edx = t26;
    t27 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1035d2c0u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1035d2c0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xc28c0000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t29 = (uint32_t)(uintptr_t)(YkWndImage_SetPosAuto((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0xc28c0000u, 0u, 0xc28c0000u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t29;
    goto L_101fa2f4;
L_101fa375: ;
E_101fa375:
    if (xi_ld8(self + (266)) == 0u)
    {
E_101fa37d:
        xi_st8(XI_PTR(unsigned char *, eax) + (48), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (48)) & 0xfbu));
    }
E_101fa381:
    if (arg3 == 0u) goto L_101fa38c;
E_101fa385:
    if (arg3 == 5u) goto L_101fa38c;
E_101fa38a:
L_101fa3c5: ;
E_101fa3c5:
    if (arg3 == 1u) goto L_101fa3cf;
E_101fa3ca:
    if (arg3 != 2u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_101fa3d8;
    }
L_101fa3cf: ;
E_101fa3cf:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (134), (uint8_t)(0u));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_101fa3d8: ;
E_101fa3d8:
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
L_101fa38c: ;
E_101fa38c:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (124), (uint32_t)(0x101faff0u));
    t204 = xi_ld32(self + (8));
    t205 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
    xi_st16(self + (246), (uint16_t)(5u));
    xi_st8(self + (244), (uint8_t)(t205 != 0u));
    xi_st16(self + (248), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t204) + (128), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf4u));
    goto L_101fa3c5;
}
