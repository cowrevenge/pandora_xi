/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeshResourceMng_CreateResourceByKind_10071270.h"
#include "heap_get_largest_free_10029150.h"
#include "Actor_ClearIndexTable_100220e0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoGeneratorRes_Constructor_10047f80.h"
#include "CMoResource_ConstructBase_10071d80.h"
#include "MeshResource_ctor_10176e80.h"
#include "ModelTranslucent_ReturnSelf_1001cf80.h"
#include "WeatherRes_Construct_101893b0.h"
#include "YmGetMem_or_error_100286b0.h"
#include "YmResourceFile_FindResourceNext_100740c0.h"
#include "YmResource_fn_10176f60_10176f60.h"
#include "YmResource_fn_10176fe0_10176fe0.h"

uint32_t MeshResourceMng_CreateResourceByKind(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d3;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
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
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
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
    uint32_t t143;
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
    uint32_t t169;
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
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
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
    case 0x10071294u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071294;
    case 0x10071298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071298;
    case 0x100712a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100712a8;
    case 0x100712c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100712c2;
    case 0x100712c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100712c7;
    case 0x100712d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100712d5;
    case 0x100712e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100712e4;
    case 0x100712f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100712f3;
    case 0x1007130cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007130c;
    case 0x10071329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071329;
    case 0x1007133bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007133b;
    case 0x10071354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071354;
    case 0x10071372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071372;
    case 0x10071385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071385;
    case 0x100713a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100713a2;
    case 0x100713b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100713b4;
    case 0x100713cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100713cf;
    case 0x100713dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100713db;
    case 0x100713f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100713f6;
    case 0x10071402u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071402;
    case 0x1007141du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007141d;
    case 0x10071429u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071429;
    case 0x10071446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071446;
    case 0x10071458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071458;
    case 0x10071475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071475;
    case 0x10071487u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071487;
    case 0x100714a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100714a4;
    case 0x100714b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100714b6;
    case 0x100714d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100714d3;
    case 0x100714edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100714ed;
    case 0x1007150du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007150d;
    case 0x1007151fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007151f;
    case 0x1007153cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007153c;
    case 0x10071556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071556;
    case 0x10071573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071573;
    case 0x10071585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071585;
    case 0x100715a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100715a2;
    case 0x100715b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100715b4;
    case 0x100715d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100715d1;
    case 0x100715e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100715e3;
    case 0x10071600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071600;
    case 0x10071612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071612;
    case 0x1007162fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007162f;
    case 0x10071641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071641;
    case 0x1007165eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007165e;
    case 0x10071670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071670;
    case 0x1007168eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007168e;
    case 0x1007169au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007169a;
    case 0x100716bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100716ba;
    case 0x100716ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100716dd;
    case 0x100716fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100716fa;
    case 0x1007170cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007170c;
    case 0x1007172cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007172c;
    case 0x1007174fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007174f;
    case 0x1007176cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007176c;
    case 0x1007177eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007177e;
    case 0x1007179bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007179b;
    case 0x100717adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100717ad;
    case 0x100717b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100717b4;
    case 0x100717b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100717b9;
    case 0x100717d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100717d1;
    case 0x100717e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100717e0;
    case 0x100717fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100717fd;
    case 0x1007180cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007180c;
    case 0x1007182au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007182a;
    case 0x10071833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071833;
    case 0x1007183au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007183a;
    case 0x1007183fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007183f;
    case 0x10071855u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071855;
    case 0x1007185cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007185c;
    case 0x1007185eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007185e;
    case 0x10071866u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071866;
    case 0x1007187au: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007187a;
    case 0x10071880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10071880;
    default: break;
    }

    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    edi = ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) >> 7u & 0x7ffffu) << 4u) - 0x10u;
