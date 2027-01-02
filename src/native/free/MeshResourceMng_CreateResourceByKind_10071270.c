/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071270 */
#define XI_TYPED
#include "MeshResourceMng_CreateResourceByKind_10071270.h"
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
#include "heap_get_largest_free_10029150.h"

uintptr_t MeshResourceMng_CreateResourceByKind(uint32_t pnx_entry, struct o_10005a40_v6916 *self, struct o_10071270_2 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_10005a40_v6916 *machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6916 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6916 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d3;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uint32_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uint32_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uint32_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uint32_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uint32_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uint32_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uint32_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uint32_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uint32_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uint32_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uint32_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uint32_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uint32_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uint32_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071294;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071298;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100712a8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100712c2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100712c7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100712d5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100712e4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100712f3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007130c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071329;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007133b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071354;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071372;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071385;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100713a2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100713b4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100713cf;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100713db;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100713f6;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071402;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007141d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071429;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071446;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071458;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071475;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071487;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100714a4;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100714b6;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100714d3;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100714ed;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007150d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007151f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007153c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071556;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071573;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071585;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100715a2;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100715b4;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100715d1;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100715e3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071600;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071612;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007162f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071641;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007165e;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071670;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007168e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007169a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100716ba;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100716dd;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100716fa;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007170c;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007172c;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007174f;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007176c;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007177e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007179b;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100717ad;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100717b4;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100717b9;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100717d1;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100717e0;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100717fd;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007180c;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007182a;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071833;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007183a;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007183f;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071855;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007185c;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007185e;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071866;
        case 73:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007187a;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10071880;
        default:
            break;
    }
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    edi = (((self->f_4 >> 7u) & 0x7ffffu) << 4u) - 0x10u;
L_10071298:;
E_10071298:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    t1 = heap_get_largest_free(1u, (*out_edx), out_edx);
    t2 = (*out_edx);
    if (((int32_t)t1) < ((int32_t)((uint32_t)edi * 2u)))
    {
        eax = t1;
        edx = t2;
        goto L_100712c2;
    }
    ecx = (uint32_t)edi * 2u;
    edx = t2;
