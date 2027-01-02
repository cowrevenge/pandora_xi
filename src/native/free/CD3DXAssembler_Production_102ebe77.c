/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ebe77 */
#define XI_TYPED
#include "CD3DXAssembler_Production_102ebe77.h"
#include "CD3DXAssembler_DecodeMask_102eb17e.h"
#include "CD3DXAssembler_DecodeRegister_102eb2c8.h"
#include "CD3DXAssembler_DecodeSwizzle_102eb227.h"
#include "CD3DXAssembler_SetConstant_102eb669.h"
#include "CD3DXAssembler_UpdateDebugFileLine_102eb7e8.h"
#include "CD3DXDwStack_GetLastError_102f52d5.h"
#include "CD3DXDwStack_Pop_102f52a1.h"
#include "CD3DXDwStack_Push_102f5233.h"
#include "CD3DXSzStack_GetLastError_102f5408.h"
#include "CD3DXSzStack_Pop_102f53d4.h"
#include "CD3DXSzStack_Push_102f5321.h"
#include "fn_103128b2_103128b2.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CD3DXAssembler_Error */
#ifdef XI_JUDGE32
#include "CD3DXAssembler_Error_102ea931.h"
#ifdef XI_STACK
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CD3DXAssembler_Error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CD3DXAssembler_Error(sp, ...) (CD3DXAssembler_Error)(__VA_ARGS__)
#endif
/* not converted yet: fn_10313683 */
#ifdef XI_JUDGE32
#include "fn_10313683_10313683.h"
#ifdef XI_STACK
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t fn_10313683(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define fn_10313683(sp, ...) (fn_10313683)(__VA_ARGS__)
#endif
void CD3DXAssembler_Production(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uintptr_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x6, uint32_t arg_0x7, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-52)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10004f10_18 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6146 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100be760_v3108 l_34;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    float l_18;
    struct o_10004f10_18 *l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    double loc_18_f;
    uintptr_t loc_20;
    uint32_t loc_38;
    uintptr_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uintptr_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uintptr_t t115;
    uint32_t t116;
    uintptr_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uintptr_t t120;
    uint32_t t121;
    uint32_t t122;
    uintptr_t t123;
    uint32_t t124;
    uint32_t t125;
    uintptr_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uint32_t t137;
    uintptr_t t138;
    uint32_t t139;
    uintptr_t t14;
    uint32_t t140;
    uintptr_t t141;
    uint32_t t142;
    uint32_t t143;
    uintptr_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uintptr_t t15;
    uint32_t t150;
    uint32_t t151;
    uintptr_t t152;
    uint32_t t153;
    uintptr_t t154;
    uint32_t t155;
    uint32_t t156;
    uintptr_t t157;
    uint32_t t158;
    uint32_t t159;
    uintptr_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uintptr_t t164;
    uint32_t t165;
    uintptr_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uintptr_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uintptr_t t180;
    uint32_t t181;
    uintptr_t t182;
    uint32_t t183;
    uintptr_t t184;
    uint32_t t185;
    uint32_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uint32_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uintptr_t t199;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    struct o_10004f10_18 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    struct o_10004f10_18 *t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    struct o_10004f10_18 *t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uintptr_t t91;
    uint32_t t92;
    struct o_10004f10_18 *t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uint32_t t97;
    uintptr_t t98;
    uint32_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ebe90;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ebe9f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ebead;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebeb8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebec8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_102ebecd;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebed3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebeda;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebee6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ebef2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ebf03;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ebf11;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebf1c;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebf2d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ebf3b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebf47;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ebf55;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ebf60;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ebf6b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebf76;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebf84;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ebf89;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ebf97;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebfa2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebfad;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ebfb9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebfc5;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ebfd3;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebfde;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ebfeb;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ebff9;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec005;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec013;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec01e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec02c;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec037;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec044;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec052;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec05c;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec068;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec076;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec081;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec08c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec09a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec0a5;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec0ae;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec0bb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_c = l_c;
            goto E_102ec0d0;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec0dd;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec0eb;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec0f5;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec0ff;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec10b;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec119;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec124;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec12f;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec13a;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec148;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec153;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec160;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec16e;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec178;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec182;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec18c;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec198;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec1a6;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec1aa;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec1b2;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec1bd;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec1cc;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec1e4;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec1ee;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec1fc;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec204;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec20c;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec219;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec227;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_102ec231;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_102ec241;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_102ec254;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_102ec25e;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec268;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec276;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec285;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec293;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec298;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec29e;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec2a5;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec2ae;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec2b5;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec2bc;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec2c3;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec2ca;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec2d5;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec2dc;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec2ea;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec2f8;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec306;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec312;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec31a;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec326;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec334;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec33d;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec344;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec350;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec35f;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec366;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec36c;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec371;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec377;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec379;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec389;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec38f;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec39d;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec3ac;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec3b7;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec3c6;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec3de;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec3e8;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec3f8;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec403;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec412;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec42a;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec438;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec440;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec44c;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec457;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec466;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102ec47d;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102ec48b;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec495;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec4a3;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec4ac;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec4b3;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec4bc;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec4c1;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec4c7;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec4c9;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec4ce;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec4d5;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec4e1;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec4ea;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec4f5;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_102ec4f7;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec502;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec510;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec51b;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102ec529;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102ec530;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102ec539;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102ec540;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102ec545;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec54a;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102ec550;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec552;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec55a;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec566;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec574;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102ec588;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_102ec593;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_44 = l_44.f_0;
            goto E_102ec595;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_102ec5a4;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec5ab;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ec5b1;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec5bb;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec5c8;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec5cf;
        case 168:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec5d4;
        case 169:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec5dd;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec5e8;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ec5ea;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec5f8;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec604;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ec60e;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec616;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec622;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ec62c;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ec632;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ec634;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec639;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102ec647;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec653;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec661;
        case 184:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec66c;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec678;
        case 186:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ec67f;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec694;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_18_f = l_18;
            goto E_102ec697;
        case 189:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_18_f = l_18;
            goto E_102ec69a;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_18_f = l_18;
            goto E_102ec69d;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ec6a2;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ec6a3;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6aa;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6ae;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6b6;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6ba;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6c2;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6c6;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6ce;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6d2;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6da;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6de;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6e6;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ec6ea;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            goto E_102ec6fa;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            goto E_102ec6fd;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_38.f_0 = in_ebx;
    l_3c.f_0 = in_esi;
    if (((uint32_t)arg_0x4 - 4u) > 0x2eu)
    {
        eax = (uint32_t)arg_0x4 - 4u;
        edx = (uint32_t)in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_38 = in_ebx;
        loc_3c = in_esi;
        goto L_102ec6a3;
    }
    eax = (uint32_t)arg_0x4 - 4u;
E_102ebe90:;
    l_40.f_0 = in_edi;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102ebe9f;
        case 1:
            goto L_102ebf03;
        case 6:
            goto L_102ebf3b;
        case 9:
            goto L_102ebf89;
        case 10:
            goto L_102ebfb9;
        case 11:
            goto L_102ec005;
        case 12:
            goto L_102ec068;
        case 13:
            goto L_102ec10b;
        case 14:
            goto L_102ec198;
        case 15:
            goto L_102ec1b2;
        case 16:
            goto L_102ec219;
        case 17:
            goto L_102ec268;
        case 18:
            goto L_102ec31a;
        case 19:
            goto L_102ec38f;
        case 20:
            goto L_102ec3ac;
        case 21:
            goto L_102ec3f8;
        case 22:
            goto L_102ec44c;
        case 23:
            goto L_102ec495;
        case 24:
            goto L_102ec4d5;
        case 25:
            goto L_102ec502;
        case 26:
            goto L_102ec55a;
        case 27:
            edx = (uint32_t)in_edx;
            loc_4 = in_ebp;
            loc_38 = in_ebx;
            loc_3c = in_esi;
            loc_40 = in_edi;
            goto L_102ebef2;
        case 28:
            ;
        case 30:
            ;
        case 32:
            ;
        case 34:
            ;
        case 36:
            eax = 22u;
            goto L_102ec5ab;
        case 29:
            ;
        case 31:
            ;
        case 33:
            ;
        case 35:
            ;
        case 37:
            eax = 23u;
            goto L_102ec5d4;
        case 38:
            ;
        case 39:
            goto L_102ec5f8;
        case 40:
            goto L_102ec616;
        case 43:
            goto L_102ec639;
        case 44:
            goto L_102ec653;
        case 45:
            goto L_102ec66c;
        case 46:
            goto L_102ec67f;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 7:
            ;
        case 8:
            ;
        case 41:
            ;
        case 42:
            eax = 30u;
            edx = (uint32_t)in_edx;
            ebx = in_ebx;
            loc_4 = in_ebp;
            loc_38 = in_ebx;
            loc_3c = in_esi;
            loc_40 = in_edi;
            goto L_102ec6a2;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102ebe9f:;
E_102ebe9f:;
    l_44.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x24u, (uintptr_t)(&l_10), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t185 = (uint32_t)(*out_edx);
    edx = t185;
E_102ebead:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x24u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t186 = (uint32_t)(*out_edx);
    edx = t186;
E_102ebeb8:;
    t187 = arg_0x4;
    if ((((uint32_t)t187 | (uint32_t)l_10) & 0xffffff00u) == 0u)
    {
        eax = t187;
        goto L_102ebeda;
    }
    eax = t187;
    ecx = (uint32_t)t187 | (uint32_t)l_10;
L_102ebec8:;
E_102ebec8:;
    l_44.f_0 = (uintptr_t)(&g_10346a4c);
    loc_44 = (uintptr_t)(&g_10346a4c);
L_102ebecd:;
E_102ebecd:;
    l_48.f_0 = self;
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        t188 = CD3DXAssembler_Error(-76, 0x0u, self, loc_44, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, loc_44);
    }
    t189 = (*out_edx);
    eax = t188;
    edx = t189;