L_10071298: ;
    E_10071298: ;
    *out_eax = eax;
    *out_edx = edx;
    t1 = heap_get_largest_free(1u, (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
    t2 = (*out_edx);
    if ((int32_t)t1 < (int32_t)(edi * 2u))
    {
        eax = t1;
        edx = t2;
        goto L_100712c2;
    }
    ecx = edi * 2u;
    edx = t2;
    E_100712a8: ;
    d3 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u)) + 0x4000cu));
    if ((xi_fsw(d3, (double)(XI_GLOBAL(float, 0x1032c8d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_100712d5;
    eax = xi_fsw(d3, (double)(XI_GLOBAL(float, 0x1032c8d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
L_100712c2: ;
    E_100712c2: ;
    esi = 4u;
L_100712c7: ;
    E_100712c7: ;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    t5 = YmResourceFile_FindResourceNext((*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (esi != 1u)
    {
        eax = t5;
        edx = t7;
        esi = esi - 1u;
        goto L_100712c7;
    }
    ecx = t6;
    edx = t7;
L_100712d5: ;
    E_100712d5: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) & 0x7fu) > 0x5fu) goto L_1007183a;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) & 0x7fu;
    E_100712e4: ;
    switch (eax)
    {
    case 0: ecx = 0u; goto L_10071833;
    case 1: ecx = 1u; goto L_1007174f;
    case 5: goto L_10071670;
    case 6: goto L_1007170c;
    case 7: ecx = 4u; goto L_1007169a;
    case 25: ecx = 5u; goto L_100716dd;
    case 27: ecx = 6u; goto L_10071385;
    case 28: goto L_100713b4;
    case 31: goto L_10071556;
    case 32: ecx = 9u; goto L_100712f3;
    case 33: ecx = 10u; goto L_10071585;
    case 37: ecx = 11u; goto L_100715b4;
    case 41: ecx = 12u; goto L_10071458;
    case 42: goto L_10071429;
    case 43: ecx = 14u; goto L_10071487;
    case 46: ecx = 15u; goto L_100713db;
    case 47: goto L_1007180c;
    case 48: ecx = 17u; goto L_10071612;
    case 49: goto L_100715e3;
    case 54: ecx = 19u; goto L_10071402;
    case 61: ecx = 20u; goto L_100717b4;
    case 62: ecx = 21u; goto L_1007177e;
    case 69: goto L_100714b6;
    case 74: ecx = 23u; goto L_100717e0;
    case 84: ecx = 24u; goto L_1007151f;
    case 88: goto L_100717ad;
    case 93: goto L_1007133b;
    case 94: ecx = 27u; goto L_100714ed;
    case 95: ecx = 28u; goto L_10071641;
    case 2: case 3: case 4: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 26: case 29: case 30: case 34: case 35: case 36: case 38: case 39: case 40: case 44: case 45: case 50: case 51: case 52: case 53: case 55: case 56: case 57: case 58: case 59: case 60: case 63: case 64: case 65: case 66: case 67: case 68: case 70: case 71: case 72: case 73: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 85: case 86: case 87: case 89: case 90: case 91: case 92: ecx = 29u; goto L_1007183a;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10071294: ;
    E_10071294: ;
    goto L_10071298;
L_100712f3: ;
    E_100712f3: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edi + 0x6du;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t174 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x6du, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t175 = (*out_ecx);
    t176 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t174 == 0u)
    {
        ecx = t175;
        edx = t176;
    E_10071329: ;
        t180 = ((xi_ld32(XI_PTR(unsigned char *, 0x24u)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, 0x24u)) & 0x80u)) ^ 0x1bu;
        xi_st32(XI_PTR(unsigned char *, 0x24u), (uint32_t)(t180));
        eax = t180;
        esi = 0u;
    }
    else
    {
        eax = t174;
        edx = t176;
        esi = t174;
    E_1007130c: ;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t177 = (*out_ecx);
        t178 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c8acu));
        t179 = ((xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) & 0x80u)) ^ 0x1bu;
        xi_st32(XI_PTR(unsigned char *, esi + 0x24u), (uint32_t)(t179));
        eax = t179;
        ecx = t177;
        edx = t178;
    }
L_1007185e: ;
    E_1007185e: ;
    if (esi == 0u) goto L_10071294;
    E_10071866: ;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi));
    t187 = xi_ld32(XI_PTR(unsigned char *, esi));
    pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t187 + 0x1cu)), 0x12u, 0u, esi, 0u, 1u, (uint32_t)(uintptr_t)(self));
    t188 = (*out_ecx);
    t189 = (*out_edx);
    if (arg1 == 0u)
    {
        ecx = t188;
        edx = t189;
    }
    else
    {
        ecx = t188;
        edx = t189;
    E_1007187a: ;
        t190 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x14u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x28u), (uint32_t)(t190));
    }
    E_10071880: ;
    xi_st16(XI_PTR(unsigned char *, esi + 0x1au), (uint16_t)((xi_ld16(XI_PTR(unsigned char *, esi + 0x1au)) & 0xfff1u) | 1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
L_1007133b: ;
    E_1007133b: ;
    *out_eax = eax;
    *out_ecx = edi + 0x51u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t167 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x51u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t168 = (*out_ecx);
    t169 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t167 == 0u)
    {
        eax = t167;
        ecx = t168;
    E_10071372: ;
        t173 = (xi_ld32(XI_PTR(unsigned char *, 0x24u)) & 0xffffff80u) ^ 0x5du;
        xi_st32(XI_PTR(unsigned char *, 0x24u), (uint32_t)(t173));
        edx = t173;
        esi = 0u;
    }
    else
    {
        eax = t167;
        edx = t169;
        esi = t167;
    E_10071354: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t170 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t171 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c880u));
        t172 = (xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) & 0xffffff80u) ^ 0x5du;
        xi_st32(XI_PTR(unsigned char *, esi + 0x24u), (uint32_t)(t172));
        eax = t170;
        ecx = t171;
        edx = t172;
    }
    goto L_1007185e;