E_100712a8:;
    d3 = (double)((int32_t)((struct o_100108b0_v467 *)g_1047d128)->f_4000c);
    if ((xi_fsw(d3, (double)g_1032c8d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        goto L_100712d5;
    }
    eax = xi_fsw(d3, (double)g_1032c8d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
L_100712c2:;
E_100712c2:;
    esi = 4u;
L_100712c7:;
E_100712c7:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    t4 = g_1047d128;
    t5 = (XI_AT(-24) YmResourceFile_FindResourceNext((*out_edi), (*out_esi), &pnx_callee_eax, out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (esi != 1u)
    {
        eax = t5;
        edx = t7;
        esi = (uint32_t)esi - 1u;
        goto L_100712c7;
    }
    ecx = t6;
    edx = t7;
L_100712d5:;
E_100712d5:;
    if ((self->f_4 & 0x7fu) > 0x5fu)
    {
        goto L_1007183a;
    }
    eax = self->f_4 & 0x7fu;
E_100712e4:;
    switch ((uint32_t)eax)
    {
        case 0:
            ecx = 0u;
            goto L_10071833;
        case 1:
            ecx = 1u;
            goto L_1007174f;
        case 5:
            goto L_10071670;
        case 6:
            goto L_1007170c;
        case 7:
            ecx = 4u;
            goto L_1007169a;
        case 25:
            ecx = 5u;
            goto L_100716dd;
        case 27:
            ecx = 6u;
            goto L_10071385;
        case 28:
            goto L_100713b4;
        case 31:
            goto L_10071556;
        case 32:
            ecx = 9u;
            goto L_100712f3;
        case 33:
            ecx = 10u;
            goto L_10071585;
        case 37:
            ecx = 11u;
            goto L_100715b4;
        case 41:
            ecx = 12u;
            goto L_10071458;
        case 42:
            goto L_10071429;
        case 43:
            ecx = 14u;
            goto L_10071487;
        case 46:
            ecx = 15u;
            goto L_100713db;
        case 47:
            goto L_1007180c;
        case 48:
            ecx = 17u;
            goto L_10071612;
        case 49:
            goto L_100715e3;
        case 54:
            ecx = 19u;
            goto L_10071402;
        case 61:
            ecx = 20u;
            goto L_100717b4;
        case 62:
            ecx = 21u;
            goto L_1007177e;
        case 69:
            goto L_100714b6;
        case 74:
            ecx = 23u;
            goto L_100717e0;
        case 84:
            ecx = 24u;
            goto L_1007151f;
        case 88:
            goto L_100717ad;
        case 93:
            goto L_1007133b;
        case 94:
            ecx = 27u;
            goto L_100714ed;
        case 95:
            ecx = 28u;
            goto L_10071641;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 26:
            ;
        case 29:
            ;
        case 30:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 44:
            ;
        case 45:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ecx = 29u;
            goto L_1007183a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10071294:;
E_10071294:;
    goto L_10071298;
L_100712f3:;
E_100712f3:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edi + 0x6du;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t174 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x6du, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t175 = (*out_ecx);
    t176 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t174 == 0)
    {
        ecx = t175;
        edx = t176;
    E_10071329:;
        t180 = (((*(uint32_t *)XI_NARROW((uintptr_t)0x24u)) & 0xffffff00u) | ((*(uint32_t *)XI_NARROW((uintptr_t)0x24u)) & 0x80u)) ^ 0x1bu;
        *(uint32_t *)XI_NARROW((uintptr_t)0x24u) = t180;
        eax = t180;
        esi = 0u;
    }
    else
    {
        eax = t174;
        edx = t176;
        esi = t174;
    E_1007130c:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v465 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t177 = (*out_ecx);
        t178 = (uint32_t)(*out_edx);
        ((struct o_10071270_v465 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c8ac;
        t179 = (((uint32_t)((struct o_10071270_v465 *)esi)->f_24 & 0xffffff00u) | ((uint32_t)((struct o_10071270_v465 *)esi)->f_24 & 0x80u)) ^ 0x1bu;
        ((struct o_10071270_v465 *)esi)->f_24 = t179;
        eax = t179;
        ecx = t177;
        edx = t178;
    }
L_1007185e:;
E_1007185e:;
    if (esi == 0)
    {
        goto L_10071294;
    }
E_10071866:;
    *out_edx = *((uintptr_t *)esi);
    t187 = *((uintptr_t *)esi);
    XI_CALL_AT(-20, (uintptr_t)((struct o_100446a0_v319 *)t187)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 1u, (uintptr_t)self);
    t188 = (*out_ecx);
    t189 = (*out_edx);
    if (arg1 == 0)
    {
        ecx = t188;
        edx = t189;
    }
    else
    {
        ecx = t188;
        edx = t189;
    E_1007187a:;
        t190 = arg1->f_14;
        ((struct o_10071270_v495 *)esi)->f_28 = t190;
    }
E_10071880:;
    ((struct o_10062900_v343 *)esi)->f_1a = (uint16_t)((((struct o_10062900_v343 *)esi)->f_1a & 0xfff1u) | 1u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)((struct o_10062900_v343 *)esi);
L_1007133b:;
E_1007133b:;
    *out_eax = eax;
    *out_ecx = (uint32_t)edi + 0x51u;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t167 = (XI_AT(-32) YmGetMem_or_error(0u, (void *)(*out_ecx), (uint32_t)edi + 0x51u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t168 = (*out_ecx);
    t169 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t167 == 0)
    {
        eax = t167;
        ecx = t168;
    E_10071372:;
        t173 = ((*(uint32_t *)XI_NARROW((uintptr_t)0x24u)) & 0xffffff80u) ^ 0x5du;
        *(uint32_t *)XI_NARROW((uintptr_t)0x24u) = t173;
        edx = t173;
        esi = 0u;
    }
    else
    {
        eax = t167;
        edx = t169;
        esi = t167;
    E_10071354:;
        *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
        {
            pnx_callee_eax = (*out_eax);
            t170 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v465 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t171 = (*out_ecx);
        ((struct o_10071270_v465 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c880;
        t172 = ((uint32_t)((struct o_10071270_v465 *)esi)->f_24 & 0xffffff80u) ^ 0x5du;
        ((struct o_10071270_v465 *)esi)->f_24 = t172;
        eax = t170;
        ecx = t171;
        edx = t172;
    }
    goto L_1007185e;
L_10071385:;
E_10071385:;
    *out_eax = (uint32_t)edi + 0x6du;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t161 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x6du, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t162 = (*out_ecx);
    t163 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t161 == 0)
    {
        eax = t161;
        ecx = t162;
        edx = t163;
        goto L_10071298;
    }
    eax = t161;
    edx = t163;
    esi = t161;
E_100713a2:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t164 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t165 = (*out_ecx);
    t166 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c8ac;
    eax = t164;
    ecx = t165;
    edx = t166;
    goto L_1007185e;
L_100713b4:;
E_100713b4:;
    *out_eax = eax;
    *out_ecx = (uint32_t)edi + 0x30u;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t155 = (XI_AT(-32) YmGetMem_or_error(0u, (void *)(*out_ecx), (uint32_t)edi + 0x30u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t156 = (*out_ecx);
    t157 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t155 == 0)
    {
        eax = t155;
        ecx = t156;
        edx = t157;
        goto L_10071298;
    }
    eax = t155;
    edx = t157;
E_100713cf:;
    *out_eax = (uintptr_t)((struct o_10071270_v619 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t158 = (YmResource_fn_10176f60((struct o_10176f60_0 *)((struct o_10071270_v619 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t159 = (*out_ecx);
    t160 = (uint32_t)(*out_edx);
    eax = t158;
    ecx = t159;
    edx = t160;
L_1007185c:;
E_1007185c:;
    esi = eax;
    goto L_1007185e;
L_100713db:;
E_100713db:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edi + 0x34u;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t149 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x34u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t150 = (*out_ecx);
    t151 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t149 == 0)
    {
        eax = t149;
        ecx = t150;
        edx = t151;
        goto L_10071298;
    }
    eax = t149;
    edx = t151;
E_100713f6:;
    *out_eax = (uintptr_t)((struct o_10071270_v661 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t152 = (MeshResource_ctor((struct o_10176e80_0 *)((struct o_10071270_v661 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t153 = (*out_ecx);
    t154 = (uint32_t)(*out_edx);
    eax = t152;
    ecx = t153;
    edx = t154;
    goto L_1007185c;
L_10071402:;
E_10071402:;
    *out_eax = (uint32_t)edi + 0x30u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t143 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x30u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t144 = (*out_ecx);
    t145 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t143 == 0)
    {
        eax = t143;
        ecx = t144;
        edx = t145;
        goto L_10071298;
    }
    eax = t143;
    edx = t145;
E_1007141d:;
    *out_eax = (uintptr_t)((struct o_10071270_v702 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t146 = (YmResource_fn_10176fe0((struct o_10176fe0_0 *)((struct o_10071270_v702 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t147 = (*out_ecx);
    t148 = (uint32_t)(*out_edx);
    eax = t146;
    ecx = t147;
    edx = t148;
    goto L_1007185c;
L_10071429:;
E_10071429:;
    *out_eax = eax;
    *out_ecx = (uint32_t)edi + 0x70u;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t137 = (XI_AT(-32) YmGetMem_or_error(0u, (void *)(*out_ecx), (uint32_t)edi + 0x70u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t138 = (*out_ecx);
    t139 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t137 == 0)
    {
        eax = t137;
        ecx = t138;
        edx = t139;
        goto L_10071298;
    }
    eax = t137;
    edx = t139;
    esi = t137;
E_10071446:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t140 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v747 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t141 = (*out_ecx);
    t142 = (uint32_t)(*out_edx);
    ((struct o_10071270_v747 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c854;
    eax = t140;
    ecx = t141;
    edx = t142;
    goto L_1007185e;
L_10071458:;
E_10071458:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edi + 0x52u;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t131 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x52u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t132 = (*out_ecx);
    t133 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t131 == 0)
    {
        eax = t131;
        ecx = t132;
        edx = t133;
        goto L_10071298;
    }
    eax = t131;
    edx = t133;
    esi = t131;
E_10071475:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t134 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t135 = (*out_ecx);
    t136 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c828;
    eax = t134;
    ecx = t135;
    edx = t136;
    goto L_1007185e;
L_10071487:;
E_10071487:;
    *out_eax = (uint32_t)edi + 0x3cu;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t125 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x3cu, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t126 = (*out_ecx);
    t127 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t125 == 0)
    {
        eax = t125;
        ecx = t126;
        edx = t127;
        goto L_10071298;
    }
    eax = t125;
    edx = t127;
    esi = t125;
E_100714a4:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t128 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t129 = (*out_ecx);
    t130 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c7fc;
    eax = t128;
    ecx = t129;
    edx = t130;
    goto L_1007185e;
L_100714b6:;
E_100714b6:;
    *out_eax = eax;
    *out_ecx = (uint32_t)edi + 0x40u;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t117 = (XI_AT(-32) YmGetMem_or_error(0u, (void *)(*out_ecx), (uint32_t)edi + 0x40u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t118 = (*out_ecx);
    t119 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t117 == 0)
    {
        eax = t117;
        ecx = t118;
        edx = t119;
        goto L_10071298;
    }
    eax = t117;
    edx = t119;
    esi = t117;
E_100714d3:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t120 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v876 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t121 = (uint32_t)(*out_edx);
    t122 = Actor_ClearIndexTable((uintptr_t)(&((struct o_10071270_v876 *)esi)->a_4[11]));
    t123 = (*out_ecx);
    t124 = (uint32_t)(*out_edx);
    ((struct o_10071270_v876 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c7d0;
    eax = t122;
    ecx = t123;
    edx = t124;
    goto L_1007185e;
L_100714ed:;
E_100714ed:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edi + 0x84u;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t111 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x84u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t112 = (*out_ecx);
    t113 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t111 == 0)
    {
        eax = t111;
        ecx = t112;
        edx = t113;
        goto L_10071298;
    }
    eax = t111;
    edx = t113;
    esi = t111;
E_1007150d:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t114 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t115 = (*out_ecx);
    t116 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c7a4;
    eax = t114;
    ecx = t115;
    edx = t116;
    goto L_1007185e;
L_1007151f:;
E_1007151f:;
    *out_eax = (uint32_t)edi + 0x50u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t103 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x50u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t104 = (*out_ecx);
    t105 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t103 == 0)
    {
        eax = t103;
        ecx = t104;
        edx = t105;
        goto L_10071298;
    }
    eax = t103;
    edx = t105;
    esi = t103;
E_1007153c:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t106 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t107 = (uint32_t)(*out_edx);
    *out_edx = t107;
    {
        pnx_callee_eax = (*out_eax);
        t108 = (ModelTranslucent_ReturnSelf((uint32_t)(uintptr_t)(&((struct o_10071270_v580 *)esi)->a_4[11]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t109 = (*out_ecx);
    t110 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c778;
    eax = t108;
    ecx = t109;
    edx = t110;
    goto L_1007185e;
L_10071556:;
E_10071556:;
    *out_eax = eax;
    *out_ecx = (uint32_t)edi + 0x30u;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t97 = (XI_AT(-32) YmGetMem_or_error(0u, (void *)(*out_ecx), (uint32_t)edi + 0x30u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t98 = (*out_ecx);
    t99 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t97 == 0)
    {
        eax = t97;
        ecx = t98;
        edx = t99;
        goto L_10071298;
    }
    eax = t97;
    edx = t99;
    esi = t97;
E_10071573:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t100 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t101 = (*out_ecx);
    t102 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c74c;
    eax = t100;
    ecx = t101;
    edx = t102;
    goto L_1007185e;
L_10071585:;
E_10071585:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edi + 0x30u;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t91 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x30u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t92 = (*out_ecx);
    t93 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t91 == 0)
    {
        eax = t91;
        ecx = t92;
        edx = t93;
        goto L_10071298;
    }
    eax = t91;
    edx = t93;
    esi = t91;
E_100715a2:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t94 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t95 = (*out_ecx);
    t96 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c720;
    eax = t94;
    ecx = t95;
    edx = t96;
    goto L_1007185e;
L_100715b4:;
E_100715b4:;
    *out_eax = (uint32_t)edi + 0x50u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t85 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x50u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t86 = (*out_ecx);
    t87 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t85 == 0)
    {
        eax = t85;
        ecx = t86;
        edx = t87;
        goto L_10071298;
    }
    eax = t85;
    edx = t87;
    esi = t85;
E_100715d1:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t88 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t89 = (*out_ecx);
    t90 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c6f4;
    eax = t88;
    ecx = t89;
    edx = t90;
    goto L_1007185e;
L_100715e3:;
E_100715e3:;
    *out_eax = eax;
    *out_ecx = (uint32_t)edi + 0x31u;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t79 = (XI_AT(-32) YmGetMem_or_error(0u, (void *)(*out_ecx), (uint32_t)edi + 0x31u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t80 = (*out_ecx);
    t81 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t79 == 0)
    {
        eax = t79;
        ecx = t80;
        edx = t81;
        goto L_10071298;
    }
    eax = t79;
    edx = t81;
    esi = t79;
E_10071600:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t82 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t83 = (*out_ecx);
    t84 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c6c8;
    eax = t82;
    ecx = t83;
    edx = t84;
    goto L_1007185e;
L_10071612:;
E_10071612:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edi + 0x31u;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t73 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x31u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t74 = (*out_ecx);
    t75 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t73 == 0)
    {
        eax = t73;
        ecx = t74;
        edx = t75;
        goto L_10071298;
    }
    eax = t73;
    edx = t75;
    esi = t73;
E_1007162f:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t76 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t77 = (*out_ecx);
    t78 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c69c;
    eax = t76;
    ecx = t77;
    edx = t78;
    goto L_1007185e;
L_10071641:;
E_10071641:;
    *out_eax = (uint32_t)edi + 0x31u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t67 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x31u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t67 == 0)
    {
        eax = t67;
        ecx = t68;
        edx = t69;
        goto L_10071298;
    }
    eax = t67;
    edx = t69;
    esi = t67;
E_1007165e:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t70 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t71 = (*out_ecx);
    t72 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c670;
    eax = t70;
    ecx = t71;
    edx = t72;
    goto L_1007185e;
L_10071670:;
E_10071670:;
    *out_eax = eax;
    *out_ecx = (uint32_t)edi + 0x128u;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t61 = (XI_AT(-32) YmGetMem_or_error(0u, (void *)(*out_ecx), (uint32_t)edi + 0x128u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t61 == 0)
    {
        eax = t61;
        ecx = t62;
        edx = t63;
        goto L_10071298;
    }
    eax = t61;
    edx = t63;
E_1007168e:;
    *out_eax = (uintptr_t)((struct o_10071270_v1267 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t64 = (CMoGeneratorRes_Constructor((struct o_10047f80_0 *)((struct o_10071270_v1267 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
    goto L_1007185c;
L_1007169a:;
E_1007169a:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edi + 0x98u;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t53 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x98u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t53 == 0)
    {
        eax = t53;
        ecx = t54;
        edx = t55;
        goto L_10071298;
    }
    eax = t53;
    edx = t55;
    esi = t53;
E_100716ba:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t56 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v1312 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t57 = (uint32_t)(*out_edx);
    *out_edx = t57;
    {
        pnx_callee_eax = (*out_eax);
        t58 = (CMoAttachments_Construct((uintptr_t)(&((struct o_10071270_v1312 *)esi)->f_30), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    ((struct o_10071270_v1312 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c644;
    ((struct o_10071270_v1312 *)esi)->f_30 = (uintptr_t)c_1032c628;
    eax = t58;
    ecx = t59;
    edx = t60;
    goto L_1007185e;
L_100716dd:;
E_100716dd:;
    *out_eax = (uint32_t)edi + 0x40u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t47 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x40u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t48 = (*out_ecx);
    t49 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t47 == 0)
    {
        eax = t47;
        ecx = t48;
        edx = t49;
        goto L_10071298;
    }
    eax = t47;
    edx = t49;
    esi = t47;
E_100716fa:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t50 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t51 = (*out_ecx);
    t52 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c5fc;
    eax = t50;
    ecx = t51;
    edx = t52;
    goto L_1007185e;
L_1007170c:;
E_1007170c:;
    *out_eax = eax;
    *out_ecx = (uint32_t)edi + 0xb8u;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t39 = (XI_AT(-32) YmGetMem_or_error(0u, (void *)(*out_ecx), (uint32_t)edi + 0xb8u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t39 == 0)
    {
        eax = t39;
        ecx = t40;
        edx = t41;
        goto L_10071298;
    }
    eax = t39;
    edx = t41;
    esi = t39;
E_1007172c:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v1312 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t43 = (uint32_t)(*out_edx);
    *out_edx = t43;
    {
        pnx_callee_eax = (*out_eax);
        t44 = (CMoAttachments_Construct((uintptr_t)(&((struct o_10071270_v1312 *)esi)->f_30), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    ((struct o_10071270_v1312 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c5d0;
    ((struct o_10071270_v1312 *)esi)->f_30 = (uintptr_t)c_1032c5b4;
    eax = t44;
    ecx = t45;
    edx = t46;
    goto L_1007185e;
L_1007174f:;
E_1007174f:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edi + 0x40u;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t33 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x40u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t33 == 0)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        goto L_10071298;
    }
    eax = t33;
    edx = t35;
    esi = t33;
E_1007176c:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t36 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t37 = (*out_ecx);
    t38 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c588;
    eax = t36;
    ecx = t37;
    edx = t38;
    goto L_1007185e;
L_1007177e:;
E_1007177e:;
    *out_eax = (uint32_t)edi + 0x50u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t27 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x50u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t27 == 0)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_10071298;
    }
    eax = t27;
    edx = t29;
    esi = t27;
E_1007179b:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t31 = (*out_ecx);
    t32 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c55c;
    eax = t30;
    ecx = t31;
    edx = t32;
    goto L_1007185e;
L_100717ad:;
E_100717ad:;
    ecx = (uint32_t)edi + 0x40u;
    loc_1c = (uint32_t)edi + 0x40u;
L_100717b9:;
E_100717b9:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), loc_1c, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t21 == 0)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        goto L_10071298;
    }
    eax = t21;
    edx = t23;
    esi = t21;
E_100717d1:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c530;
    eax = t24;
    ecx = t25;
    edx = t26;
    goto L_1007185e;
L_100717b4:;
E_100717b4:;
    edx = (uint32_t)edi + 0x40u;
    loc_1c = (uint32_t)edi + 0x40u;
    goto L_100717b9;
L_100717e0:;
E_100717e0:;
    *out_eax = (uint32_t)edi + 0x50u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t15 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (uint32_t)edi + 0x50u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t15 == 0)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_10071298;
    }
    eax = t15;
    edx = t17;
    esi = t15;
E_100717fd:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v580 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    ((struct o_10071270_v580 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032c504;
    eax = t18;
    ecx = t19;
    edx = t20;
    goto L_1007185e;
L_1007180c:;
E_1007180c:;
    *out_eax = eax;
    *out_ecx = (uint32_t)edi + 0xdcu;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-32) YmGetMem_or_error(0u, (void *)(*out_ecx), (uint32_t)edi + 0xdcu, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t9 == 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10071298;
    }
    eax = t9;
    edx = t11;
E_1007182a:;
    *out_eax = (uintptr_t)((struct o_10071270_v1634 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (WeatherRes_Construct((struct o_101893b0_0 *)((struct o_10071270_v1634 *)eax), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_1007185c;
L_10071833:;
E_10071833:;
    edx = (uint32_t)edi + 0x30u;
    loc_1c = (uint32_t)edi + 0x30u;
L_1007183f:;
E_1007183f:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t181 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), loc_1c, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t182 = (*out_ecx);
    t183 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t181 == 0)
    {
        eax = t181;
        ecx = t182;
        edx = t183;
        goto L_10071298;
    }
    eax = t181;
    edx = t183;
E_10071855:;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t184 = (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10071270_v407 *)eax), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t185 = (*out_ecx);
    t186 = (uint32_t)(*out_edx);
    eax = t184;
    ecx = t185;
    edx = t186;
    goto L_1007185c;
L_1007183a:;
E_1007183a:;
    eax = (uint32_t)edi + 0x30u;
    loc_1c = (uint32_t)edi + 0x30u;
    goto L_1007183f;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeshResourceMng_CreateResourceByKind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) MeshResourceMng_CreateResourceByKind(((a0) == 0x10071294u ? 1u : (a0) == 0x10071298u ? 2u : (a0) == 0x100712a8u ? 3u : (a0) == 0x100712c2u ? 4u : (a0) == 0x100712c7u ? 5u : (a0) == 0x100712d5u ? 6u : (a0) == 0x100712e4u ? 7u : (a0) == 0x100712f3u ? 8u : (a0) == 0x1007130cu ? 9u : (a0) == 0x10071329u ? 10u : (a0) == 0x1007133bu ? 11u : (a0) == 0x10071354u ? 12u : (a0) == 0x10071372u ? 13u : (a0) == 0x10071385u ? 14u : (a0) == 0x100713a2u ? 15u : (a0) == 0x100713b4u ? 16u : (a0) == 0x100713cfu ? 17u : (a0) == 0x100713dbu ? 18u : (a0) == 0x100713f6u ? 19u : (a0) == 0x10071402u ? 20u : (a0) == 0x1007141du ? 21u : (a0) == 0x10071429u ? 22u : (a0) == 0x10071446u ? 23u : (a0) == 0x10071458u ? 24u : (a0) == 0x10071475u ? 25u : (a0) == 0x10071487u ? 26u : (a0) == 0x100714a4u ? 27u : (a0) == 0x100714b6u ? 28u : (a0) == 0x100714d3u ? 29u : (a0) == 0x100714edu ? 30u : (a0) == 0x1007150du ? 31u : (a0) == 0x1007151fu ? 32u : (a0) == 0x1007153cu ? 33u : (a0) == 0x10071556u ? 34u : (a0) == 0x10071573u ? 35u : (a0) == 0x10071585u ? 36u : (a0) == 0x100715a2u ? 37u : (a0) == 0x100715b4u ? 38u : (a0) == 0x100715d1u ? 39u : (a0) == 0x100715e3u ? 40u : (a0) == 0x10071600u ? 41u : (a0) == 0x10071612u ? 42u : (a0) == 0x1007162fu ? 43u : (a0) == 0x10071641u ? 44u : (a0) == 0x1007165eu ? 45u : (a0) == 0x10071670u ? 46u : (a0) == 0x1007168eu ? 47u : (a0) == 0x1007169au ? 48u : (a0) == 0x100716bau ? 49u : (a0) == 0x100716ddu ? 50u : (a0) == 0x100716fau ? 51u : (a0) == 0x1007170cu ? 52u : (a0) == 0x1007172cu ? 53u : (a0) == 0x1007174fu ? 54u : (a0) == 0x1007176cu ? 55u : (a0) == 0x1007177eu ? 56u : (a0) == 0x1007179bu ? 57u : (a0) == 0x100717adu ? 58u : (a0) == 0x100717b4u ? 59u : (a0) == 0x100717b9u ? 60u : (a0) == 0x100717d1u ? 61u : (a0) == 0x100717e0u ? 62u : (a0) == 0x100717fdu ? 63u : (a0) == 0x1007180cu ? 64u : (a0) == 0x1007182au ? 65u : (a0) == 0x10071833u ? 66u : (a0) == 0x1007183au ? 67u : (a0) == 0x1007183fu ? 68u : (a0) == 0x10071855u ? 69u : (a0) == 0x1007185cu ? 70u : (a0) == 0x1007185eu ? 71u : (a0) == 0x10071866u ? 72u : (a0) == 0x1007187au ? 73u : (a0) == 0x10071880u ? 74u : 0u), (struct o_10005a40_v6916 *)(uintptr_t)(a1), (struct o_10071270_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10005a40_v6916 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