E_102ebed3:;
    ebx = in_ebx;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
L_102ec6a2:;
E_102ec6a2:;
    edi = loc_40;
L_102ec6a3:;
E_102ec6a3:;
    *out_eax = eax;
    *out_edx = edx;
    t192 = CD3DXSzStack_GetLastError((struct o_102f5408_0 *)self);
    t193 = (*out_ecx);
    t194 = (*out_edx);
    eax = t192;
    ecx = t193;
    edx = t194;
E_102ec6aa:;
    if (((int32_t)eax) < 0)
    {
        goto L_102ec6ea;
    }
E_102ec6ae:;
    *out_eax = eax;
    *out_edx = edx;
    t195 = CD3DXDwStack_GetLastError((struct o_102f52d5_0 *)(self + 0x14u));
    t196 = (*out_ecx);
    t197 = (*out_edx);
    eax = t195;
    ecx = t196;
    edx = t197;
E_102ec6b6:;
    if (((int32_t)eax) < 0)
    {
        goto L_102ec6ea;
    }
E_102ec6ba:;
    *out_eax = eax;
    *out_edx = edx;
    t198 = CD3DXDwStack_GetLastError((struct o_102f52d5_0 *)(self + 0x24u));
    t199 = (*out_ecx);
    t200 = (*out_edx);
    eax = t198;
    ecx = t199;
    edx = t200;
E_102ec6c2:;
    if (((int32_t)eax) < 0)
    {
        goto L_102ec6ea;
    }
E_102ec6c6:;
    *out_eax = eax;
    *out_edx = edx;
    t201 = CD3DXDwStack_GetLastError((struct o_102f52d5_0 *)(self + 0x44u));
    t202 = (*out_ecx);
    t203 = (*out_edx);
    eax = t201;
    ecx = t202;
    edx = t203;
E_102ec6ce:;
    if (((int32_t)eax) < 0)
    {
        goto L_102ec6ea;
    }
E_102ec6d2:;
    *out_eax = eax;
    *out_edx = edx;
    t204 = CD3DXDwStack_GetLastError((struct o_102f52d5_0 *)(self + 0x74u));
    t205 = (*out_ecx);
    t206 = (*out_edx);
    eax = t204;
    ecx = t205;
    edx = t206;
E_102ec6da:;
    if (((int32_t)eax) < 0)
    {
        goto L_102ec6ea;
    }
E_102ec6de:;
    *out_eax = eax;
    *out_edx = edx;
    t207 = CD3DXDwStack_GetLastError((struct o_102f52d5_0 *)(self + 0x34u));
    t208 = (*out_ecx);
    t209 = (*out_edx);
    eax = t207;
    ecx = t208;
    edx = t209;
E_102ec6e6:;
    if (((int32_t)eax) >= 0)
    {
        goto L_102ec6fd;
    }
L_102ec6ea:;
E_102ec6ea:;
    l_40.f_0 = 0x3bbu;
    l_44.f_0 = (uintptr_t)(&g_103468d4);
    l_48.f_0 = self;
    *out_ebx = ebx;
    {
        l_40.f_0 = 0x3bbu;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        CD3DXAssembler_Error(-76, 0x0u, self, (uintptr_t)(&g_103468d4), in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, (uintptr_t)(&g_103468d4));
    }
E_102ec6fa:;
L_102ec6fd:;
E_102ec6fd:;
    *out_ebx = l_38.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = edi;
    *out_ebp = l_4.f_0;
    return;
L_102ebeda:;
E_102ebeda:;
    ((struct o_102ebe77_1 *)self)->f_ac = 0u;
    eax = (uint32_t)eax | 0xfffffe00u;
L_102ebee6:;
E_102ebee6:;
    t190 = ((uint32_t)eax << 8u) | (uint32_t)l_10;
    ((struct o_102ebe77_1 *)self)->f_b4 = t190;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
L_102ebef2:;
E_102ebef2:;
    t191 = ((struct o_102ebe77_1 *)self)->f_1d0;
    ((struct o_102ebe77_1 *)self)->f_3dc = t191;
    eax = t191;
    ebx = in_ebx;
    goto L_102ec6a2;
L_102ebf03:;
E_102ebf03:;
    l_44.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x24u, (uintptr_t)(&l_10), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t183 = (uint32_t)(*out_edx);
    edx = t183;
E_102ebf11:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x24u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
E_102ebf1c:;
    t184 = arg_0x4;
    if ((((uint32_t)t184 | (uint32_t)l_10) & 0xffffff00u) != 0u)
    {
        eax = t184;
        ecx = 0xffffff00u;
        edx = (uint32_t)t184 | (uint32_t)l_10;
        goto L_102ebec8;
    }
    eax = t184;
    edx = (uint32_t)t184 | (uint32_t)l_10;
E_102ebf2d:;
    ((struct o_102ebe77_1 *)self)->f_ac = 1u;
    eax = (uint32_t)eax | 0xffffff00u;
    goto L_102ebee6;
L_102ebf3b:;
E_102ebf3b:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t175 = (uint32_t)(*out_edx);
    edx = t175;
E_102ebf47:;
    l_44.f_0 = (uintptr_t)(((struct o_10002760_0 *)&l_34.a_0[3]));
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x34u, (uintptr_t)(((struct o_10002760_0 *)&l_34.a_0[3])), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t176 = (uint32_t)(*out_edx);
    edx = t176;