L_10071385: ;
    E_10071385: ;
    *out_eax = edi + 0x6du;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t161 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x6du, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t162 = (*out_ecx);
    t163 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t161 == 0u)
    {
        eax = t161;
        ecx = t162;
        edx = t163;
        goto L_10071298;
    }
    eax = t161;
    edx = t163;
    esi = t161;
    E_100713a2: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t164 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t165 = (*out_ecx);
    t166 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c8acu));
    eax = t164;
    ecx = t165;
    edx = t166;
    goto L_1007185e;
L_100713b4: ;
    E_100713b4: ;
    *out_eax = eax;
    *out_ecx = edi + 0x30u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t155 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x30u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t156 = (*out_ecx);
    t157 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t155 == 0u)
    {
        eax = t155;
        ecx = t156;
        edx = t157;
        goto L_10071298;
    }
    eax = t155;
    edx = t157;
    E_100713cf: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t158 = (YmResource_fn_10176f60(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t159 = (*out_ecx);
    t160 = (*out_edx);
    eax = t158;
    ecx = t159;
    edx = t160;
L_1007185c: ;
    E_1007185c: ;
    esi = eax;
    goto L_1007185e;
L_100713db: ;
    E_100713db: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edi + 0x34u;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t149 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x34u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t150 = (*out_ecx);
    t151 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t149 == 0u)
    {
        eax = t149;
        ecx = t150;
        edx = t151;
        goto L_10071298;
    }
    eax = t149;
    edx = t151;
    E_100713f6: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t152 = (MeshResource_ctor(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t153 = (*out_ecx);
    t154 = (*out_edx);
    eax = t152;
    ecx = t153;
    edx = t154;
    goto L_1007185c;
L_10071402: ;
    E_10071402: ;
    *out_eax = edi + 0x30u;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t143 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x30u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t144 = (*out_ecx);
    t145 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t143 == 0u)
    {
        eax = t143;
        ecx = t144;
        edx = t145;
        goto L_10071298;
    }
    eax = t143;
    edx = t145;
    E_1007141d: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t146 = (YmResource_fn_10176fe0(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t147 = (*out_ecx);
    t148 = (*out_edx);
    eax = t146;
    ecx = t147;
    edx = t148;
    goto L_1007185c;
L_10071429: ;
    E_10071429: ;
    *out_eax = eax;
    *out_ecx = edi + 0x70u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t137 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x70u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t138 = (*out_ecx);
    t139 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t137 == 0u)
    {
        eax = t137;
        ecx = t138;
        edx = t139;
        goto L_10071298;
    }
    eax = t137;
    edx = t139;
    esi = t137;
    E_10071446: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t140 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t141 = (*out_ecx);
    t142 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c854u));
    eax = t140;
    ecx = t141;
    edx = t142;
    goto L_1007185e;
L_10071458: ;
    E_10071458: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edi + 0x52u;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t131 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x52u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t132 = (*out_ecx);
    t133 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t131 == 0u)
    {
        eax = t131;
        ecx = t132;
        edx = t133;
        goto L_10071298;
    }
    eax = t131;
    edx = t133;
    esi = t131;
    E_10071475: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t134 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t135 = (*out_ecx);
    t136 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c828u));
    eax = t134;
    ecx = t135;
    edx = t136;
    goto L_1007185e;