E_102ebf55:;
    l_44.f_0 = (uintptr_t)(((struct o_10002760_0 *)&l_34.a_0[2]));
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x34u, (uintptr_t)(((struct o_10002760_0 *)&l_34.a_0[2])), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t177 = (uint32_t)(*out_edx);
    edx = t177;
E_102ebf60:;
    l_44.f_0 = (uintptr_t)(((struct o_10002760_0 *)&l_34.a_0[1]));
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x34u, (uintptr_t)(((struct o_10002760_0 *)&l_34.a_0[1])), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t178 = (uint32_t)(*out_edx);
    edx = t178;
E_102ebf6b:;
    l_44.f_0 = (uintptr_t)(&l_34);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x34u, (uintptr_t)(&l_34), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t179 = (uint32_t)(*out_edx);
    edx = t179;
E_102ebf76:;
    l_44.f_0 = (uintptr_t)(&l_34);
    t180 = arg_0x4;
    l_48.f_0 = t180;
    *out_eax = (uintptr_t)(&l_34);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t181 = ((XI_AT(-76) CD3DXAssembler_SetConstant(0u, (struct o_102eb669_1 *)self, t180, (struct o_1001b990_1 *)(&l_34), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_102eb669_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t182 = (*out_edx);
    eax = t181;
    edx = t182;
E_102ebf84:;
    ebx = in_ebx;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_102ec6a2;
L_102ebf89:;
E_102ebf89:;
    l_44.f_0 = (uintptr_t)(&l_1c);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x54u, (uintptr_t)(&l_1c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t169 = (uint32_t)(*out_edx);
    edx = t169;
E_102ebf97:;
    l_44.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t170 = (CD3DXDwStack_Pop(self + 0x54u, (uintptr_t)(&l_c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t171 = (uint32_t)(*out_edx);
    eax = t170;
    edx = t171;
E_102ebfa2:;
    t172 = l_c;
    l_44.f_0 = t172;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t173 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t172, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t174 = (uint32_t)(*out_edx);
    eax = t173;
    edx = t174;
E_102ebfad:;
    ((struct o_102ebe77_1 *)self)->f_a0 = (uint32_t)(((struct o_102ebe77_1 *)self)->f_a0 + 4u);
    ebx = in_ebx;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_102ec6a2;
L_102ebfb9:;
E_102ebfb9:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t160 = (uint32_t)(*out_edx);
    edx = t160;
E_102ebfc5:;
    l_44.f_0 = (uintptr_t)(&l_1c);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x54u, (uintptr_t)(&l_1c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t161 = (uint32_t)(*out_edx);
    edx = t161;
E_102ebfd3:;
    l_44.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t162 = (CD3DXDwStack_Pop(self + 0x54u, (uintptr_t)(&l_c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t163 = (uint32_t)(*out_edx);
    eax = t162;
    edx = t163;
E_102ebfde:;
    t164 = l_c;
    l_44.f_0 = t164;
    *out_edx = (uint32_t)edx;
    (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t164, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t165 = (uint32_t)(*out_edx);
    edx = t165;
E_102ebfeb:;
    t166 = (uint32_t)l_1c | (uint32_t)arg_0x4;
    l_44.f_0 = t166;
    *out_eax = t166;
    *out_edx = (uint32_t)edx;
    t167 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t166, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t168 = (uint32_t)(*out_edx);
    eax = t167;
    edx = t168;
E_102ebff9:;
    ((struct o_102ebe77_1 *)self)->f_a0 = (uint32_t)(((struct o_102ebe77_1 *)self)->f_a0 + 8u);
    ebx = in_ebx;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_102ec6a2;
L_102ec005:;
E_102ec005:;
    l_44.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&l_10), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t147 = (uint32_t)(*out_edx);
    edx = t147;
E_102ec013:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t148 = (uint32_t)(*out_edx);
    edx = t148;
E_102ec01e:;
    l_44.f_0 = (uintptr_t)(&l_1c);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x54u, (uintptr_t)(&l_1c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t149 = (uint32_t)(*out_edx);
    edx = t149;
E_102ec02c:;
    l_44.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t150 = (CD3DXDwStack_Pop(self + 0x54u, (uintptr_t)(&l_c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t151 = (uint32_t)(*out_edx);
    eax = t150;
    edx = t151;
E_102ec037:;
    t152 = l_c;
    l_44.f_0 = t152;
    *out_edx = (uint32_t)edx;
    (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t152, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t153 = (uint32_t)(*out_edx);
    edx = t153;
E_102ec044:;
    t154 = (uint32_t)l_1c | (uint32_t)arg_0x4;
    l_44.f_0 = t154;
    *out_eax = t154;
    *out_edx = (uint32_t)edx;
    t155 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t154, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t156 = (uint32_t)(*out_edx);
    eax = t155;
    edx = t156;
E_102ec052:;
    t157 = l_10;
    l_44.f_0 = t157;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t158 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t157, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t159 = (uint32_t)(*out_edx);
    eax = t158;
    edx = t159;
E_102ec05c:;
    ((struct o_102ebe77_1 *)self)->f_a0 = (uint32_t)(((struct o_102ebe77_1 *)self)->f_a0 + 0xcu);
    ebx = in_ebx;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_102ec6a2;
L_102ec068:;
E_102ec068:;
    l_44.f_0 = (uintptr_t)(&l_20);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&l_20), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t129 = (uint32_t)(*out_edx);
    edx = t129;
E_102ec076:;
    l_44.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&l_10), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t130 = (uint32_t)(*out_edx);
    edx = t130;
E_102ec081:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t131 = (uint32_t)(*out_edx);
    edx = t131;
E_102ec08c:;
    l_44.f_0 = (uintptr_t)(&l_1c);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x54u, (uintptr_t)(&l_1c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t132 = (uint32_t)(*out_edx);
    edx = t132;
E_102ec09a:;
    l_44.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t133 = (CD3DXDwStack_Pop(self + 0x54u, (uintptr_t)(&l_c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t134 = (uint32_t)(*out_edx);
    eax = t133;
    edx = t134;
E_102ec0a5:;
    if (((struct o_102ebe77_1 *)self)->f_ac != 0u)
    {
        loc_20 = l_20;
        loc_c = l_c;
    }
    else
    {
    E_102ec0ae:;
        if (((uint16_t)l_c) != 3u)
        {
            eax = (uint16_t)l_c;
            loc_20 = l_20;
            loc_c = l_c;
        }
        else
        {
        E_102ec0bb:;
            t135 = (uint32_t)l_20 ^ 0x1000000u;
            l_20 = t135;
            t136 = ((uint32_t)l_c & 0xffff0002u) | 2u;
            l_c = t136;
            eax = t136;
            loc_20 = t135;
            loc_c = t136;
        }
    }
E_102ec0d0:;
    l_44.f_0 = loc_c;
    *out_edx = (uint32_t)edx;
    (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), loc_c, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t137 = (uint32_t)(*out_edx);
    edx = t137;
E_102ec0dd:;
    t138 = (uint32_t)l_1c | (uint32_t)arg_0x4;
    l_44.f_0 = t138;
    *out_eax = t138;
    *out_edx = (uint32_t)edx;
    t139 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t138, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t140 = (uint32_t)(*out_edx);
    eax = t139;
    edx = t140;
E_102ec0eb:;
    t141 = l_10;
    l_44.f_0 = t141;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t142 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t141, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t143 = (uint32_t)(*out_edx);
    eax = t142;
    edx = t143;
E_102ec0f5:;
    t144 = l_20;
    l_44.f_0 = t144;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t145 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t144, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t146 = (uint32_t)(*out_edx);
    eax = t145;
    edx = t146;
E_102ec0ff:;
    ((struct o_102ebe77_1 *)self)->f_a0 = (uint32_t)(((struct o_102ebe77_1 *)self)->f_a0 + 0x10u);
    ebx = in_ebx;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_102ec6a2;
L_102ec10b:;
E_102ec10b:;
    l_44.f_0 = (uintptr_t)(&l_24);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&l_24), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t108 = (uint32_t)(*out_edx);
    edx = t108;
E_102ec119:;
    l_44.f_0 = (uintptr_t)(&l_20);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&l_20), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t109 = (uint32_t)(*out_edx);
    edx = t109;
E_102ec124:;
    l_44.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&l_10), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t110 = (uint32_t)(*out_edx);
    edx = t110;
E_102ec12f:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t111 = (uint32_t)(*out_edx);
    edx = t111;
E_102ec13a:;
    l_44.f_0 = (uintptr_t)(&l_1c);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x54u, (uintptr_t)(&l_1c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t112 = (uint32_t)(*out_edx);
    edx = t112;
E_102ec148:;
    l_44.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t113 = (CD3DXDwStack_Pop(self + 0x54u, (uintptr_t)(&l_c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t114 = (uint32_t)(*out_edx);
    eax = t113;
    edx = t114;
E_102ec153:;
    t115 = l_c;
    l_44.f_0 = t115;
    *out_edx = (uint32_t)edx;
    (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t115, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t116 = (uint32_t)(*out_edx);
    edx = t116;
E_102ec160:;
    t117 = (uint32_t)l_1c | (uint32_t)arg_0x4;
    l_44.f_0 = t117;
    *out_eax = t117;
    *out_edx = (uint32_t)edx;
    t118 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t117, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t119 = (uint32_t)(*out_edx);
    eax = t118;
    edx = t119;
E_102ec16e:;
    t120 = l_10;
    l_44.f_0 = t120;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t121 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t120, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t122 = (uint32_t)(*out_edx);
    eax = t121;
    edx = t122;
E_102ec178:;
    t123 = l_20;
    l_44.f_0 = t123;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t124 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t123, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t125 = (uint32_t)(*out_edx);
    eax = t124;
    edx = t125;
E_102ec182:;
    t126 = l_24;
    l_44.f_0 = t126;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t127 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t126, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t128 = (uint32_t)(*out_edx);
    eax = t127;
    edx = t128;
E_102ec18c:;
    ((struct o_102ebe77_1 *)self)->f_a0 = (uint32_t)(((struct o_102ebe77_1 *)self)->f_a0 + 0x14u);
    ebx = in_ebx;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_102ec6a2;
L_102ec198:;
E_102ec198:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t103 = (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t104 = (uint32_t)(*out_edx);
    eax = t103;
    edx = t104;
E_102ec1a6:;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 16))) | (((uint32_t)((uint8_t)(((uint8_t)((uint32_t)arg_0x4 >> 16)) | 0xfu))) << 16);
L_102ec1aa:;
E_102ec1aa:;
    t105 = arg_0x4;
    l_44.f_0 = t105;
    loc_44 = t105;
L_102ec4ce:;
E_102ec4ce:;
    ecx = self + 0x44u;
    ebx = in_ebx;
L_102ec69d:;
E_102ec69d:;
    *out_eax = eax;
    *out_edx = edx;
    t106 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)((struct o_102ebe77_v1684 *)ecx), loc_44, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t107 = (uint32_t)(*out_edx);
    eax = t106;
    edx = t107;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_102ec6a2;
L_102ec1b2:;
E_102ec1b2:;
    l_44.f_0 = (uintptr_t)(&l_14);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXSzStack_Pop((struct o_102f53d4_0 *)self, (struct o_10004ed0_0 *)(&l_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t89 = (uint32_t)(*out_edx);
    edx = t89;
E_102ec1bd:;
    l_44.f_0 = self + 0x3e4u;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x14u, self + 0x3e4u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t90 = (uint32_t)(*out_edx);
    edx = t90;
E_102ec1cc:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    ((struct o_102ebe77_1 *)self)->f_3e0 = 1u;
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t91 = (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), pnx_callee_eax);
    }
    t92 = (uint32_t)(*out_edx);
    eax = t91;
    edx = t92;
E_102ec1e4:;
    t93 = l_14;
    l_44.f_0 = (uintptr_t)t93;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t94 = (XI_AT(-72) CD3DXAssembler_DecodeMask(0u, self, (*out_eax), (*out_ebp), (*out_ebx), (*out_esi), in_zf, (*out_ebx), (struct o_10004f10_18 *)(*out_esi), (uintptr_t)t93, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
E_102ec1ee:;
    t96 = (uint32_t)eax | ((uint32_t)arg_0x4 & 0xfff0ffffu);
    arg_0x4 = t96;
    eax = t96;
    ebx = in_ebx;
L_102ec1fc:;
E_102ec1fc:;
    l_44.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t97 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x44u), eax, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t98 = (*out_ecx);
    t99 = (uint32_t)(*out_edx);
    eax = t97;
    ecx = t98;
    edx = t99;
E_102ec204:;
    t100 = (uintptr_t)l_14;
    l_44.f_0 = t100;
    *out_eax = eax;
    t101 = (uint32_t)(XI_AT(-72) operator_delete(t100, &pnx_callee_eax, out_ecx));
    t102 = (uint32_t)(*out_edx);
    eax = t101;
    edx = t102;
E_102ec20c:;
    ((struct o_102ebe77_1 *)self)->f_3e0 = 0u;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_102ec6a2;
L_102ec219:;
E_102ec219:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t83 = (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t84 = (uint32_t)(*out_edx);
    eax = t83;
    edx = t84;
E_102ec227:;
    t85 = arg_0x4;
    l_44.f_0 = t85;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t86 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x44u), t85, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t87 = (*out_ecx);
    t88 = (uint32_t)(*out_edx);
    eax = t86;
    ecx = t87;
    edx = t88;
E_102ec231:;
    if (((struct o_102ebe77_1 *)self)->f_b4 != 0xffff0104u)
    {
        ebx = in_ebx;
        loc_4 = l_4.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        goto L_102ec6a2;
    }
E_102ec241:;
    if (((uint32_t)arg_0x4 & 0x70000000u) != 0x20000000u)
    {
        eax = (uint32_t)arg_0x4 & 0x70000000u;
        ebx = in_ebx;
        loc_4 = l_4.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        goto L_102ec6a2;
    }
    eax = (uint32_t)arg_0x4 & 0x70000000u;
E_102ec254:;
    if ((((uint8_t)((uint32_t)arg_0x4 >> 24)) & 0xfu) == 0u)
    {
        ebx = in_ebx;
        loc_4 = l_4.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        goto L_102ec6a2;
    }
E_102ec25e:;
    l_44.f_0 = (uintptr_t)(&g_10346a20);
    loc_44 = (uintptr_t)(&g_10346a20);
    goto L_102ebecd;
L_102ec268:;
E_102ec268:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t80 = (uint32_t)(*out_edx);
    edx = t80;
E_102ec276:;
    if (((struct o_102ebe77_1 *)self)->f_b4 != 0xffff0104u)
    {
        ecx = arg_0x4;
        goto L_102ec2a5;
    }
    ecx = arg_0x4;
E_102ec285:;
    if (((uint32_t)ecx & 0x70000000u) != 0x20000000u)
    {
        goto L_102ec2a5;
    }
    eax = (uint32_t)ecx & 0x70000000u;
E_102ec293:;
    l_44.f_0 = (uintptr_t)(&g_10346a20);
    loc_44 = (uintptr_t)(&g_10346a20);
L_102ec298:;
E_102ec298:;
    l_48.f_0 = self;
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        t81 = CD3DXAssembler_Error(-76, 0x0u, self, loc_44, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, loc_44);
    }
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
E_102ec29e:;
    goto L_102ec1aa;
L_102ec2a5:;
E_102ec2a5:;
    if (((uint32_t)ecx & 0xf000000u) == 0u)
    {
        eax = (uint32_t)ecx & 0xf000000u;
        goto L_102ec306;
    }
    eax = (uint32_t)ecx & 0xf000000u;
E_102ec2ae:;
    if (eax == 0x2000000u)
    {
        goto L_102ec2f8;
    }
E_102ec2b5:;
    if (eax == 0x4000000u)
    {
        goto L_102ec2ea;
    }
E_102ec2bc:;
    if (eax == 0x7000000u)
    {
        goto L_102ec2dc;
    }
E_102ec2c3:;
    if (eax == 0x9000000u)
    {
        goto L_102ec2d5;
    }
E_102ec2ca:;
    if (eax != 0xa000000u)
    {
        goto L_102ec1aa;
    }
L_102ec2d5:;
E_102ec2d5:;
    l_44.f_0 = (uintptr_t)(&g_103469f0);
    loc_44 = (uintptr_t)(&g_103469f0);
    goto L_102ec298;
L_102ec2dc:;
E_102ec2dc:;
    ecx = ((uint32_t)ecx & 0xf8ffffffu) | 0x8000000u;
L_102ec312:;
E_102ec312:;
    arg_0x4 = ecx;
    goto L_102ec1aa;
L_102ec2ea:;
E_102ec2ea:;
    ecx = ((uint32_t)ecx & 0xf5ffffffu) | 0x5000000u;
    goto L_102ec312;
L_102ec2f8:;
E_102ec2f8:;
    ecx = ((uint32_t)ecx & 0xf3ffffffu) | 0x3000000u;
    goto L_102ec312;
L_102ec306:;
E_102ec306:;
    ecx = ((uint32_t)ecx & 0xf1ffffffu) | 0x1000000u;
    goto L_102ec312;
L_102ec31a:;
E_102ec31a:;
    l_44.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x24u, (uintptr_t)(&l_8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t74 = (uint32_t)(*out_edx);
    edx = t74;
E_102ec326:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t75 = (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t76 = (*out_ecx);
    t77 = (uint32_t)(*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
E_102ec334:;
    if (((struct o_102ebe77_1 *)self)->f_ac != 0u)
    {
        goto L_102ec344;
    }
E_102ec33d:;
    l_44.f_0 = (uintptr_t)(&g_103469c4);
    loc_44 = (uintptr_t)(&g_103469c4);
L_102ec371:;
E_102ec371:;
    l_48.f_0 = self;
    *out_ebx = in_ebx;
    *out_edx = (uint32_t)edx;
    {
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        CD3DXAssembler_Error(-76, 0x0u, self, loc_44, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, loc_44);
    }
    t78 = (*out_edx);
    edx = t78;
E_102ec377:;
L_102ec379:;
E_102ec379:;
    t79 = ((uint32_t)arg_0x4 & 0xf6ffffffu) | 0x6000000u;
    arg_0x4 = t79;
    eax = t79;
L_102ec389:;
E_102ec389:;
    l_44.f_0 = eax;
    loc_44 = eax;
    goto L_102ec4ce;
L_102ec344:;
E_102ec344:;
    if (((struct o_102ebe77_1 *)self)->f_b4 != 0xffff0104u)
    {
        goto L_102ec366;
    }
E_102ec350:;
    if (((uint32_t)arg_0x4 & 0x70000000u) != 0x20000000u)
    {
        eax = (uint32_t)arg_0x4 & 0x70000000u;
        goto L_102ec366;
    }
    eax = (uint32_t)arg_0x4 & 0x70000000u;
E_102ec35f:;
    l_44.f_0 = (uintptr_t)(&g_10346a20);
    loc_44 = (uintptr_t)(&g_10346a20);
    goto L_102ec371;
L_102ec366:;
E_102ec366:;
    if ((((uint8_t)((uint32_t)arg_0x4 >> 24)) & 0xfu) == 0u)
    {
        goto L_102ec379;
    }
E_102ec36c:;
    l_44.f_0 = (uintptr_t)(&g_10346994);
    loc_44 = (uintptr_t)(&g_10346994);
    goto L_102ec371;
L_102ec38f:;
E_102ec38f:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t73 = (uint32_t)(*out_edx);
    edx = t73;
E_102ec39d:;
    eax = ((uint32_t)arg_0x4 & 0xffe4ffffu) | 0xe40000u;
    goto L_102ec389;
L_102ec3ac:;
E_102ec3ac:;
    l_44.f_0 = (uintptr_t)(&l_14);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXSzStack_Pop((struct o_102f53d4_0 *)self, (struct o_10004ed0_0 *)(&l_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t66 = (*out_edx);
    edx = t66;
E_102ec3b7:;
    l_44.f_0 = self + 0x3e4u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x14u, self + 0x3e4u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t67 = (*out_edx);
    edx = t67;
E_102ec3c6:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    ((struct o_102ebe77_1 *)self)->f_3e0 = 1u;
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t68 = (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), pnx_callee_eax);
    }
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
E_102ec3de:;
    t70 = l_14;
    l_44.f_0 = (uintptr_t)t70;
    *out_eax = eax;
    t71 = (XI_AT(-72) CD3DXAssembler_DecodeSwizzle(0u, (struct o_102eb17e_1 *)self, (uint8_t *)t70, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct x_menu_conf1 *)(*out_edi), (*out_esi), &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
E_102ec3e8:;
    eax = (uint32_t)eax | ((uint32_t)arg_0x4 & 0xff00ffffu);
    ebx = in_ebx;
    goto L_102ec1fc;
L_102ec3f8:;
E_102ec3f8:;
    l_44.f_0 = (uintptr_t)(&l_14);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXSzStack_Pop((struct o_102f53d4_0 *)self, (struct o_10004ed0_0 *)(&l_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t54 = (uint32_t)(*out_edx);
    edx = t54;
E_102ec403:;
    l_44.f_0 = self + 0x3e4u;
    *out_eax = self + 0x3e4u;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t55 = (CD3DXDwStack_Pop(self + 0x14u, self + 0x3e4u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t56 = (uint32_t)(*out_edx);
    eax = t55;
    edx = t56;
E_102ec412:;
    l_44.f_0 = 0u;
    l_48.f_0 = 0u;
    t57 = l_14;
    l_4c.f_0 = (uintptr_t)t57;
    ((struct o_102ebe77_1 *)self)->f_3e0 = 1u;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t58 = (XI_AT(-80) CD3DXAssembler_DecodeRegister_102eb2c8((struct o_102eb2c8_0 *)self, (uint32_t)(*out_edx), (*out_ebx), (*out_esi), (*out_edi), (struct x_menu_conf1 *)t57, 0u, 0u, in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_102ec42a:;
    l_44.f_0 = (uint32_t)((uint32_t)eax | 0x80000000u);
    *out_eax = (uint32_t)eax | 0x80000000u;
    *out_edx = edx;
    t60 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x44u), (uint32_t)eax | 0x80000000u, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t61 = (*out_ecx);
    t62 = (uint32_t)(*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
E_102ec438:;
    t63 = (uintptr_t)l_14;
    l_44.f_0 = t63;
    *out_eax = eax;
    t64 = (uint32_t)(XI_AT(-72) operator_delete(t63, &pnx_callee_eax, out_ecx));
    t65 = (uint32_t)(*out_edx);
    eax = t64;
    edx = t65;
E_102ec440:;
    ((struct o_102ebe77_1 *)self)->f_3e0 = 0u;
    ebx = in_ebx;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_102ec6a2;
L_102ec44c:;
E_102ec44c:;
    l_44.f_0 = (uintptr_t)(&l_14);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXSzStack_Pop((struct o_102f53d4_0 *)self, (struct o_10004ed0_0 *)(&l_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t46 = (uint32_t)(*out_edx);
    edx = t46;
E_102ec457:;
    l_44.f_0 = self + 0x3e4u;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x14u, self + 0x3e4u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t47 = (uint32_t)(*out_edx);
    edx = t47;
E_102ec466:;
    l_44.f_0 = (uintptr_t)(&l_8);
    ((struct o_102ebe77_1 *)self)->f_3e0 = 1u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t48 = (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&l_8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t49 = (uint32_t)(*out_edx);
    eax = t48;
    edx = t49;
E_102ec47d:;
    l_44.f_0 = 1u;
    t50 = l_8;
    l_48.f_0 = t50;
    t51 = l_14;
    l_4c.f_0 = (uintptr_t)t51;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t52 = (XI_AT(-80) CD3DXAssembler_DecodeRegister_102eb2c8((struct o_102eb2c8_0 *)self, (uint32_t)(*out_edx), (*out_ebx), (*out_esi), (*out_edi), (struct x_menu_conf1 *)t51, t50, 1u, in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
E_102ec48b:;
    eax = (uint32_t)eax | 0x80000000u;
    ebx = 1u;
    goto L_102ec1fc;
L_102ec495:;
E_102ec495:;
    l_44.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t41 = (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&l_8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t42 = (*out_ecx);
    t43 = (uint32_t)(*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_102ec4a3:;
    if (((struct o_102ebe77_1 *)self)->f_ac == 0u)
    {
        goto L_102ec4b3;
    }
E_102ec4ac:;
    l_44.f_0 = (uintptr_t)(&g_103465dc);
    loc_44 = (uintptr_t)(&g_103465dc);
L_102ec4c1:;
E_102ec4c1:;
    l_48.f_0 = self;
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        t44 = CD3DXAssembler_Error(-76, 0x0u, self, loc_44, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, loc_44);
    }
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_102ec4c7:;
L_102ec4c9:;
E_102ec4c9:;
    l_44.f_0 = 0x2000u;
    loc_44 = 0x2000u;
    goto L_102ec4ce;
L_102ec4b3:;
E_102ec4b3:;
    if (l_8 == 0xb0000000u)
    {
        goto L_102ec4c9;
    }
E_102ec4bc:;
    l_44.f_0 = (uintptr_t)(&g_1034696c);
    loc_44 = (uintptr_t)(&g_1034696c);
    goto L_102ec4c1;
L_102ec4d5:;
E_102ec4d5:;
    l_44.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (CD3DXDwStack_Pop(self + 0x24u, (uintptr_t)(&l_8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t36 = (*out_ecx);
    t37 = (uint32_t)(*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_102ec4e1:;
    if (((uint32_t)l_8 & 0xffffe000u) != 0u)
    {
    E_102ec4ea:;
        l_44.f_0 = (uintptr_t)(&g_10346954);
        l_48.f_0 = self;
        *out_ebx = in_ebx;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            l_40.f_0 = l_40.f_0;
            l_3c.f_0 = l_3c.f_0;
            l_38.f_0 = l_38.f_0;
            t38 = CD3DXAssembler_Error(-76, 0x0u, self, (uintptr_t)(&g_10346954), in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, (uintptr_t)(&g_10346954));
        }
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    E_102ec4f5:;
    }
E_102ec4f7:;
    t40 = l_8;
    l_44.f_0 = t40;
    ecx = self + 0x44u;
    ebx = in_ebx;
    loc_44 = t40;
    goto L_102ec69d;
L_102ec502:;
E_102ec502:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t29 = (uint32_t)(*out_edx);
    edx = t29;
E_102ec510:;
    l_44.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&l_8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t31 = (*out_ecx);
    t32 = (uint32_t)(*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_102ec51b:;
    if (((struct o_102ebe77_1 *)self)->f_ac == 0u)
    {
        goto L_102ec530;
    }
E_102ec529:;
    l_44.f_0 = (uintptr_t)(&g_103465dc);
    loc_44 = (uintptr_t)(&g_103465dc);
L_102ec54a:;
E_102ec54a:;
    l_48.f_0 = self;
    *out_ebx = self + 0x44u;
    *out_edx = (uint32_t)edx;
    {
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        CD3DXAssembler_Error(-76, 0x0u, self, loc_44, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, loc_44);
    }
    t33 = (*out_edx);
    edx = t33;
E_102ec550:;
L_102ec552:;
E_102ec552:;
    t34 = (uint32_t)arg_0x4 | 0x2000u;
    l_44.f_0 = t34;
    eax = t34;
    loc_44 = t34;
L_102ec5a4:;
E_102ec5a4:;
    ecx = self + 0x44u;
    ebx = self + 0x44u;
    goto L_102ec69d;
L_102ec530:;
E_102ec530:;
    if (l_8 == 0xb0000000u)
    {
        goto L_102ec540;
    }
E_102ec539:;
    l_44.f_0 = (uintptr_t)(&g_1034696c);
    loc_44 = (uintptr_t)(&g_1034696c);
    goto L_102ec54a;
L_102ec540:;
E_102ec540:;
    if (((uint32_t)arg_0x4 & 0x2000u) == 0u)
    {
        goto L_102ec552;
    }
E_102ec545:;
    l_44.f_0 = (uintptr_t)(&g_10346920);
    loc_44 = (uintptr_t)(&g_10346920);
    goto L_102ec54a;
L_102ec55a:;
E_102ec55a:;
    l_44.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x24u, (uintptr_t)(&l_8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t24 = (uint32_t)(*out_edx);
    edx = t24;
E_102ec566:;
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x44u, (uintptr_t)(&arg_at_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (uint32_t)(*out_edx);
    ecx = t25;
    edx = t26;
E_102ec574:;
    if ((((uint32_t)l_8 + ((uint32_t)arg_0x4 & 0x1fffu)) & 0xffffe000u) != 0u)
    {
        eax = (uint32_t)l_8 + ((uint32_t)arg_0x4 & 0x1fffu);
    E_102ec588:;
        l_44.f_0 = (uintptr_t)(&g_10346954);
        l_48.f_0 = self;
        *out_ebx = self + 0x44u;
        *out_edx = (uint32_t)edx;
        {
            l_40.f_0 = l_40.f_0;
            l_3c.f_0 = l_3c.f_0;
            l_38.f_0 = l_38.f_0;
            CD3DXAssembler_Error(-76, 0x0u, self, (uintptr_t)(&g_10346954), in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, (uintptr_t)(&g_10346954));
        }
        t27 = (*out_edx);
        edx = t27;
    E_102ec593:;
    }
E_102ec595:;
    t28 = ((((uint32_t)arg_0x4 + (uint32_t)l_8) ^ (uint32_t)arg_0x4) & 0x1fffu) ^ (uint32_t)arg_0x4;
    l_44.f_0 = t28;
    eax = arg_0x4;
    loc_44 = t28;
    goto L_102ec5a4;
L_102ec5ab:;
E_102ec5ab:;
    t16 = ((struct o_102ebe77_1 *)self)->f_1c8;
    l_44.f_0 = t16;
    edx = (uint32_t)in_edx;
    loc_4 = in_ebp;
    loc_38 = in_ebx;
    loc_3c = in_esi;
    loc_40 = in_edi;
    loc_44 = t16;
L_102ec5b1:;
E_102ec5b1:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x54u), loc_44, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t18 = (uint32_t)(*out_edx);
    eax = t17;
    edx = t18;
E_102ec5bb:;
    t19 = ((struct o_102ebe77_1 *)self)->f_1cc;
    l_44.f_0 = t19;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t20 = (XI_AT(-72) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x54u), t19, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
    t21 = (uint32_t)(*out_edx);
    eax = t20;
    edx = t21;
E_102ec5c8:;
    *out_eax = (uintptr_t)((struct o_102eb7e8_13 *)eax);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102eb7e8_13 *)(*out_eax));
        t22 = ((XI_AT(-68) CD3DXAssembler_UpdateDebugFileLine(0u, self, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), (*out_ebx), (*out_edi), (struct o_10004f10_18 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t23 = (uint32_t)(*out_edx);
    eax = t22;
    edx = t23;
E_102ec5cf:;
    ebx = in_ebx;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_102ec6a2;
L_102ec5d4:;
E_102ec5d4:;
    if (((struct o_102ebe77_1 *)self)->f_ac != 0u)
    {
        edx = (uint32_t)in_edx;
        loc_4 = in_ebp;
        loc_38 = in_ebx;
        loc_3c = in_esi;
        loc_40 = in_edi;
    }
    else
    {
    E_102ec5dd:;
        l_44.f_0 = (uintptr_t)(&g_103468f8);
        l_48.f_0 = self;
        *out_edx = (uint32_t)in_edx;
        {
            l_40.f_0 = in_edi;
            l_3c.f_0 = in_esi;
            l_38.f_0 = in_ebx;
            CD3DXAssembler_Error(-76, 0x0u, self, (uintptr_t)(&g_103468f8), in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, (uintptr_t)(&g_103468f8));
        }
        t14 = (*out_edx);
        edx = t14;
    E_102ec5e8:;
        loc_4 = l_4.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
    }
E_102ec5ea:;
    t15 = (uint32_t)((struct o_102ebe77_1 *)self)->f_1c8 | 0x40000000u;
    l_44.f_0 = t15;
    eax = t15;
    loc_44 = t15;
    goto L_102ec5b1;
L_102ec5f8:;
E_102ec5f8:;
    l_44.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x24u, (uintptr_t)(&l_8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (uint32_t)(*out_edx);
    edx = t13;
E_102ec604:;
    if (((int32_t)l_8) >= 0)
    {
        eax = l_8;
        x0 = (double)((int32_t)l_8);
    }
    else
    {
        eax = l_8;
        x0 = (double)((int32_t)l_8);
    E_102ec60e:;
        x0 = xi_fr(pnx_fcw, x0 + ((double)g_10345da4));
    }
L_102ec634:;
E_102ec634:;
    l_18 = (float)((float)((double)((float)x0)));
    loc_18_f = (double)((float)x0);
L_102ec697:;
E_102ec697:;
L_102ec69a:;
E_102ec69a:;
    l_44.f_0 = (uint32_t)cow_f2bits(loc_18_f);
    ecx = self + 0x34u;
    ebx = in_ebx;
    loc_44 = cow_f2bits(loc_18_f);
    goto L_102ec69d;
L_102ec616:;
E_102ec616:;
    l_44.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x24u, (uintptr_t)(&l_8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_edx);
    edx = t12;
E_102ec622:;
    if (((int32_t)l_8) >= 0)
    {
        eax = l_8;
        x0 = (double)((int32_t)l_8);
    }
    else
    {
        eax = l_8;
        x0 = (double)((int32_t)l_8);
    E_102ec62c:;
        x0 = xi_fr(pnx_fcw, x0 + ((double)g_10345da4));
    }
E_102ec632:;
    x0 = -x0;
    goto L_102ec634;
L_102ec639:;
E_102ec639:;
    l_44.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = (uint32_t)in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (CD3DXDwStack_Pop(self + 0x34u, (uintptr_t)(&l_18), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
E_102ec647:;
    d11 = (double)l_18;
    l_18 = (float)((float)((double)((float)(-d11))));
    loc_18_f = (double)((float)(-d11));
    goto L_102ec69a;
L_102ec653:;
E_102ec653:;
    l_44.f_0 = self + 0xc8u;
    *out_eax = self + 0xc8u;
    *out_edx = (uint32_t)in_edx;
    t6 = (XI_AT(-72) CD3DXSzStack_Push(self, self + 0xc8u, in_df, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_102ec661:;
    t8 = ((struct o_102ebe77_1 *)self)->f_1d0;
    l_44.f_0 = t8;
    ecx = self + 0x14u;
    ebx = in_ebx;
    loc_44 = t8;
    goto L_102ec69d;
L_102ec66c:;
E_102ec66c:;
    l_44.f_0 = self + 0xc8u;
    *out_eax = self + 0xc8u;
    *out_edx = (uint32_t)in_edx;
    {
        *out_ecx = self;
        t4 = (XI_AT(-72) fn_103128b2(self + 0xc8u, out_ecx));
    }
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
E_102ec678:;
    l_44.f_0 = eax;
    ecx = self + 0x24u;
    ebx = in_ebx;
    loc_44 = eax;
    goto L_102ec69d;
L_102ec67f:;
E_102ec67f:;
    l_44.f_0 = (uintptr_t)(&l_18);
    l_48.f_0 = (uintptr_t)(&g_103468f4);
    l_4c.f_0 = self + 0xc8u;
    *out_eax = self + 0xc8u;
    *out_edx = (uint32_t)in_edx;
    {
        l_44.f_0 = (uintptr_t)(&l_18);
        t2 = ((uint32_t)fn_10313683(-80, (*out_ecx), self + 0xc8u, (uintptr_t)(&g_103468f4), (*out_ebp), (*out_edx), out_ecx, out_edx, self + 0xc8u, (uintptr_t)(&g_103468f4)));
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_102ec694:;
    loc_18_f = (double)l_18;
    goto L_102ec697;
    return;
}

#undef CD3DXAssembler_Error
#undef fn_10313683
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_Production(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a17) CD3DXAssembler_Production(((a0) == 0x102ebe90u ? 1u : (a0) == 0x102ebe9fu ? 2u : (a0) == 0x102ebeadu ? 3u : (a0) == 0x102ebeb8u ? 4u : (a0) == 0x102ebec8u ? 5u : (a0) == 0x102ebecdu ? 6u : (a0) == 0x102ebed3u ? 7u : (a0) == 0x102ebedau ? 8u : (a0) == 0x102ebee6u ? 9u : (a0) == 0x102ebef2u ? 10u : (a0) == 0x102ebf03u ? 11u : (a0) == 0x102ebf11u ? 12u : (a0) == 0x102ebf1cu ? 13u : (a0) == 0x102ebf2du ? 14u : (a0) == 0x102ebf3bu ? 15u : (a0) == 0x102ebf47u ? 16u : (a0) == 0x102ebf55u ? 17u : (a0) == 0x102ebf60u ? 18u : (a0) == 0x102ebf6bu ? 19u : (a0) == 0x102ebf76u ? 20u : (a0) == 0x102ebf84u ? 21u : (a0) == 0x102ebf89u ? 22u : (a0) == 0x102ebf97u ? 23u : (a0) == 0x102ebfa2u ? 24u : (a0) == 0x102ebfadu ? 25u : (a0) == 0x102ebfb9u ? 26u : (a0) == 0x102ebfc5u ? 27u : (a0) == 0x102ebfd3u ? 28u : (a0) == 0x102ebfdeu ? 29u : (a0) == 0x102ebfebu ? 30u : (a0) == 0x102ebff9u ? 31u : (a0) == 0x102ec005u ? 32u : (a0) == 0x102ec013u ? 33u : (a0) == 0x102ec01eu ? 34u : (a0) == 0x102ec02cu ? 35u : (a0) == 0x102ec037u ? 36u : (a0) == 0x102ec044u ? 37u : (a0) == 0x102ec052u ? 38u : (a0) == 0x102ec05cu ? 39u : (a0) == 0x102ec068u ? 40u : (a0) == 0x102ec076u ? 41u : (a0) == 0x102ec081u ? 42u : (a0) == 0x102ec08cu ? 43u : (a0) == 0x102ec09au ? 44u : (a0) == 0x102ec0a5u ? 45u : (a0) == 0x102ec0aeu ? 46u : (a0) == 0x102ec0bbu ? 47u : (a0) == 0x102ec0d0u ? 48u : (a0) == 0x102ec0ddu ? 49u : (a0) == 0x102ec0ebu ? 50u : (a0) == 0x102ec0f5u ? 51u : (a0) == 0x102ec0ffu ? 52u : (a0) == 0x102ec10bu ? 53u : (a0) == 0x102ec119u ? 54u : (a0) == 0x102ec124u ? 55u : (a0) == 0x102ec12fu ? 56u : (a0) == 0x102ec13au ? 57u : (a0) == 0x102ec148u ? 58u : (a0) == 0x102ec153u ? 59u : (a0) == 0x102ec160u ? 60u : (a0) == 0x102ec16eu ? 61u : (a0) == 0x102ec178u ? 62u : (a0) == 0x102ec182u ? 63u : (a0) == 0x102ec18cu ? 64u : (a0) == 0x102ec198u ? 65u : (a0) == 0x102ec1a6u ? 66u : (a0) == 0x102ec1aau ? 67u : (a0) == 0x102ec1b2u ? 68u : (a0) == 0x102ec1bdu ? 69u : (a0) == 0x102ec1ccu ? 70u : (a0) == 0x102ec1e4u ? 71u : (a0) == 0x102ec1eeu ? 72u : (a0) == 0x102ec1fcu ? 73u : (a0) == 0x102ec204u ? 74u : (a0) == 0x102ec20cu ? 75u : (a0) == 0x102ec219u ? 76u : (a0) == 0x102ec227u ? 77u : (a0) == 0x102ec231u ? 78u : (a0) == 0x102ec241u ? 79u : (a0) == 0x102ec254u ? 80u : (a0) == 0x102ec25eu ? 81u : (a0) == 0x102ec268u ? 82u : (a0) == 0x102ec276u ? 83u : (a0) == 0x102ec285u ? 84u : (a0) == 0x102ec293u ? 85u : (a0) == 0x102ec298u ? 86u : (a0) == 0x102ec29eu ? 87u : (a0) == 0x102ec2a5u ? 88u : (a0) == 0x102ec2aeu ? 89u : (a0) == 0x102ec2b5u ? 90u : (a0) == 0x102ec2bcu ? 91u : (a0) == 0x102ec2c3u ? 92u : (a0) == 0x102ec2cau ? 93u : (a0) == 0x102ec2d5u ? 94u : (a0) == 0x102ec2dcu ? 95u : (a0) == 0x102ec2eau ? 96u : (a0) == 0x102ec2f8u ? 97u : (a0) == 0x102ec306u ? 98u : (a0) == 0x102ec312u ? 99u : (a0) == 0x102ec31au ? 100u : (a0) == 0x102ec326u ? 101u : (a0) == 0x102ec334u ? 102u : (a0) == 0x102ec33du ? 103u : (a0) == 0x102ec344u ? 104u : (a0) == 0x102ec350u ? 105u : (a0) == 0x102ec35fu ? 106u : (a0) == 0x102ec366u ? 107u : (a0) == 0x102ec36cu ? 108u : (a0) == 0x102ec371u ? 109u : (a0) == 0x102ec377u ? 110u : (a0) == 0x102ec379u ? 111u : (a0) == 0x102ec389u ? 112u : (a0) == 0x102ec38fu ? 113u : (a0) == 0x102ec39du ? 114u : (a0) == 0x102ec3acu ? 115u : (a0) == 0x102ec3b7u ? 116u : (a0) == 0x102ec3c6u ? 117u : (a0) == 0x102ec3deu ? 118u : (a0) == 0x102ec3e8u ? 119u : (a0) == 0x102ec3f8u ? 120u : (a0) == 0x102ec403u ? 121u : (a0) == 0x102ec412u ? 122u : (a0) == 0x102ec42au ? 123u : (a0) == 0x102ec438u ? 124u : (a0) == 0x102ec440u ? 125u : (a0) == 0x102ec44cu ? 126u : (a0) == 0x102ec457u ? 127u : (a0) == 0x102ec466u ? 128u : (a0) == 0x102ec47du ? 129u : (a0) == 0x102ec48bu ? 130u : (a0) == 0x102ec495u ? 131u : (a0) == 0x102ec4a3u ? 132u : (a0) == 0x102ec4acu ? 133u : (a0) == 0x102ec4b3u ? 134u : (a0) == 0x102ec4bcu ? 135u : (a0) == 0x102ec4c1u ? 136u : (a0) == 0x102ec4c7u ? 137u : (a0) == 0x102ec4c9u ? 138u : (a0) == 0x102ec4ceu ? 139u : (a0) == 0x102ec4d5u ? 140u : (a0) == 0x102ec4e1u ? 141u : (a0) == 0x102ec4eau ? 142u : (a0) == 0x102ec4f5u ? 143u : (a0) == 0x102ec4f7u ? 144u : (a0) == 0x102ec502u ? 145u : (a0) == 0x102ec510u ? 146u : (a0) == 0x102ec51bu ? 147u : (a0) == 0x102ec529u ? 148u : (a0) == 0x102ec530u ? 149u : (a0) == 0x102ec539u ? 150u : (a0) == 0x102ec540u ? 151u : (a0) == 0x102ec545u ? 152u : (a0) == 0x102ec54au ? 153u : (a0) == 0x102ec550u ? 154u : (a0) == 0x102ec552u ? 155u : (a0) == 0x102ec55au ? 156u : (a0) == 0x102ec566u ? 157u : (a0) == 0x102ec574u ? 158u : (a0) == 0x102ec588u ? 159u : (a0) == 0x102ec593u ? 160u : (a0) == 0x102ec595u ? 161u : (a0) == 0x102ec5a4u ? 162u : (a0) == 0x102ec5abu ? 163u : (a0) == 0x102ec5b1u ? 164u : (a0) == 0x102ec5bbu ? 165u : (a0) == 0x102ec5c8u ? 166u : (a0) == 0x102ec5cfu ? 167u : (a0) == 0x102ec5d4u ? 168u : (a0) == 0x102ec5ddu ? 169u : (a0) == 0x102ec5e8u ? 170u : (a0) == 0x102ec5eau ? 171u : (a0) == 0x102ec5f8u ? 172u : (a0) == 0x102ec604u ? 173u : (a0) == 0x102ec60eu ? 174u : (a0) == 0x102ec616u ? 175u : (a0) == 0x102ec622u ? 176u : (a0) == 0x102ec62cu ? 177u : (a0) == 0x102ec632u ? 178u : (a0) == 0x102ec634u ? 179u : (a0) == 0x102ec639u ? 180u : (a0) == 0x102ec647u ? 181u : (a0) == 0x102ec653u ? 182u : (a0) == 0x102ec661u ? 183u : (a0) == 0x102ec66cu ? 184u : (a0) == 0x102ec678u ? 185u : (a0) == 0x102ec67fu ? 186u : (a0) == 0x102ec694u ? 187u : (a0) == 0x102ec697u ? 188u : (a0) == 0x102ec69au ? 189u : (a0) == 0x102ec69du ? 190u : (a0) == 0x102ec6a2u ? 191u : (a0) == 0x102ec6a3u ? 192u : (a0) == 0x102ec6aau ? 193u : (a0) == 0x102ec6aeu ? 194u : (a0) == 0x102ec6b6u ? 195u : (a0) == 0x102ec6bau ? 196u : (a0) == 0x102ec6c2u ? 197u : (a0) == 0x102ec6c6u ? 198u : (a0) == 0x102ec6ceu ? 199u : (a0) == 0x102ec6d2u ? 200u : (a0) == 0x102ec6dau ? 201u : (a0) == 0x102ec6deu ? 202u : (a0) == 0x102ec6e6u ? 203u : (a0) == 0x102ec6eau ? 204u : (a0) == 0x102ec6fau ? 205u : (a0) == 0x102ec6fdu ? 206u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (a19), (a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