L_10071487: ;
    E_10071487: ;
    *out_eax = edi + 0x3cu;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t125 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x3cu, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t126 = (*out_ecx);
    t127 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t125 == 0u)
    {
        eax = t125;
        ecx = t126;
        edx = t127;
        goto L_10071298;
    }
    eax = t125;
    edx = t127;
    esi = t125;
    E_100714a4: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t128 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t129 = (*out_ecx);
    t130 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c7fcu));
    eax = t128;
    ecx = t129;
    edx = t130;
    goto L_1007185e;
L_100714b6: ;
    E_100714b6: ;
    *out_eax = eax;
    *out_ecx = edi + 0x40u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t117 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x40u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t118 = (*out_ecx);
    t119 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t117 == 0u)
    {
        eax = t117;
        ecx = t118;
        edx = t119;
        goto L_10071298;
    }
    eax = t117;
    edx = t119;
    esi = t117;
    E_100714d3: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t120 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t121 = (*out_edx);
    t122 = Actor_ClearIndexTable(XI_CAST(uint32_t *, esi + 0x30u));
    t123 = (*out_ecx);
    t124 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c7d0u));
    eax = t122;
    ecx = t123;
    edx = t124;
    goto L_1007185e;
L_100714ed: ;
    E_100714ed: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edi + 0x84u;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t111 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x84u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t112 = (*out_ecx);
    t113 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t111 == 0u)
    {
        eax = t111;
        ecx = t112;
        edx = t113;
        goto L_10071298;
    }
    eax = t111;
    edx = t113;
    esi = t111;
    E_1007150d: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t114 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t115 = (*out_ecx);
    t116 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c7a4u));
    eax = t114;
    ecx = t115;
    edx = t116;
    goto L_1007185e;
L_1007151f: ;
    E_1007151f: ;
    *out_eax = edi + 0x50u;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t103 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x50u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t104 = (*out_ecx);
    t105 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t103 == 0u)
    {
        eax = t103;
        ecx = t104;
        edx = t105;
        goto L_10071298;
    }
    eax = t103;
    edx = t105;
    esi = t103;
    E_1007153c: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t106 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t107 = (*out_edx);
    *out_edx = t107;
    { pnx_callee_eax = (*out_eax); t108 = (ModelTranslucent_ReturnSelf(esi + 0x30u, &pnx_callee_eax), pnx_callee_eax); }
    t109 = (*out_ecx);
    t110 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c778u));
    eax = t108;
    ecx = t109;
    edx = t110;
    goto L_1007185e;
L_10071556: ;
    E_10071556: ;
    *out_eax = eax;
    *out_ecx = edi + 0x30u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t97 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x30u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t98 = (*out_ecx);
    t99 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t97 == 0u)
    {
        eax = t97;
        ecx = t98;
        edx = t99;
        goto L_10071298;
    }
    eax = t97;
    edx = t99;
    esi = t97;
    E_10071573: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t100 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t101 = (*out_ecx);
    t102 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c74cu));
    eax = t100;
    ecx = t101;
    edx = t102;
    goto L_1007185e;
L_10071585: ;
    E_10071585: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edi + 0x30u;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t91 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x30u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t92 = (*out_ecx);
    t93 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t91 == 0u)
    {
        eax = t91;
        ecx = t92;
        edx = t93;
        goto L_10071298;
    }
    eax = t91;
    edx = t93;
    esi = t91;
    E_100715a2: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t94 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t95 = (*out_ecx);
    t96 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c720u));
    eax = t94;
    ecx = t95;
    edx = t96;
    goto L_1007185e;
L_100715b4: ;
    E_100715b4: ;
    *out_eax = edi + 0x50u;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t85 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x50u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t86 = (*out_ecx);
    t87 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t85 == 0u)
    {
        eax = t85;
        ecx = t86;
        edx = t87;
        goto L_10071298;
    }
    eax = t85;
    edx = t87;
    esi = t85;
    E_100715d1: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t88 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t89 = (*out_ecx);
    t90 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c6f4u));
    eax = t88;
    ecx = t89;
    edx = t90;
    goto L_1007185e;
L_100715e3: ;
    E_100715e3: ;
    *out_eax = eax;
    *out_ecx = edi + 0x31u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t79 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x31u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t80 = (*out_ecx);
    t81 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t79 == 0u)
    {
        eax = t79;
        ecx = t80;
        edx = t81;
        goto L_10071298;
    }
    eax = t79;
    edx = t81;
    esi = t79;
    E_10071600: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t82 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t83 = (*out_ecx);
    t84 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c6c8u));
    eax = t82;
    ecx = t83;
    edx = t84;
    goto L_1007185e;
L_10071612: ;
    E_10071612: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edi + 0x31u;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t73 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x31u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t74 = (*out_ecx);
    t75 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t73 == 0u)
    {
        eax = t73;
        ecx = t74;
        edx = t75;
        goto L_10071298;
    }
    eax = t73;
    edx = t75;
    esi = t73;
    E_1007162f: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t76 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t77 = (*out_ecx);
    t78 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c69cu));
    eax = t76;
    ecx = t77;
    edx = t78;
    goto L_1007185e;
L_10071641: ;
    E_10071641: ;
    *out_eax = edi + 0x31u;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t67 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x31u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t67 == 0u)
    {
        eax = t67;
        ecx = t68;
        edx = t69;
        goto L_10071298;
    }
    eax = t67;
    edx = t69;
    esi = t67;
    E_1007165e: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t70 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t71 = (*out_ecx);
    t72 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c670u));
    eax = t70;
    ecx = t71;
    edx = t72;
    goto L_1007185e;
L_10071670: ;
    E_10071670: ;
    *out_eax = eax;
    *out_ecx = edi + 0x128u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t61 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x128u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t61 == 0u)
    {
        eax = t61;
        ecx = t62;
        edx = t63;
        goto L_10071298;
    }
    eax = t61;
    edx = t63;
    E_1007168e: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t64 = (CMoGeneratorRes_Constructor(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
    goto L_1007185c;
L_1007169a: ;
    E_1007169a: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edi + 0x98u;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t53 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x98u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t53 == 0u)
    {
        eax = t53;
        ecx = t54;
        edx = t55;
        goto L_10071298;
    }
    eax = t53;
    edx = t55;
    esi = t53;
    E_100716ba: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t56 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t57 = (*out_edx);
    *out_edx = t57;
    { pnx_callee_eax = (*out_eax); t58 = (CMoAttachments_Construct(esi + 0x30u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c644u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x30u), (uint32_t)(0x1032c628u));
    eax = t58;
    ecx = t59;
    edx = t60;
    goto L_1007185e;
L_100716dd: ;
    E_100716dd: ;
    *out_eax = edi + 0x40u;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t47 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x40u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t48 = (*out_ecx);
    t49 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t47 == 0u)
    {
        eax = t47;
        ecx = t48;
        edx = t49;
        goto L_10071298;
    }
    eax = t47;
    edx = t49;
    esi = t47;
    E_100716fa: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t50 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t51 = (*out_ecx);
    t52 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c5fcu));
    eax = t50;
    ecx = t51;
    edx = t52;
    goto L_1007185e;
L_1007170c: ;
    E_1007170c: ;
    *out_eax = eax;
    *out_ecx = edi + 0xb8u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t39 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0xb8u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t39 == 0u)
    {
        eax = t39;
        ecx = t40;
        edx = t41;
        goto L_10071298;
    }
    eax = t39;
    edx = t41;
    esi = t39;
    E_1007172c: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t42 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t43 = (*out_edx);
    *out_edx = t43;
    { pnx_callee_eax = (*out_eax); t44 = (CMoAttachments_Construct(esi + 0x30u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c5d0u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x30u), (uint32_t)(0x1032c5b4u));
    eax = t44;
    ecx = t45;
    edx = t46;
    goto L_1007185e;
L_1007174f: ;
    E_1007174f: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edi + 0x40u;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t33 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x40u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t33 == 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        goto L_10071298;
    }
    eax = t33;
    edx = t35;
    esi = t33;
    E_1007176c: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t36 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c588u));
    eax = t36;
    ecx = t37;
    edx = t38;
    goto L_1007185e;
L_1007177e: ;
    E_1007177e: ;
    *out_eax = edi + 0x50u;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t27 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x50u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t27 == 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_10071298;
    }
    eax = t27;
    edx = t29;
    esi = t27;
    E_1007179b: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t30 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c55cu));
    eax = t30;
    ecx = t31;
    edx = t32;
    goto L_1007185e;
L_100717ad: ;
    E_100717ad: ;
    ecx = edi + 0x40u;
    loc_1c = edi + 0x40u;
L_100717b9: ;
    E_100717b9: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t21 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), loc_1c, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t21 == 0u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        goto L_10071298;
    }
    eax = t21;
    edx = t23;
    esi = t21;
    E_100717d1: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t24 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c530u));
    eax = t24;
    ecx = t25;
    edx = t26;
    goto L_1007185e;
L_100717b4: ;
    E_100717b4: ;
    edx = edi + 0x40u;
    loc_1c = edi + 0x40u;
    goto L_100717b9;
L_100717e0: ;
    E_100717e0: ;
    *out_eax = edi + 0x50u;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t15 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x50u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t15 == 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_10071298;
    }
    eax = t15;
    edx = t17;
    esi = t15;
    E_100717fd: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t18 = (CMoResource_ConstructBase(esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032c504u));
    eax = t18;
    ecx = t19;
    edx = t20;
    goto L_1007185e;
L_1007180c: ;
    E_1007180c: ;
    *out_eax = eax;
    *out_ecx = edi + 0xdcu;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t9 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0xdcu, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t9 == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10071298;
    }
    eax = t9;
    edx = t11;
    E_1007182a: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t12 = (WeatherRes_Construct(eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_1007185c;
L_10071833: ;
    E_10071833: ;
    edx = edi + 0x30u;
    loc_1c = edi + 0x30u;
L_1007183f: ;
    E_1007183f: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t181 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), loc_1c, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t182 = (*out_ecx);
    t183 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
    if (t181 == 0u)
    {
        eax = t181;
        ecx = t182;
        edx = t183;
        goto L_10071298;
    }
    eax = t181;
    edx = t183;
    E_10071855: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t184 = (CMoResource_ConstructBase(eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t185 = (*out_ecx);
    t186 = (*out_edx);
    eax = t184;
    ecx = t185;
    edx = t186;
    goto L_1007185c;
L_1007183a: ;
    E_1007183a: ;
    eax = edi + 0x30u;
    loc_1c = edi + 0x30u;
    goto L_1007183f;
    return 0u;
}
